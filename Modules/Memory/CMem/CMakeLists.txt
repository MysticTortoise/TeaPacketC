cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Memory_CMem)

include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(Memory)

file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_Memory_CMem ${TP_MODULE_IMPL_TYPE} ${sources})

include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")

TP_ModuleImplEnd(Memory)
set_target_properties(TeaPacket_Memory_CMem PROPERTIES C_STANDARD 90)