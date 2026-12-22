include("${TEAPACKET_ROOT}/CMakeCommons/CommonFunctions.CMake")

if(NOT COMMAND TP_ComModAPIHeader)
    function(TP_ComModAPIHeader ModuleName TargetName)
        TP_get_python()
        set(OutFile "${CMAKE_CURRENT_SOURCE_DIR}/include/TeaPacket/${ModuleName}/_generated.h")

        add_custom_target(
                ${TargetName}_APIHeaderGen
                ALL
                COMMAND ${TP_PYTHON_NAME} "${TEAPACKET_ROOT}/Generators/CMIH/main.py" "${ModuleName}" "${OutFile}"
        )
        add_dependencies(${TargetName} ${TargetName}_APIHeaderGen)
    endfunction()
endif()