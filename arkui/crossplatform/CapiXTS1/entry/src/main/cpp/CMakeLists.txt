# the minimum version of CMake.
cmake_minimum_required(VERSION 3.4.1)
project(HelloWorldNativeApi)

set(NATIVERENDER_ROOT_PATH ${CMAKE_CURRENT_SOURCE_DIR})

include_directories(${NATIVERENDER_ROOT_PATH}
                              ${NATIVERENDER_ROOT_PATH}/include)


add_library(entry SHARED
    NapiFuncInitTest.cpp
    manager/PluginManagerTest.cpp
    )
target_link_libraries(entry PUBLIC libace_napi.z.so libace_ndk.z.so)

# XComponent native binding module (distinct name from the app "entry" module).
# NOTE: entry must NOT link xcomponent_napi (no DT_NEEDED).
add_library(xcomponent_napi SHARED xcomponent_binding.cpp)
target_link_libraries(xcomponent_napi PUBLIC libace_napi.z.so libace_ndk.z.so libhilog_ndk.z.so)
