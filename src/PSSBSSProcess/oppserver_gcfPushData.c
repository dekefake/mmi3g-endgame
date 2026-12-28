/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

void oppserver_gcfPushData(struct oppgcf_handle *handle, const char *data, int length) __asm__("FUN_081c79f0");

void oppserver_gcfPushData(struct oppgcf_handle *handle, const char *data, int length)
{
    void *evt = 0;

    do {
        OPPGCF_CHECK_SELF(handle, 560, oppgcf_msgHandleNull, oppgcf_msgHandleFreed, oppgcf_msgHandleBad, return)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(data, 561, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == data\".\n", return)
    } while (oppgcf_busy);
    if (handle->server != 0 && handle->server->pSelf != 0 && handle->server == handle->server->pSelf
        && GCFStruct_CreateEvnt(handle->dest, "BSS_OPPSERVER_PUSH_DATA", &evt) == 0) {
        char *hex = 0;
        int hexLen = 0;

        if (StarRec_HexCodecEncode(data, length, 0, &hexLen) == 0) {
            hex = internStarRec_PAL_calloc(hexLen, 1);
            if (hex != 0 && StarRec_HexCodecEncode(data, length, hex, &hexLen) != 0) {
                internStarRec_PAL_free(hex);
                hex = 0;
            }
        }
        if (GCFStruct_AppendIntFV(evt, "handle", handle->id + 1) != 0)
            CDispatcher_SendError2Router(handle->server->cdispatcher, "GCFStruct_AppendIntFV() for 'handle' failed!");
        if (GCFStruct_AppendStringFV(evt, "data", hex) != 0)
            CDispatcher_SendError2Router(handle->server->cdispatcher, "GCFStruct_AppendStringFV() for 'data' failed!");
        if (GCFStruct_AppendIntFV(evt, "length", length) != 0)
            CDispatcher_SendError2Router(handle->server->cdispatcher, "GCFStruct_AppendIntFV() for 'length' failed!");
        oppserver_gcfSend(handle->server->cdispatcher, &evt);
        internStarRec_PAL_free(hex);
    }
}
