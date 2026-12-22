cmake_minimum_required(VERSION 3.28)
project(TeaPacket_System_WiiU)

include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(System)

file(GLOB_RECURSE sources "${CMAKE_SOURCE_DIR}/source/*.c*")

add_library(TeaPacket_System_WiiU ${TP_MODULE_IMPL_TYPE} source/System.c)
target_include_directories(TeaPacket_System_WiiU PRIVATE "${CMAKE_SOURCE_DIR}/source")
TP_LinkModuleUnknownImpl(TeaPacket_System_WiiU Logging)

TP_ModuleImplEnd(System)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")