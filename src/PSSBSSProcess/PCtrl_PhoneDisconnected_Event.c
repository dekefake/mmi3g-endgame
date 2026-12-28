/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
    char pad4[0x24 - 4];
    void *eventMgr;
};

struct PCtrlInst {
    int f00;
    char name[0x138 - 4];
    char address[4];
};

struct PhoneDisconnected_evt {
    struct PCtrl *p;
    char *name;
    char *address;
    int service;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sPCtrl_PhoneDisconnected_eventDataComposeFunc(void *gcf, struct PhoneDisconnected_evt *evt) __asm__("FUN_08146c24");
int PCtrl_PhoneDisconnected_Event(struct PCtrl *p, struct PCtrlInst *pInstData) __asm__("FUN_08146ba0");

int PCtrl_PhoneDisconnected_Event(struct PCtrl *p, struct PCtrlInst *pInstData)
{
    int ret = 0;
    struct PhoneDisconnected_evt evt;
    int r;

    if (p == 0)
        ret = 1;
    else if (pInstData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "PCtrl_PhoneDisconnected_Event(), invalid parameter \"pInstData\".");
    } else {
        evt.p = p;
        evt.name = pInstData->name;
        evt.address = pInstData->address;
        r = EventMgr_Send(p->eventMgr, "PHONECTRL_PHONE_DISCONNECTED", &evt,
            sPCtrl_PhoneDisconnected_eventDataComposeFunc);
        if (r != 0 && r != 3) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_PhoneDisconnected_Event(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}

int sPCtrl_PhoneDisconnected_eventDataComposeFunc(void *gcf, struct PhoneDisconnected_evt *evt)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (evt == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "phone_name", evt->name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->p->owner,
            "sPCtrl_PhoneDisconnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter phone_name.");
    }
    return ret;
}
