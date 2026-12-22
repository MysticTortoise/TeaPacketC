/* Copyright (C) 2026 Kevin "MysticTortoise" Tessier */

/* Contains all logging functions provided by the Logging module.
 */
#ifndef TEAPACKET_LOGGING_H
#define TEAPACKET_LOGGING_H
#ifdef __cplusplus
extern "C" {
#endif

#include "TeaPacket/Logging/_generated.h"
#include "TeaPacket/Types/Array.h"
#include "TeaPacket/Types/Numeric.h"

TP_Logging_API tp_bool TP_Logging_Init(void);
TP_Logging_API void TP_Logging_DeInit(void);

TP_Logging_API void TP_LogString(TP_StringView);
TP_Logging_API void TP_LogStringS(TP_String);
TP_Logging_API void TP_LogChar(char);
TP_Logging_API void TP_LogByte(tp_byte);
TP_Logging_API void TP_LogSLong(  signed long);
TP_Logging_API void TP_LogULong(unsigned long);
TP_Logging_API void TP_LogDouble(double);
TP_Logging_API void TP_LogBool(tp_bool);
TP_Logging_API void TP_LogCharN(const char*, size_t);

#define TP_LogConstStr(msg) TP_LogCharN(msg, sizeof(msg)-1)


#ifdef __cplusplus
}
#endif
#endif
