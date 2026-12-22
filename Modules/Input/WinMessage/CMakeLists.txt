cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Input_WinMessage)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

include("${TEAPACKET_ROOT}/Generators/EnumMapGen/Functions.CMake")

TP_ModuleImplBegin(Input)
TP_add_interface_subdirectory(Types)

TP_add_impl_subdirectory(Window Windows)

file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_Input_WinMessage ${TP_MODULE_IMPL_TYPE} ${sources})

target_include_directories(TeaPacket_Input_WinMessage PRIVATE source)
target_include_directories(TeaPacket_Input_WinMessage PUBLIC include)
target_link_libraries(TeaPacket_Input_WinMessage PRIVATE
        TeaPacket_Types_Base
        TeaPacket_Window_Windows
)
TP_LinkModuleUnknownImpl(TeaPacket_Input_WinMessage Logging)

get_filename_component(INPUT_MODULE_DIR ../ ABSOLUTE)
TP_EnumMapGen("${INPUT_MODULE_DIR}/GameInput/generators/VirtualKey.gmap" TeaPacket_Input_WinMessage)


set_target_properties(TeaPacket_Input_WinMessage PROPERTIES CXX_STANDARD 17)

TP_ModuleImplEnd(Input)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")