#include "scp.h"

typedef struct ISCoreComp {
    void *disp;
    int a4[2];
    StarRec_PAL_Mutex mutex;
    int a16[5];
    int state;
    int a40[2];
    int list;
} ISCoreComp;

int CDispatcher_SendError2Router(void *d, const char *text);
int sListA_Push(int *list, void *a, void *b);

int sISCore_AddCheckComp(ISCoreComp *c, void *a, void *b);

int sISCore_AddCheckComp(ISCoreComp *c, void *a, void *b)
{
    int ret = 1;

    if (c == NULL) {
        ret = 1;
    } else if (a == NULL) {
        CDispatcher_SendError2Router(c->disp, "ISCore_AddCheckComp(): invalid parameter.");
    } else {
        if (StarRec_PAL_MutexWait(c->mutex) != 0) {
            CDispatcher_SendError2Router(c->disp, "ISCore_AddCheckComp(): StarRec_PAL_MutexWait() failed.");
            ret = 7;
        } else {
            if (c->state != 0) {
                ret = 7;
                CDispatcher_SendError2Router(c->disp, "ISCore_AddCheckComp(): invalid state.");
            } else {
                ret = sListA_Push(&c->list, a, b);
                if (ret != 0) {
                    CDispatcher_SendError2Router(c->disp, "ISCore_AddCheckComp(): ISCore_CheckCompList_AddElem() failed.");
                }
            }
            if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
                CDispatcher_SendError2Router(c->disp, "ISCore_AddCheckComp(): StarRec_PAL_MutexSignal() failed.");
                ret = 7;
            }
        }
    }
    return ret;
}
