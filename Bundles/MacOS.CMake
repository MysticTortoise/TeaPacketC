set(TP_Bundle_MacOS_AssetsLib     CPPSTDFile  PARENT_SCOPE)
#set(TP_Bundle_MacOS_ClipboardLib  MacOS     PARENT_SCOPE)
set(TP_Bundle_MacOS_GraphicsGSLib   OpenGL  PARENT_SCOPE)
set(TP_Bundle_MacOS_InputLib      GameController   PARENT_SCOPE)
set(TP_Bundle_MacOS_LoggingLib    STDIO       PARENT_SCOPE)
set(TP_Bundle_MacOS_MemoryLib     CMem        PARENT_SCOPE)
set(TP_Bundle_MacOS_RandomLib     STDRandom   PARENT_SCOPE)
set(TP_Bundle_MacOS_SystemLib     MacOS     PARENT_SCOPE)
set(TP_Bundle_MacOS_TimeLib       QuartzCore   PARENT_SCOPE)
set(TP_Bundle_MacOS_WindowLib     Cocoa     PARENT_SCOPE)

include("${TEAPACKET_ROOT}/Bundles/Shared.CMake")

if(NOT COMMAND TP_Bundle_MacOS_CMakeFunction)
    function(TP_Bundle_MacOS_CMakeFunction Target)
        set_target_properties(${Target} PROPERTIES
            BUILD_WITH_INSTALL_RPATH TRUE
            INSTALL_RPATH "@executable_path/lib"
        )
    endfunction()
endif ()