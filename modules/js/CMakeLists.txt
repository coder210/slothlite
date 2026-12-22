# ============================================================
# SlothLite 模块：JavaScript (duktape) 脚本后端
#
# 统一模块契约：始终提供 sloth_module_js（INTERFACE），对外只暴露 sloth_js.h。
# 源码经 target_sources(INTERFACE) 直接编入调用方 target，不建库、不产 DLL/LIB。
# 关闭时只编 stub.c（ENABLED_JS_SCRIPT 未定义），链接符号由空桩承担。
# 第三方 VM 源码在 external/duktape，模块内只放胶水。
#
# bindings/ 只有一个链路：api/ 是 IDL 驱动的绑定入口；旧手写胶水 legacy/ 已删除。
# ============================================================
if(NOT DEFINED SLOTH_MODULE_JS)
    set(SLOTH_MODULE_JS OFF CACHE BOOL "JavaScript (duktape) 脚本模块")
endif()
get_property(_sloth_requested GLOBAL PROPERTY SLOTH_REQUESTED_MODULES)
if("js" IN_LIST _sloth_requested)
    set(SLOTH_MODULE_JS ON)
endif()

if(TARGET sloth_module_js)
    return()
endif()

# 独立构建（cmake -S modules/js）时的兜底；由 sloth_add_sources 调用时已由上层设置
if(NOT SLOTH_EXTERNAL_DIR)
    set(SLOTH_EXTERNAL_DIR "${CMAKE_CURRENT_LIST_DIR}/../../external")
endif()
if(NOT SLOTH_SCRIPT_INCLUDE_ROOT)
    set(SLOTH_SCRIPT_INCLUDE_ROOT "${CMAKE_CURRENT_LIST_DIR}/../../..")
endif()
if(NOT SLOTH_SCRIPT_EXTRA_INCLUDES)
    set(SLOTH_SCRIPT_EXTRA_INCLUDES "${SLOTH_SCRIPT_INCLUDE_ROOT}")
endif()
if(NOT DEFINED SLOTH_MSGPACK_DIR)
    set(SLOTH_MSGPACK_DIR "${SLOTH_SCRIPT_INCLUDE_ROOT}/sloth/msgpack")
endif()

add_library(sloth_module_js INTERFACE)
target_include_directories(sloth_module_js INTERFACE
    "${CMAKE_CURRENT_LIST_DIR}"
    "${CMAKE_CURRENT_LIST_DIR}/bindings/api"
    "${SLOTH_EXTERNAL_DIR}"
    ${SLOTH_SCRIPT_EXTRA_INCLUDES}
    "${SLOTH_MSGPACK_DIR}/include")

target_sources(sloth_module_js INTERFACE "${CMAKE_CURRENT_LIST_DIR}/stub.c")

if(SLOTH_MODULE_JS)
    file(GLOB _glue CONFIGURE_DEPENDS
        "${CMAKE_CURRENT_LIST_DIR}/*.c"
        "${CMAKE_CURRENT_LIST_DIR}/bindings/*.c"
        "${CMAKE_CURRENT_LIST_DIR}/bindings/api/*.c")
    list(REMOVE_ITEM _glue "${CMAKE_CURRENT_LIST_DIR}/stub.c")

    target_sources(sloth_module_js INTERFACE
        ${_glue} "${SLOTH_EXTERNAL_DIR}/duktape/duktape.c")
    target_compile_definitions(sloth_module_js INTERFACE ENABLED_JS_SCRIPT)

    if(TARGET SDL3::SDL3)
        target_link_libraries(sloth_module_js INTERFACE SDL3::SDL3)
    endif()
    if(TARGET msgpack-c-static)
        target_link_libraries(sloth_module_js INTERFACE msgpack-c-static)
    elseif(TARGET msgpack-c)
        target_link_libraries(sloth_module_js INTERFACE msgpack-c)
    endif()

    source_group(TREE "${SLOTH_SCRIPT_INCLUDE_ROOT}" FILES ${_glue}
        "${SLOTH_EXTERNAL_DIR}/duktape/duktape.c")
    message(STATUS "Sloth: 模块 js 已启用")
else()
    message(STATUS "Sloth: 模块 js 未启用（stub.c 空桩）")
endif()
