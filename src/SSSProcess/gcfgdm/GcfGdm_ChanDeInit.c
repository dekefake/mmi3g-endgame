/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int MsgQueue_SendMsg(void *queue, void *msg, int prio);
int StarRec_PAL_ThreadWait(void *thread, int *status);
void internStarRec_PAL_free(void *p);

int GcfGdm_ChanDeInit(struct GdmChan **pp)
{
    struct GdmChan *c = 0;
    void *queue = 0;
    void *thread = 0;
    int status;
    struct GdmData *ctx = 0;

    if (pp == 0 || *pp == 0)
        return 4;
    ctx = (*pp)->ctx;
    GcfGdmData_GetQueue(ctx, &queue);
    GcfGdmData_GetThread(ctx, &thread);
    if (queue != 0 && thread != 0) {
        if (MsgQueue_SendMsg(queue, 0, 0x100) != 0)
            return 4;
        if (StarRec_PAL_ThreadWait(thread, &status) != 0)
            return 4;
    }
    c = *pp;
    *pp = 0;
    GcfGdmData_Free(&ctx);
    internStarRec_PAL_free(c);
    return 0;
}
