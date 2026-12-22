cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Time_CoreinitU)

include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(Time)

file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_Time_CoreinitU ${TP_MODULE_IMPL_TYPE} ${sources})
target_include_directories(TeaPacket_Time_CoreinitU PRIVATE source)

TP_ModuleImplEnd(Time)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")