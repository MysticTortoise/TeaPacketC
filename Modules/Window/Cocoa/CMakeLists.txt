cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Window_Cocoa OBJC)

include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(Window)

find_library(COCOA_FRAMEWORK Cocoa REQUIRED)

file(GLOB_RECURSE sources source/*.m*)

add_library(TeaPacket_Window_Cocoa ${TP_MODULE_IMPL_TYPE} ${sources})
target_include_directories(TeaPacket_Window_Cocoa PRIVATE source)
target_include_directories(TeaPacket_Window_Cocoa PUBLIC include)
target_link_libraries(TeaPacket_Window_Cocoa PRIVATE ${COCOA_FRAMEWORK})

TP_LinkModuleUnknownImpl(TeaPacket_Window_Cocoa Memory)

TP_ModuleImplEnd(Window)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")