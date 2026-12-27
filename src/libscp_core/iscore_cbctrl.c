#include "scp.h"

typedef struct ISCore {
    void *disp;
    int a[8];
    int state;
} ISCore;

int CDispatcher_SendError2Router(void *d, const char *text);
int sISCore_Abort(ISCore *c);
int sISCore_Reset(ISCore *c);
int sISCore_CBCtrlReset(ISCore *c, void *msg);
int sISCore_CBCtrlStop(ISCore *c);

int sISCore_CBCtrlReset(ISCore *c, void *msg)
{
    int ret = 0;

    if (c == NULL) {
        ret = 1;
    } else if (msg == NULL) {
        CDispatcher_SendError2Router(c->disp, "sISCore_CBCtrlReset(): invalid parameter.");
        ret = 1;
    } else if (sISCore_Abort(c) != 0) {
        CDispatcher_SendError2Router(c->disp, "sISCore_CBCtrlReset(): sISCore_Abort() failed.");
        ret = 1;
    } else if (sISCore_Reset(c) != 0) {
        CDispatcher_SendError2Router(c->disp, "sISCore_CBCtrlReset(): sISCore_Reset() failed.");
        ret = 1;
    }
    return ret;
}

int sISCore_CBCtrlStop(ISCore *c)
{
    int ret = 0;

    if (c == NULL) {
        ret = 1;
    } else if (sISCore_Abort(c) != 0) {
        CDispatcher_SendError2Router(c->disp, "sISCore_CBCtrlReset(): sISCore_Abort() failed.");
        ret = 1;
    } else {
        c->state = 3;
    }
    return ret;
}
