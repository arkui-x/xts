# the minimum version of CMake.
cmake_minimum_required(VERSION 3.4.1)
project(HelloWorldNativeApi)

set(NATIVERENDER_ROOT_PATH ${CMAKE_CURRENT_SOURCE_DIR})

include_directories(${NATIVERENDER_ROOT_PATH}
                              ${NATIVERENDER_ROOT_PATH}/include)

add_library(entry SHARED hello.cpp TextMarqueeOptions/ControllerBaseCreatTest.cpp)
target_link_libraries(entry PUBLIC libace_napi.z.so libace_ndk.z.so)

add_library(entry1 SHARED
    NapiFuncInitTest.cpp
    TextMarqueeOptions/TextMarqueeOptionsTest.cpp
    TextMarqueeOptions/ControllerBaseCreatTest.cpp
    BindSelectionMenu/BindSelectionMenuTest.cpp
    TextEditMenuOptions/TextEditMenuOptionsTest.cpp
    text/text_CustomSpan_test.cpp
    text/TextMenuItemIdTest.cpp
    system/system_ColorFontChange_test.cpp
    )
target_link_libraries(entry1 PUBLIC libace_napi.z.so libace_ndk.z.so)

add_library(entry2 SHARED hello2.cpp)
target_link_libraries(entry2 PUBLIC libace_napi.z.so libace_ndk.z.so)
