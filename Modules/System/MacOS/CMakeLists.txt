cmake_minimum_required(VERSION 3.28)
project(TeaPacket_System_MacOS C OBJC)

include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(System)
TP_add_impl_subdirectory(Window Cocoa)

find_library(COCOA_FRAMEWORK Cocoa REQUIRED)

file(GLOB_RECURSE sources source/*.m*)

add_library(TeaPacket_System_MacOS ${TP_MODULE_IMPL_TYPE} ${sources})
target_link_libraries(TeaPacket_System_MacOS PRIVATE ${COCOA_FRAMEWORK})

TP_ModuleImplEnd(System)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")