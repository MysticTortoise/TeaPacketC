cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Input_GameController OBJC)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

include("${TEAPACKET_ROOT}/Generators/EnumMapGen/Functions.CMake")

TP_ModuleImplBegin(Input)

TP_add_impl_subdirectory(Window Cocoa)

file(GLOB_RECURSE sources source/*.m)

add_library(TeaPacket_Input_GameController ${TP_MODULE_IMPL_TYPE} ${sources})

target_include_directories(TeaPacket_Input_GameController PRIVATE source)
target_include_directories(TeaPacket_Input_GameController PUBLIC include)

target_link_libraries(TeaPacket_Input_GameController PRIVATE TeaPacket_Window_Cocoa "-framework Foundation")



TP_LinkModuleUnknownImpl(TeaPacket_Input_GameController Memory)
TP_LinkModuleUnknownImpl(TeaPacket_Input_GameController Time)
TP_LinkModuleUnknownImpl(TeaPacket_Input_GameController Logging)

find_library(GAMECONTROLLER_FRAMEWORK GameController REQUIRED)
target_link_libraries(TeaPacket_Input_GameController PRIVATE ${GAMECONTROLLER_FRAMEWORK})

include(generators/CMakeLists.txt)

TP_ModuleImplEnd(Input)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")