cmake_minimum_required(VERSION 3.28)
project(TeaPacket_GraphicsGS_GX2)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

include("${TEAPACKET_ROOT}/Generators/EnumMapGen/Functions.CMake")

set(CMAKE_CXX_STANDARD 20)

TP_ModuleImplBegin(GraphicsGS)
TP_add_interface_subdirectory(MacroUtils)

TP_add_impl_subdirectory(GraphicsGS Helper)

#TP_add_extension_subdirectory(TexturePreparer)

file(GLOB_RECURSE sources source/*.c*)

add_library(TeaPacket_GraphicsGS_GX2 ${TP_MODULE_IMPL_TYPE} ${sources})

TP_EnumMapGen("${CMAKE_CURRENT_SOURCE_DIR}/generators/TextureFormat.gmap" TeaPacket_GraphicsGS_GX2)
TP_EnumMapGen("${CMAKE_CURRENT_SOURCE_DIR}/generators/TextureWrap.gmap" TeaPacket_GraphicsGS_GX2)
TP_EnumMapGen("${CMAKE_CURRENT_SOURCE_DIR}/generators/TextureFilter.gmap" TeaPacket_GraphicsGS_GX2)

target_include_directories(TeaPacket_GraphicsGS_GX2 PRIVATE source)
target_include_directories(TeaPacket_GraphicsGS_GX2 PUBLIC include)
target_link_libraries(TeaPacket_GraphicsGS_GX2 PRIVATE TeaPacket_GraphicsGS_Helper)

TP_LinkModuleUnknownImpl(TeaPacket_GraphicsGS_GX2 Logging)

TP_ModuleImplEnd(GraphicsGS)
include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")