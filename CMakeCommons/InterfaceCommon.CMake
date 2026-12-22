include("${TEAPACKET_ROOT}/Generators/CMIH/Functions.CMake")

if(NOT DEFINED TP_MODULE_NAME)
    string(REPLACE "TeaPacket_" "" temp ${PROJECT_NAME})
    string(REPLACE "_Base" "" TP_MODULE_NAME ${temp})
endif ()

if(NOT DEFINED TP_DEBUG)
    set(TP_DEBUG 0)
endif()

file(GLOB_RECURSE incSources "${CMAKE_CURRENT_SOURCE_DIR}/include/*.h*")

add_library(${PROJECT_NAME} INTERFACE ${incSources})
set_target_properties(${PROJECT_NAME} PROPERTIES LINKER_LANGUAGE C)
target_include_directories(${PROJECT_NAME} INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_compile_definitions(${PROJECT_NAME} INTERFACE ${PROJECT_NAME})
TP_ComModAPIHeader(${TP_MODULE_NAME} ${PROJECT_NAME})

if(DEFINED TP_${TP_MODULE_NAME}_SHARED)
    target_compile_definitions(${PROJECT_NAME} INTERFACE TP_${TP_MODULE_NAME}_SHARED)
endif ()

include("${TEAPACKET_ROOT}/CMakeCommons/CommonEnd.CMake")