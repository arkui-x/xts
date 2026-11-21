# the minimum version of CMake.
cmake_minimum_required(VERSION 3.5.0)
project(graphicTestFont)

set(NATIVERENDER_ROOT_PATH ${CMAKE_CURRENT_SOURCE_DIR})

include_directories(${NATIVERENDER_ROOT_PATH}
                              ${NATIVERENDER_ROOT_PATH}/include)

add_library(entry SHARED
    napi_init.cpp
    ohdrawing_typography_test.cpp
    ohdrawing_typography_test2.cpp
    ohdrawing_register_font_test.cpp
    ohdrawing_typography_ext_test.cpp)
target_link_libraries(entry PUBLIC libace_napi.z.so libnative_drawing.so libace_ndk.z.so)
