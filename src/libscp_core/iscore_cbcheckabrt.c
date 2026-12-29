#include "scp.h"

typedef struct ISCoreChk {
    void *disp;
    int a4[2];
    StarRec_PAL_Mutex mutex;
    int a16[5];
    unsigned int state;
    int active;
} ISCoreChk;

int CDispatcher_SendError2Router(void *d, const char *text);
int sISCore_Interrupt(ISCoreChk *c);
int sISCore_CBCheckAbrt(void *userData, int *msg);

int sISCore_CBCheckAbrt(void *userData, int *msg)
{
    int ret = 0;
    ISCoreChk *c = (ISCoreChk *)userData;

    if (c == NULL) {
        ret = 1;
    } else if (msg == NULL) {
        CDispatcher_SendError2Router(c->disp, "sISCore_CBCheckAbrt(): invalid parameter.");
        ret = 1;
    } else if (*msg != 3) {
        CDispatcher_SendError2Router(c->disp, "sISCore_CBCheckAbrt(): invalid parameter.");
        ret = 1;
    } else if (StarRec_PAL_MutexWait(c->mutex) != 0) {
        CDispatcher_SendError2Router(c->disp, "sISCore_CBCheckAbrt(): StarRec_PAL_MutexWait() failed.");
        ret = 1;
    } else {
        if (c->state - 1 <= 1 && c->active == 0) {
            if (sISCore_Interrupt(c) != 0) {
                CDispatcher_SendError2Router(c->disp, "sISCore_CBCheckAbrt(): sISCore_AbortThreadStart() failed.");
                ret = 1;
            }
        }
        if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
            CDispatcher_SendError2Router(c->disp, "sISCore_CBCheckAbrt(): StarRec_PAL_MutexSignal() failed.");
            ret = 1;
        }
    }
    return ret;
}
