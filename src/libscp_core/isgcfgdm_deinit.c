#include "scp.h"

typedef struct ISGcfGdm {
    void *core;
    void *disp;
    void *svc;
    void *comp;
    int a16;
    StarRec_PAL_Mutex mutex;
} ISGcfGdm;

int CDispatcher_SendError2Router(void *d, const char *text);
int sISGcfGdm_Reset(ISGcfGdm *s);

int ISGcfGdm_DeInit(ISGcfGdm **pp)
{
    int ret = 0;
    ISGcfGdm *s = NULL;

    if (pp == NULL) {
        ret = 1;
    } else if (*pp == NULL) {
        ret = 1;
    } else if (s = *pp, StarRec_PAL_MutexWait(s->mutex) != 0) {
        CDispatcher_SendError2Router(s->disp, "ISGcfGdm_DeInit(): StarRec_PAL_MutexWait() failed.");
        ret = 1;
    } else if (sISGcfGdm_Reset(s) != 0) {
        CDispatcher_SendError2Router(s->disp, "ISGcfGdm_DeInit(): sISGcfGdm_Reset() failed.");
        ret = 1;
    } else if (StarRec_PAL_MutexDeInit(&s->mutex) != 0) {
        CDispatcher_SendError2Router(s->disp, "ISGcfGdm_DeInit(): StarRec_PAL_MutexDeInit() failed.");
        ret = 1;
    } else {
        internStarRec_PAL_free(s);
        *pp = NULL;
    }
    return ret;
}
