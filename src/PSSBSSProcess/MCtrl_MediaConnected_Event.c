/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *eventMgr;
};

struct MCtrl_inst {
    int f0;
    char mediaName[0x174 - 4];
    int service;
    char pad178[0x18c - 0x178];
    char addr[0x1a0 - 0x18c];
};

struct MediaConnected_evt {
    struct MCtrl *m;
    char *mediaName;
    char *address;
    int service;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int MCtrl_GetServiceTypeString(int type, const char **out) __asm__("FUN_081fb9b0");
int sMCtrl_MediaConnected_eventDataComposeFunc(void *gcf, struct MediaConnected_evt *evt) __asm__("FUN_0822e0f8");
int MCtrl_MediaConnected_Event(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822e06c");

int MCtrl_MediaConnected_Event(struct MCtrl *m, struct MCtrl_inst *inst)
{
    int ret = 0;
    struct MediaConnected_evt evt;
    int r;

    if (m == 0)
        ret = 1;
    else if (inst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "MCtrl_MediaConnected_Event(), invalid parameter \"pInstData\".");
    } else {
        evt.m = m;
        evt.mediaName = inst->mediaName;
        evt.address = inst->addr;
        evt.service = inst->service;
        r = EventMgr_Send(m->eventMgr, "MEDIACTRL_MEDIA_CONNECTED", &evt, sMCtrl_MediaConnected_eventDataComposeFunc);
        if (r != 0 && r != 3) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "MCtrl_MediaConnected_Event(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}

int sMCtrl_MediaConnected_eventDataComposeFunc(void *gcf, struct MediaConnected_evt *evt)
{
    int ret = 0;
    const char *service = 0;

    if (gcf == 0)
        ret = 2;
    else if (evt == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "media_name", evt->mediaName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->m->owner,
            "sMCtrl_MediaConnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter media_name.");
    } else if (GCFStruct_AppendStringFV(gcf, "address", evt->address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->m->owner,
            "sMCtrl_MediaConnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter address.");
    } else if (MCtrl_GetServiceTypeString(evt->service, &service) == 1)
        CDispatcher_SendError2Router(evt->m->owner,
            "sMCtrl_MediaConnected_eventDataComposeFunc(), MCtrl_GetServiceTypeString() failed.");
    else if (GCFStruct_AppendStringFV(gcf, "service", service) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->m->owner,
            "sMCtrl_MediaConnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter service.");
    }
    return ret;
}
