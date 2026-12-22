# ============================================================
# slothlite 的构建契约：源码注入，唯一入口 sloth::all
#
# 故意不建静态库。公开头里有编译期可配置的 inline 契约：
#   include/sloth/defs.h 的 PIXELS_PER_METER（#ifndef 可覆盖）与
#   meters_to_pixels / pixels_to_meters（static inline，每个 TU 各编一份）。
# 这类契约要求 slothlite 的 .c 与宿主的 .c 看到同一组编译宏。做成静态库后，
# 库内按默认值固化、宿主按自己的 PRIVATE -D 固化，同一进程会出现两套换算。
# 源码注入让宿主的编译定义自然作用于 slothlite 源码，这也是旧 sloth_add_sources()
# 一直以来的语义，外部消费方无需改动。
#
# 与旧实现方式的区别只有一处：源码来自 cmake/SlothSources.cmake 的显式清单，
# 不再是 file(GLOB) 把 *.c / external/*.c / test/*.c 一锅端。
# ============================================================

get_filename_component(SLOTH_ROOT "${CMAKE_CURRENT_LIST_DIR}/.." ABSOLUTE)
get_filename_component(SLOTH_INCLUDE_ROOT "${SLOTH_ROOT}/.." ABSOLUTE)

# 可选分片开关已全部移除（2026-11-16）：
#   glTF / spine 无条件编译；插件系统（jmodule 分片）整体删除。
# 旧缓存里可能残留这些变量，显式清掉避免误读。
unset(SLOTH_ENABLE_GLTF CACHE)
unset(SLOTH_ENABLE_SPINE CACHE)
unset(SLOTH_ENABLE_PLUGINS CACHE)
# 旧手写胶水 modules/*/bindings/legacy/ 已整体删除，开关随之移除；
# 脚本层只剩 IDL 驱动的 Sloth.<域>.<类>.<方法>，宿主接口留在 modules/cs/bindings/host/。

include("${CMAKE_CURRENT_LIST_DIR}/SlothSources.cmake")
sloth_collect_sources(_sloth_sources)
# 头文件不参与编译，但要登记进 target，sloth_ide_source_groups() 才能把它们
# 挂进 VS 筛选器（否则解决方案里只有 .c，看不到配套头与公开声明）。
sloth_collect_headers(_sloth_headers)

# api/ 的运行层与生成 thunk：调用 sloth.h 里的 C 函数，必须与 slothlite 源码同 target。
set(_sloth_api_sources
    "${SLOTH_ROOT}/api/runtime/sloth_value.c"
    "${SLOTH_ROOT}/api/runtime/sloth_obj.c"
    "${SLOTH_ROOT}/api/runtime/sloth_thunk.c"
    "${SLOTH_ROOT}/api/generated/thunks_generated.c"
    "${SLOTH_ROOT}/api/generated/sloth_api_vtable.c")

# --------------------------------------------------------------- sloth::all
add_library(sloth_all INTERFACE)
add_library(sloth::all ALIAS sloth_all)

# INTERFACE sources 会原样编进 link 本目标的 target；路径必须是绝对路径，
# 否则会按消费方的 CMakeLists 位置解析。.h 由 CMake 自动标记 HEADER_FILE_ONLY，
# 只进 IDE 筛选器、不生成编译规则。
target_sources(sloth_all INTERFACE ${_sloth_sources} ${_sloth_api_sources} ${_sloth_headers})

target_include_directories(sloth_all INTERFACE
    "${SLOTH_INCLUDE_ROOT}"
    "${SLOTH_ROOT}"
    "${SLOTH_ROOT}/include"
    "${SLOTH_ROOT}/api"
    "${SLOTH_ROOT}/msgpack/include"
    "${CMAKE_BINARY_DIR}/msgpack/include")

# SLOTH_STATIC 让 config.h 里的 SLOTH_API 置空（纯源码引入不产生导出符号）。
target_compile_definitions(sloth_all INTERFACE SLOTH_STATIC)
target_compile_features(sloth_all INTERFACE c_std_99)

if(TARGET SDL3::SDL3)
    target_link_libraries(sloth_all INTERFACE SDL3::SDL3)
endif()
if(TARGET msgpack-c-static)
    target_link_libraries(sloth_all INTERFACE msgpack-c-static)
