#include "scp.h"

typedef struct ISSpm {
    void *core;
    void *disp;
    void *svc;
    void *comp;
    int a16;
    StarRec_PAL_Mutex mutex;
} ISSpm;

int CDispatcher_SendError2Router(void *d, const char *text);
int sISSpm_Reset(ISSpm *s);

int ISSpm_DeInit(ISSpm **pp)
{
    int ret = 0;
    ISSpm *s = NULL;

    if (pp == NULL) {
        ret = 1;
    } else if (*pp == NULL) {
        ret = 1;
    } else if (s = *pp, StarRec_PAL_MutexWait(s->mutex) != 0) {
        CDispatcher_SendError2Router(s->disp, "ISSpm_DeInit(): StarRec_PAL_MutexWait() failed.");
        ret = 1;
    } else if (sISSpm_Reset(s) != 0) {
        CDispatcher_SendError2Router(s->disp, "ISSpm_DeInit(): sISSpm_Reset() failed.");
        ret = 1;
    } else if (StarRec_PAL_MutexDeInit(&s->mutex) != 0) {
        CDispatcher_SendError2Router(s->disp, "ISSpm_DeInit(): StarRec_PAL_MutexDeInit() failed.");
        ret = 1;
    } else {
        internStarRec_PAL_free(s);
        *pp = NULL;
    }
    return ret;
}
