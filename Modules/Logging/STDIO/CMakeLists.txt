cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Logging_STDIO)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(Logging)



file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_Logging_STDIO ${TP_MODULE_IMPL_TYPE} ${sources})
target_include_directories(TeaPacket_Logging_STDIO PRIVATE source)

TP_LinkModuleUnknownImpl(TeaPacket_Logging_STDIO Memory)

TP_ModuleImplEnd(Logging)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")