elseif(TARGET msgpack-c)
    target_link_libraries(sloth_all INTERFACE msgpack-c)
endif()

# spine 分片无条件编译：spine 源码随仓库分发（根 CMakeLists 会 add_subdirectory(spine)），
# 骨骼动画属于 r2d 的常规能力，不再做成默认 OFF 的开关。
# 作为子模块使用时，调用方必须先 add_subdirectory(<slothlite 目录>/spine) 提供 spine-c。
if(NOT TARGET spine-c)
    message(FATAL_ERROR
        "slothlite 需要 spine-c 目标：请先 add_subdirectory(<slothlite 目录>/spine) 再 add_subdirectory(slothlite)")
endif()
target_compile_definitions(sloth_all INTERFACE SLOTH_USE_SPINE)
target_link_libraries(sloth_all INTERFACE spine-c)
target_include_directories(sloth_all INTERFACE "${SLOTH_ROOT}/spine/spine-c/include")

# --------------------------------------------------------------- sloth::core
# 单域静态库：只编 src/sloth_core.c（约 1.4k 行，域内自洽、不调用其它域）。
# 用途：宿主 exe 只需要少量 core API（典型是 sloth_core_lib_* 加载游戏插件）时
# 链这个，而不是链 sloth::all —— 后者是源码注入，会把整套引擎（约 7.4 万行）
# 也编进 exe。注意静态库按 .obj 粒度入库：一旦引用 core 的任一符号，
# sloth_core.obj 里的 core 实现（含其内联的图像/音频解码器）会整体进来。
# core 域用到的 external 小工具（base64/md5/des）单独编进来，
# 否则静态库只带 sloth_core.obj 时会缺这几个符号。
add_library(sloth_core STATIC
    "${SLOTH_ROOT}/src/sloth_core.c"
    "${SLOTH_ROOT}/external/base64.c"
    "${SLOTH_ROOT}/external/md5.c"
    "${SLOTH_ROOT}/external/des.c")
add_library(sloth::core ALIAS sloth_core)
target_include_directories(sloth_core PUBLIC
    "${SLOTH_INCLUDE_ROOT}"
    "${SLOTH_ROOT}"
    "${SLOTH_ROOT}/include"
    "${SLOTH_ROOT}/api"
    "${SLOTH_ROOT}/msgpack/include"
    "${CMAKE_BINARY_DIR}/msgpack/include")
target_compile_definitions(sloth_core PUBLIC SLOTH_STATIC)
target_compile_features(sloth_core PUBLIC c_std_99)
if(TARGET SDL3::SDL3)
    target_link_libraries(sloth_core PUBLIC SDL3::SDL3)
endif()
# 与 sloth::all 保持同一组头文件可见性/编译宏：sloth_core.c 会经 sloth.h -> api.h
# 读到各域声明（含 spine 类型），宏不一致会导致同一进程里两套头布局。
if(TARGET spine-c)
    target_compile_definitions(sloth_core PUBLIC SLOTH_USE_SPINE)
    target_include_directories(sloth_core PUBLIC "${SLOTH_ROOT}/spine/spine-c/include")
    target_link_libraries(sloth_core PUBLIC spine-c)
endif()
if(TARGET msgpack-c-static)
    target_link_libraries(sloth_core PUBLIC msgpack-c-static)
elseif(TARGET msgpack-c)
    target_link_libraries(sloth_core PUBLIC msgpack-c)
endif()
if(MSVC)
    target_compile_options(sloth_core PRIVATE /utf-8)
endif()

# 平台与工具链配置：源码注入下这些宏会作用于宿主的全部 TU（含宿主自身代码），
# 这是与旧 sloth_add.cmake 一致的语义，不是新增行为。
if(MSVC)
    target_compile_options(sloth_all INTERFACE /utf-8)
endif()
if(APPLE)
    target_compile_definitions(sloth_all INTERFACE LUA_USE_IOS MG_ENABLE_HTTP_CGI=0)
endif()
if(ANDROID)
    target_compile_options(sloth_all INTERFACE -fPIC)
    target_compile_definitions(sloth_all INTERFACE MG_ENABLE_FILESYSTEM=0)
endif()
if(IOS)
    target_compile_options(sloth_all INTERFACE -fembed-bitcode)
