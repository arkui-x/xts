# the minimum version of CMake.
cmake_minimum_required(VERSION 3.4.1)
project(HelloWorldNativeApi)

set(NATIVERENDER_ROOT_PATH ${CMAKE_CURRENT_SOURCE_DIR})

include_directories(${NATIVERENDER_ROOT_PATH}
                              ${NATIVERENDER_ROOT_PATH}/include)


add_library(entry SHARED
    NapiFuncInitTest.cpp
    containerPicker/ContainerPickerSelectionIndicatorTest.cpp
    textPickerCascade/textPickerCascade.cpp
    arkApi/arkApi.cpp
    customDialog/customDialog.cpp
    textinputcontenttype/TextInputContentTypeTest.cpp
    customDialog/customdialog_background.cpp
    customDialog/customdialog_alignment_test.cpp
    customDialog/customdialog_close_test.cpp
    customDialog/customdialog_customstyle_test.cpp
    customDialog/customdialog_maskcolor_test.cpp
    customDialog/customdialog_open_test.cpp
    customDialog/customdialog_enablecustomanimation_test.cpp
    customDialog/customdialog_removecontent_test.cpp
    customDialog/customdialog_resetcontentalignment_test.cpp
    customDialog/customdialog_setautocancel_test.cpp
    customDialog/customdialog_setbackgroundcolor_test.cpp
    customDialog/customdialog_setcontent_test.cpp
    customDialog/customdialog_setcontentalignment_test.cpp
    customDialog/customdialog_setcornerradius_test.cpp
    customDialog/customdialog_setgridcolumncount_test.cpp
    customDialog/customdialog_setmask_test.cpp
    customDialog/customdialog_setmodalmode_test.cpp
    customDialog/customdialog_show_test.cpp
    )
target_link_libraries(entry PUBLIC libace_napi.z.so libace_ndk.z.so)
