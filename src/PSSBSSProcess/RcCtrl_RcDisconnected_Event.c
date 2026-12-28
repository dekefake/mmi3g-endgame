/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *eventMgr;
};

struct RcCtrl_inst {
    char name[0xb4];
    char address[0x20];
};

struct RcConnected_evt {
    struct RcCtrl *rc;
    char *name;
    char *address;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int sRcCtrl_RcConnected_eventDataComposeFunc(void *gcf, struct RcConnected_evt *evt) __asm__("FUN_0811fd08");
int RcCtrl_RcDisconnected_Event(struct RcCtrl *rc, struct RcCtrl_inst *pRcData) __asm__("FUN_0811fef0");

int RcCtrl_RcDisconnected_Event(struct RcCtrl *rc, struct RcCtrl_inst *pRcData)
{
    int ret = 0;
    struct RcConnected_evt evt;
    int r;

    if (rc == 0)
        ret = 1;
    else if (pRcData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcDisconnected_Event(), invalid parameter \"pRcData\".");
    } else {
        evt.rc = rc;
        evt.name = pRcData->name;
        evt.address = pRcData->address;
        r = EventMgr_Send(rc->eventMgr, "RCCTRL_RC_DISCONNECTED", &evt, sRcCtrl_RcConnected_eventDataComposeFunc);
        if (r != 0 && r != 3) {
            ret = 1;
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RcDisconnected_Event(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}