endif()
if(EMSCRIPTEN)
    target_compile_options(sloth_all INTERFACE -fPIC)
    target_link_libraries(sloth_all INTERFACE websocket)
endif()

# ------------------------------------------------------------ 脚本后端模块
set(SLOTH_EXTERNAL_DIR          "${SLOTH_ROOT}/external")
set(SLOTH_SCRIPT_INCLUDE_ROOT   "${SLOTH_INCLUDE_ROOT}")
set(SLOTH_SCRIPT_EXTRA_INCLUDES "${SLOTH_INCLUDE_ROOT}")
set(SLOTH_MSGPACK_DIR           "${SLOTH_ROOT}/msgpack")

# 把 SLOTH_REQUESTED_MODULES 声明的集合同步到三个 cache 勾选框。
# 该属性只存在于内存：不写 cache 的话，VS / CMake GUI 里 SLOTH_MODULE_*
# 仍显示默认 OFF，看起来像"没启用"，每次配置都得手动勾一遍。
# 规则：列表内 ON、列表外 OFF。属性未设置时完全不动，保留
# `-DSLOTH_MODULE_LUA=ON` 这种单独开模块的原有用法。
# 注意：开了 SLOTH_BUILD_EXAMPLES 就会把示例用到的后端持久化为 ON；
# 若之后关掉 examples 又不想编这些模块，需要显式 -DSLOTH_MODULE_XXX=OFF。
get_property(_sloth_module_list GLOBAL PROPERTY SLOTH_REQUESTED_MODULES)
if(_sloth_module_list)
    set(_sloth_module_help_lua "Lua 脚本模块（Lua VM + 绑定胶水）")
    set(_sloth_module_help_js  "JavaScript (duktape) 脚本模块")
    set(_sloth_module_help_cs  "C# 脚本模块（源码直接编入调用方 target）")
    foreach(_sloth_mod IN ITEMS lua js cs)
        string(TOUPPER "${_sloth_mod}" _sloth_mod_upper)
        if(_sloth_mod IN_LIST _sloth_module_list)
            set(_sloth_mod_value ON)
        else()
            set(_sloth_mod_value OFF)
        endif()
        set(SLOTH_MODULE_${_sloth_mod_upper} ${_sloth_mod_value}
            CACHE BOOL "${_sloth_module_help_${_sloth_mod}}" FORCE)
    endforeach()
    message(STATUS "Sloth: 脚本模块按请求列表自动勾选 = ${_sloth_module_list}")
endif()

foreach(_sloth_mod IN ITEMS lua js cs)
    set(_sloth_mod_dir "${SLOTH_ROOT}/modules/${_sloth_mod}")
    if(EXISTS "${_sloth_mod_dir}/CMakeLists.txt" AND NOT TARGET sloth_module_${_sloth_mod})
        add_subdirectory("${_sloth_mod_dir}" "${CMAKE_BINARY_DIR}/sloth_modules/${_sloth_mod}")
    endif()
    if(TARGET sloth_module_${_sloth_mod})
        target_link_libraries(sloth_all INTERFACE sloth_module_${_sloth_mod})
    endif()
endforeach()

# ------------------------------------------------------------ IDE 源码分组
# sloth::all 用 INTERFACE 源码注入，slothlite 的 .c 会直接编进消费方 target。
# source_group 是「目录作用域」的，模块目录里定义的规则传不到消费方，
# 结果 VS 里几十个 slothlite 源码全平铺在 Source Files 下。
#
# 消费方在**创建自己 target 的那个目录**调用一次 sloth_ide_source_groups()，
# 即按 slothlite 仓真实目录树（src/ api/ external/ modules/...）生成筛选器。
# 父目录调用不会传到子目录，必须每个定义 target 的目录各调一次。
set_property(GLOBAL PROPERTY SLOTH_ROOT_DIR "${SLOTH_ROOT}")

function(_sloth_collect_interface_sources _target)
    get_property(_seen GLOBAL PROPERTY _SLOTH_IDE_SEEN)
    if(_target IN_LIST _seen)
        return()
    endif()
    set_property(GLOBAL APPEND PROPERTY _SLOTH_IDE_SEEN "${_target}")

    get_target_property(_srcs "${_target}" INTERFACE_SOURCES)
    if(_srcs)
        set_property(GLOBAL APPEND PROPERTY _SLOTH_IDE_FILES ${_srcs})
    endif()
    get_target_property(_deps "${_target}" INTERFACE_LINK_LIBRARIES)
    if(_deps)
        foreach(_dep IN LISTS _deps)
            if(TARGET "${_dep}")
                _sloth_collect_interface_sources("${_dep}")
            endif()
        endforeach()
    endif()
