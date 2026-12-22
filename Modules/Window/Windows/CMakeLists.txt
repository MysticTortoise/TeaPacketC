cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Window_Windows)

set(CMAKE_CXX_STANDARD 20)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(Window)

file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_Window_Windows ${TP_MODULE_IMPL_TYPE} ${sources})
target_include_directories(TeaPacket_Window_Windows PRIVATE source)
target_include_directories(TeaPacket_Window_Windows PUBLIC include)

TP_LinkModuleUnknownImpl(TeaPacket_Window_Windows Memory)

TP_ModuleImplEnd(Window)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")