# ============================================================
# 旧接口兼容层
#
# 历史上本文件用 file(GLOB) 把 slothlite 全部源码直接 target_sources 塞进宿主。
# 现在 GLOB 换成 cmake/SlothSources.cmake 的显式清单，但**源码注入的语义不变**：
# sloth::all 是 INTERFACE target，link 它会把清单里的 .c 编进宿主，
# 宿主自己的编译定义（如 PIXELS_PER_METER）照常作用于 slothlite 源码。
#
# 新写法：
#   set_property(GLOBAL PROPERTY SLOTH_REQUESTED_MODULES cs lua js)
#   add_subdirectory(<slothlite 目录>)
#   target_link_libraries(<宿主> PRIVATE sloth::all)
#
# 保留本文件是为了不破坏仍在调用 sloth_add_sources() 的外部工程。
# ============================================================

if(NOT DEFINED SLOTH_ADD_CMAKE_DIR)
    set(SLOTH_ADD_CMAKE_DIR "${CMAKE_CURRENT_LIST_DIR}")
endif()

function(sloth_add_sources TARGET)
    cmake_parse_arguments(JAS "SPINE" "" "EXCLUDE;MODULES" ${ARGN})

    if(JAS_MODULES)
        set_property(GLOBAL PROPERTY SLOTH_REQUESTED_MODULES ${JAS_MODULES})
    endif()
    if(JAS_SPINE)
        # 兼容旧调用：spine 分片自 2026-11-16 起无条件编译，该参数不再需要。
        message(STATUS "sloth_add_sources: SPINE 已无条件启用，参数可以省略")
    endif()
    if(JAS_EXCLUDE)
        message(WARNING
            "sloth_add_sources: EXCLUDE 已废弃；新构建用显式清单 "
            "${SLOTH_ADD_CMAKE_DIR}/cmake/SlothSources.cmake，请改清单而不是排除文件")
    endif()

    if(NOT TARGET sloth_all)
        include("${SLOTH_ADD_CMAKE_DIR}/cmake/SlothTargets.cmake")
    endif()
    target_link_libraries(${TARGET} PRIVATE sloth::all)
endfunction()
