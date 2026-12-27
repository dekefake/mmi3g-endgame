#include "scp.h"

extern const char monitorOk[] __attribute__((visibility("hidden")));
extern const char monitorErrorKey[] __attribute__((visibility("hidden")));

typedef struct RcSvc {
    void *disp;
    int a4[8];
    void *router;
    int a40[14];
    int state;
} RcSvc;

int CDispatcher_SendError2Router(void *d, const char *text);
int GCFRouter_SetMonitorCallback(void *router, void *cb, void *arg);
int SSSMonitor_GCFMonitorCB(void *a, void *b);
int monitorSvcSendFVResp(RcSvc *s, int *msg, const char *key, const char *value, int a, int b);
int sMonitorSvc_CBSetRouterCallback(RcSvc *s, int *msg);

int sMonitorSvc_CBSetRouterCallback(RcSvc *s, int *msg)
{
    int ret = 0;
    const char *result = monitorOk;
    int type;
    RcSvc *d;

    if (s == NULL) {
        ret = 1;
    } else {
        if (d = s, msg == NULL) {
            CDispatcher_SendError2Router(s->disp, "monitorSetRouterCallbackCb(): invalid message.");
            ret = 1;
        } else if ((type = *msg) != 1) {
            CDispatcher_SendError2Router(s->disp, "monitorSetRouterCallbackCb(): invalid message type.");
            ret = 1;
        } else if (s->state == 0) {
            if (GCFRouter_SetMonitorCallback(s->router, SSSMonitor_GCFMonitorCB, d) != 0) {
                CDispatcher_SendError2Router(d->disp,
                                             "monitorSetRouterCallbackCb(): GCFRouter_SetMonitorCallback() failed.");
                ret = 1;
            } else {
                s->state = type;
            }
        }
        if (ret == 0 && monitorSvcSendFVResp(d, msg, monitorErrorKey, result, 0, 0) != 0) {
            CDispatcher_SendError2Router(d->disp, "monitorSetRouterCallbackCb(): monitorSvcSendFVResp() failed.");
            ret = 1;
        }
    }
    return ret;
}
