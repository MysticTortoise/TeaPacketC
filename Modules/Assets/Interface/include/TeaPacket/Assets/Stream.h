/* Copyright (C) 2026 Kevin "MysticTortoise" Tessier */

#ifndef TEAPACKET_ASSETS_STREAM_H
#define TEAPACKET_ASSETS_STREAM_H

#include "TeaPacket/Assets/StreamSeekBase.h"
#include "TeaPacket/Types/Array.h"

#ifdef __cplusplus
extern "C"
{
#endif
#include "TeaPacket/Assets/_generated.h"

typedef struct TP_Assets_StreamHandle TP_Assets_StreamHandle;

TP_Assets_API TP_Assets_StreamHandle*
TP_Assets_Stream_Open(TP_StringView assetPath);

TP_Assets_API void
TP_Assets_Stream_Close(TP_Assets_StreamHandle* handle);

TP_Assets_API void
TP_Assets_Stream_ReadBytes(TP_Assets_StreamHandle* handle, size_t amount, void* dest);

TP_Assets_API void
TP_Assets_Stream_Seek(TP_Assets_StreamHandle* handle, TP_Assets_Stream_SeekBase seekBase, ptrdiff_t offsetFromBase);

TP_Assets_API void
TP_Assets_Stream_Skip(TP_Assets_StreamHandle* handle, size_t amount);

TP_Assets_API size_t
TP_Assets_Stream_Tell(TP_Assets_StreamHandle* handle);

#ifdef __cplusplus
}
#endif
#endif