endfunction()

function(sloth_ide_source_groups)
    # 用全局属性取 slothlite 仓根：本函数可能在调用方目录执行，那里不一定有
    # SLOTH_ROOT（add_subdirectory 的普通变量不会传回父目录）。
    get_property(_sloth_tree GLOBAL PROPERTY SLOTH_ROOT_DIR)
    if(NOT _sloth_tree)
        get_filename_component(_sloth_tree "${SLOTH_ROOT}" ABSOLUTE)
    endif()

    set_property(GLOBAL PROPERTY _SLOTH_IDE_SEEN "")
    set_property(GLOBAL PROPERTY _SLOTH_IDE_FILES "")
    _sloth_collect_interface_sources(sloth_all)

    get_property(_files GLOBAL PROPERTY _SLOTH_IDE_FILES)
    if(NOT _files)
        return()
    endif()
    # 只保留 slothlite 仓内的真实文件：source_group(TREE) 要求 FILES 都位于 TREE 根下，
    # 生成器表达式和仓外路径必须剔除。
    set(_under_root "")
    foreach(_f IN LISTS _files)
        string(FIND "${_f}" "$<" _genex)
        if(NOT _genex EQUAL -1)
            continue()
        endif()
        get_filename_component(_abs "${_f}" ABSOLUTE)
        file(RELATIVE_PATH _rel "${_sloth_tree}" "${_abs}")
        if(_rel MATCHES "^\\.\\." OR _rel MATCHES "^[A-Za-z]:")
            continue()
        endif()
        list(APPEND _under_root "${_abs}")
    endforeach()
    if(_under_root)
        list(REMOVE_DUPLICATES _under_root)
        # 统一收在 slothlite 节点下：slothlite 仓自己的 src/ 会占用顶层 src 筛选器，
        # 那个名字要留给宿主真正的游戏代码（Sloth\src / Sloth\api / ...）。
        source_group(TREE "${_sloth_tree}" PREFIX "sloth" FILES ${_under_root})
    endif()
endfunction()

# ------------------------------------------------------------ Windows 可执行文件图标
# 把仓根的 logo-icon.ico 编进 PE 的 .rsrc 段：资源管理器、任务栏、文件属性
# 面板才会显示 logo。SDL_SetWindowIcon 只管窗口，改不了 exe 自身。
#
# 只对 Windows 可执行文件生效：Android 出的是 libmain.so（图标走 APK 的
# mipmap-*），iOS / wasm 没有 PE 资源，直接返回。
#
# .rc 在配置期生成到调用方构建目录，ICON 写绝对路径：rc.exe 对相对路径的解析
# 取决于 CWD / INCLUDE，命令行构建与 IDE 构建并不一致。
function(sloth_attach_executable_icon _target)
    if(NOT WIN32 OR EMSCRIPTEN OR ANDROID)
        return()
    endif()
    get_property(_root GLOBAL PROPERTY SLOTH_ROOT_DIR)
    if(NOT _root)
        set(_root "${SLOTH_ROOT}")
    endif()
    set(_ico "${_root}/logo-icon.ico")
    if(NOT EXISTS "${_ico}")
        message(WARNING "sloth_attach_executable_icon: 缺图标 ${_ico}")
        return()
    endif()
    file(TO_NATIVE_PATH "${_ico}" _ico_native)
    # rc.exe 会把字符串里的 \a \t \n 等当转义（CI 的 D:\a\... 里 \a 会变成 BEL，
    # 报 RC2135 file not found），所以反斜杠必须写成 \\。
    string(REPLACE "\\" "\\\\" _ico_rc "${_ico_native}")
    set(_rc "${CMAKE_CURRENT_BINARY_DIR}/${_target}_icon.rc")
    file(WRITE "${_rc}" "1 ICON DISCARDABLE \"${_ico_rc}\"\n")
    target_sources(${_target} PRIVATE "${_rc}")
    source_group("Resource Files" FILES "${_rc}")
endfunction()
