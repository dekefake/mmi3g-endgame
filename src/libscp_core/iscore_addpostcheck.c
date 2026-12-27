#include "scp.h"

typedef struct ISCorePc {
    void *disp;
    int a4[2];
    StarRec_PAL_Mutex mutex;
    int a16[5];
    int state;
    int a40[6];
    void *list;
} ISCorePc;

int CDispatcher_SendError2Router(void *d, const char *text);
int sNameListB_Find(void *list, const char *name, void **out);
int sStrNode2_Push(void **list, const char *name, void *a, void *b);
int ISCore_AddPostCheck(ISCorePc *c, const char *name, void *a, void *b);

int ISCore_AddPostCheck(ISCorePc *c, const char *name, void *a, void *b)
{
    ISCorePc *cc = c;
    int ret = 0;
    register const char *n __asm__ ("r11") = name;
    void *pa = a;
    void *elem = NULL;

    if (cc == NULL) {
        ret = 1;
    } else if (name == NULL) {
        CDispatcher_SendError2Router(cc->disp, "ISCore_AddPostCheck(): invalid parameter.");
        ret = 1;
    } else if (*name == 0) {
        CDispatcher_SendError2Router(cc->disp, "ISCore_AddPostCheck(): invalid parameter.");
        ret = 1;
    } else if (a == NULL) {
        CDispatcher_SendError2Router(cc->disp, "ISCore_AddPostCheck(): invalid parameter.");
        ret = 1;
    } else if (StarRec_PAL_MutexWait(cc->mutex) != 0) {
        CDispatcher_SendError2Router(cc->disp, "ISCore_AddPostCheck(): StarRec_PAL_MutexWait() failed.");
        ret = 7;
    } else {
        if (cc->state != 1) {
            CDispatcher_SendError2Router(cc->disp, "ISCore_AddPostCheck(): invalid state.");
            ret = 7;
        } else if (sNameListB_Find(cc->list, n, &elem) != 6) {
            CDispatcher_SendError2Router(cc->disp, "ISCore_AddPostCheck(): ISCore_PostCheckList_GetElem().");
            ret = 7;
        } else if (sStrNode2_Push(&cc->list, n, pa, b) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(cc->disp,
                                         "ISCore_AddPostCheck(): ISCore_PostCheckList_AddElem() failed.");
        }
        if (StarRec_PAL_MutexSignal(cc->mutex) != 0) {
            CDispatcher_SendError2Router(cc->disp, "ISCore_AddPostCheck(): StarRec_PAL_MutexSignal() failed.");
            ret = 7;
        }
    }
    return ret;
}
