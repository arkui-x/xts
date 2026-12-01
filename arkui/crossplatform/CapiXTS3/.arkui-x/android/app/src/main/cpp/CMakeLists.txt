# the minimum version of CMake.
cmake_minimum_required(VERSION 3.4.1)
project(HelloWorldNativeApi)

set(NATIVE_ROOT_PATH ${CMAKE_CURRENT_SOURCE_DIR})

set(ARKUIX_SDK_HOME "")
if(DEFINED ENV{ARKUIX_SDK_HOME} AND NOT "$ENV{ARKUIX_SDK_HOME}" STREQUAL "")
    set(ARKUIX_SDK_HOME "$ENV{ARKUIX_SDK_HOME}")
else()
    set(LOCAL_PROPERTIES_PATH "${CMAKE_CURRENT_SOURCE_DIR}/../../../../local.properties")
    if(EXISTS "${LOCAL_PROPERTIES_PATH}")
        file(STRINGS "${LOCAL_PROPERTIES_PATH}" LOCAL_PROPERTIES_LINES REGEX "^(arkui-x\\.dir|hwsdk\\.dir|sdk\\.dir)=")
        foreach(line ${LOCAL_PROPERTIES_LINES})
            string(REGEX REPLACE "^[^=]+=" "" PROP_VALUE "${line}")
            if(NOT PROP_VALUE STREQUAL "")
                set(ARKUIX_SDK_HOME "${PROP_VALUE}")
                break()
            endif()
        endforeach()
    endif()
endif()

if(ARKUIX_SDK_HOME STREQUAL "")
    file(REAL_PATH "${CMAKE_CURRENT_SOURCE_DIR}/../../../../../../../../../" REPO_ROOT)
    set(SDK_HOME_CANDIDATES
        "${REPO_ROOT}/out/arkui-x/arkui-x/linux"
        "${REPO_ROOT}/out/arkui-x/arkui-x/windows")
    foreach(candidate ${SDK_HOME_CANDIDATES})
        if(EXISTS "${candidate}/arkui-x/engine/lib/include")
            set(ARKUIX_SDK_HOME "${candidate}")
            break()
        endif()
    endforeach()
endif()

if(ARKUIX_SDK_HOME STREQUAL "")
    message(FATAL_ERROR
        "ARKUIX_SDK_HOME is not configured. "
        "Export ARKUIX_SDK_HOME or set hwsdk.dir/sdk.dir in local.properties.")
endif()

set(ARKUIX_NATIVE_API_LEVEL "$ENV{ARKUIX_NATIVE_API_LEVEL}")
if(ARKUIX_NATIVE_API_LEVEL STREQUAL "")
    set(ARKUIX_NATIVE_API_LEVEL "26.0.0")
endif()

set(ARKUIX_INCLUDE_CANDIDATES
    "${ARKUIX_SDK_HOME}/${ARKUIX_NATIVE_API_LEVEL}/arkui-x/engine/lib/include"
    "${ARKUIX_SDK_HOME}/arkui-x/engine/lib/include"
)

set(NATIVE_INCLUDE_PATH "")
foreach(candidate ${ARKUIX_INCLUDE_CANDIDATES})
    if(EXISTS "${candidate}")
        set(NATIVE_INCLUDE_PATH "${candidate}")
        break()
    endif()
endforeach()

if(NATIVE_INCLUDE_PATH STREQUAL "")
    message(FATAL_ERROR
        "Cannot find ArkUI-X include directory. "
        "Tried: ${ARKUIX_INCLUDE_CANDIDATES}. "
        "Please check ARKUIX_SDK_HOME and ARKUIX_NATIVE_API_LEVEL.")
endif()

message("ARKUIX_SDK_HOME: ${ARKUIX_SDK_HOME}")
message("ARKUIX_NATIVE_API_LEVEL: ${ARKUIX_NATIVE_API_LEVEL}")
message("NATIVE_INCLUDE_PATH: ${NATIVE_INCLUDE_PATH}")

include_directories(${NATIVE_ROOT_PATH})
include_directories(${NATIVE_INCLUDE_PATH})

if(${CMAKE_ANDROID_ARCH_ABI} STREQUAL "arm64-v8a")
    set(ARKUI_ABI_DIR "android-arm64-release")
elseif(${CMAKE_ANDROID_ARCH_ABI} STREQUAL "armeabi-v7a")
    set(ARKUI_ABI_DIR "android-arm-release")
elseif(${CMAKE_ANDROID_ARCH_ABI} STREQUAL "x86_64")
    set(ARKUI_ABI_DIR "android-x86_64")
else()
    message(FATAL_ERROR "Unsupported ABI: ${CMAKE_ANDROID_ARCH_ABI}")
endif()

add_library(arkui_native SHARED IMPORTED GLOBAL)
set(ARKUI_NDK_LIB
    "${ARKUIX_SDK_HOME}/${ARKUIX_NATIVE_API_LEVEL}/arkui-x/plugins/api/lib/arkui/${ARKUI_ABI_DIR}/libace_ndk.so")

if(NOT EXISTS "${ARKUI_NDK_LIB}")
    message(FATAL_ERROR
        "libace_ndk.so not found: ${ARKUI_NDK_LIB}. "
        "Please check ARKUIX_SDK_HOME, ARKUIX_NATIVE_API_LEVEL and the target ABI.")
endif()

set_target_properties(
    arkui_native
    PROPERTIES IMPORTED_LOCATION
    "${ARKUI_NDK_LIB}"
)

add_library(arkui_android SHARED IMPORTED GLOBAL)
set_target_properties(
        arkui_android
        PROPERTIES IMPORTED_LOCATION
        ${CMAKE_CURRENT_SOURCE_DIR}/../../../libs/${CMAKE_ANDROID_ARCH_ABI}/libarkui_android.so
)

set(NATIVE_SOURCE_PATH ${CMAKE_CURRENT_SOURCE_DIR}/../../../../../../entry/src/main/cpp)

add_library(entry SHARED
    ${NATIVE_SOURCE_PATH}/NapiFuncInitTest.cpp
    ${NATIVE_SOURCE_PATH}/containerPicker/ContainerPickerSelectionIndicatorTest.cpp
    ${NATIVE_SOURCE_PATH}/textPickerCascade/textPickerCascade.cpp
    ${NATIVE_SOURCE_PATH}/arkApi/arkApi.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customDialog.cpp
    ${NATIVE_SOURCE_PATH}/textinputcontenttype/TextInputContentTypeTest.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_background.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_alignment_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_close_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_customstyle_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_maskcolor_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_open_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_enablecustomanimation_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_removecontent_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_resetcontentalignment_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_setautocancel_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_setbackgroundcolor_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_setcontent_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_setcontentalignment_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_setcornerradius_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_setgridcolumncount_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_setmask_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_setmodalmode_test.cpp
    ${NATIVE_SOURCE_PATH}/customDialog/customdialog_show_test.cpp
    )
target_link_libraries(entry PUBLIC arkui_native arkui_android log)
