cmake_minimum_required(VERSION 3.28)
project(TeaPacket_Time_QuartzCore OBJC)

include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

TP_ModuleImplBegin(Time)


add_library(TeaPacket_Time_QuartzCore ${TP_MODULE_IMPL_TYPE} time.m)

find_library(QUARTZCORE_LIB QuartzCore REQUIRED)
target_link_libraries(TeaPacket_Time_QuartzCore PRIVATE ${QUARTZCORE_LIB})

TP_ModuleImplEnd(Time)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")