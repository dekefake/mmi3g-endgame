/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pss.h"

int StarRec_LL_size(void *list, int *n) __asm__("StarRec_LL_size");
int StarRec_LL_getFirst(void *list, void *item) __asm__("StarRec_LL_getFirst");

void freeAvrcpInstanceData(struct avrcp_stream *s) __asm__("FUN_081cd5d4");

void freeAvrcpInstanceData(struct avrcp_stream *s)
{
    int n;
    void *resp = 0;

    for (StarRec_LL_size(s->pending, &n); n != 0; StarRec_LL_size(s->pending, &n)) {
        StarRec_LL_getFirst(s->pending, &resp);
        if (GCFStruct_AppendIdentFV(resp, "result", BSS_AVRCP_REASON_DEFAULT) != 0)
            CDispatcher_SendError2Router(*s->owner, "freeAvrcpInstanceData(): GCFStruct_AppendIdentFV() failed.");
        if (CDispatcher_SendGCFStruct2Router(*s->owner, resp) != 0) {
            CDispatcher_SendError2Router(*s->owner,
                "freeAvrcpInstanceData(): CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(resp);
            resp = 0;
        }
        StarRec_LL_removeFirst(s->pending);
    }
    if (s->io != 0) {
        _io_close(s->io);
        s->io = 0;
    }
    s->id = 0;
    s->owner = 0;
    s->active = 0;
    s->connected = 0;
}
