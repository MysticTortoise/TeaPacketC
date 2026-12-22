cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Random_STDRandom)

include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(Random)

file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_Random_STDRandom ${TP_MODULE_IMPL_TYPE} ${sources})
target_include_directories(TeaPacket_Random_STDRandom PRIVATE source)

TP_ModuleImplEnd(Random)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")