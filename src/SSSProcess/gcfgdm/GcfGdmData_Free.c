/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

void internStarRec_PAL_free(void *p);
int StarRec_PAL_MutexDeInit(void **mutex);
int StarRec_PAL_TimerStop(void *timer, int id);
int StarRec_PAL_TimerDeInit(void **timer);
int StarRec_PAL_TimerUninitializeTiming(void);
int StarRec_PAL_ThreadDeInit(void **thread);
int MsgQueue_DeInit(void **queue);

int GcfGdmData_Free(struct GdmData **pd)
{
    int ret = 0;
    int errParse = 0;
    int errThread = 0;
    int errQueue = 0;
    int errGdm = 0;
    int errParams = 0;
    int errTiming;
    int errMutex;
    struct GdmData *d;
    struct GdmPending *p;
    struct GdmPending *next;

    if (pd == 0 || *pd == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait((*pd)->mutex);
        d = *pd;
        *pd = 0;
        p = d->pending;
        while (p != 0) {
            next = p;
            p = p->next;
            if (next->name != 0) {
                internStarRec_PAL_free(next->name);
                next->name = 0;
            }
            internStarRec_PAL_free(next);
        }
        if (d->request != 0) {
            internStarRec_PAL_free(d->request);
            d->request = 0;
        }
        if (d->timer != 0) {
            if (d->timerId > 0)
                StarRec_PAL_TimerStop(d->timer, d->timerId);
            StarRec_PAL_TimerDeInit(&d->timer);
        }
        errTiming = StarRec_PAL_TimerUninitializeTiming();
        if (d->parser != 0)
            errParse = GCFParse_DeInit(&d->parser);
        if (d->threadParser != 0)
            errParse = GCFParse_DeInit(&d->threadParser);
        if (d->thread != 0)
            errThread = StarRec_PAL_ThreadDeInit(&d->thread);
        if (d->queue != 0)
            errQueue = MsgQueue_DeInit(&d->queue);
        if (d->replyQueue != 0)
            errQueue = MsgQueue_DeInit(&d->replyQueue);
        if (d->params != 0) {
            errParams = GcfGdmData_ClearParams(d);
            internStarRec_PAL_free(d->params);
            d->params = 0;
        }
        if (d->gdm != 0)
            errGdm = GDM_Free(&d->gdm);
        errMutex = StarRec_PAL_MutexDeInit(&d->mutex);
        internStarRec_PAL_free(d);
        if ((errMutex | errTiming | errParse | errThread | errQueue | errGdm | errParams) != 0)
            ret = 1;
    }
    return ret;
}
