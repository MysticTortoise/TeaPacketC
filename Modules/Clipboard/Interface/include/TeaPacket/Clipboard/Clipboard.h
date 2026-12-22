#ifndef TEAPACKET_CLIPBOARD_H
#define TEAPACKET_CLIPBOARD_H

#include "TeaPacket/Clipboard/ContentsType.h"

#include "TeaPacket/Types/Array.h"
#include "TeaPacket/Graphics/Common/ImageData.h"
#include "TeaPacket/Types/Numeric.h"

#ifdef __cplusplus
extern "C"
{
#endif
#include "TeaPacket/Clipboard/_generated.h"

TP_Clipboard_API TP_Clipboard_ContentsType TP_Clipboard_GetContentsType(void);

TP_Clipboard_API TP_String TP_Clipboard_GetText(void);
TP_Clipboard_API tp_bool TP_Clipboard_WriteText(TP_StringView text);

TP_Clipboard_API TP_Gfx_ImageData TP_Clipboard_GetImageData(void);
TP_Clipboard_API tp_bool TP_Clipboard_WriteImageData(TP_Gfx_ImageData imageData);

#ifdef __cplusplus
}
#endif
#endif
