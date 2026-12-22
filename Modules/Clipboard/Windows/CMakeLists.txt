cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Clipboard_Windows)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

include("${TEAPACKET_ROOT}/Generators/EnumMapGen/Functions.CMake")

TP_ModuleImplBegin(Clipboard)

TP_add_extension_subdirectory(Formats/Image/BMP)

TP_add_impl_subdirectory(Window Windows)

file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_Clipboard_Windows ${TP_MODULE_IMPL_TYPE} ${sources})

target_include_directories(TeaPacket_Clipboard_Windows PRIVATE source)

target_link_libraries(TeaPacket_Clipboard_Windows PRIVATE
        TeaPacket_Window_Windows TeaPacket_Extensions_Formats_Image_BMP
)
set_target_properties(TeaPacket_Clipboard_Windows PROPERTIES CXX_STANDARD 17)

TP_ModuleImplEnd(Clipboard)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")