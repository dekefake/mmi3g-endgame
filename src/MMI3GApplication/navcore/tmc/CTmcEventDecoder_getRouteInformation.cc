/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcMostDecoder.h"

extern const char textRouteError[] __asm__("s_0942d9fc");

bool CTmcEventDecoder::getRouteInformation(TmcTmcContext *context, int type, int request, int messageId)
{
    int error = sendRouteInformation(context, type, request, messageId);
    if (error < 0)
        sendError(m_queue, request, type, -1, textRouteError, messageId, error);
    return error == 0;
}
