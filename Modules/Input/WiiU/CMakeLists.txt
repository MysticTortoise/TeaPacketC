cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Input_WiiU)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

include("${TEAPACKET_ROOT}/Generators/EnumMapGen/Functions.CMake")

TP_ModuleImplBegin(Input)
TP_add_interface_subdirectory(Types)

file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_Input_WiiU ${TP_MODULE_IMPL_TYPE} ${sources})

TP_EnumMapGen("${CMAKE_CURRENT_SOURCE_DIR}/generators/VPadButton.gmap" TeaPacket_Input_WiiU)

target_include_directories(TeaPacket_Input_WiiU PRIVATE source)
target_include_directories(TeaPacket_Input_WiiU PUBLIC include)
target_link_libraries(TeaPacket_Input_WiiU PRIVATE TeaPacket_Types_Base)
TP_LinkModuleUnknownImpl(TeaPacket_Input_WiiU Logging)

TP_ModuleImplEnd(Input)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")