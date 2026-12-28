/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *eventMgr;
};

struct MCtrl_inst {
    int f0;
    char mediaName[0x174 - 4];
    int f174;
    char pad178[0x18c - 0x178];
    char addr[0x1a0 - 0x18c];
};

struct MediaDisconnected_evt {
    struct MCtrl *m;
    char *mediaName;
    char *address;
    int service;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sMCtrl_MediaDisconnected_eventDataComposeFunc(void *gcf, struct MediaDisconnected_evt *evt) __asm__("FUN_0822e238");
int MCtrl_MediaDisconnected_Event(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822e1b4");

int MCtrl_MediaDisconnected_Event(struct MCtrl *m, struct MCtrl_inst *inst)
{
    int ret = 0;
    struct MediaDisconnected_evt evt;
    int r;

    if (m == 0)
        ret = 1;
    else if (inst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "MCtrl_MediaDisconnected_Event(), invalid parameter \"pInstData\".");
    } else {
        evt.m = m;
        evt.mediaName = inst->mediaName;
        evt.address = inst->addr;
        r = EventMgr_Send(m->eventMgr, "MEDIACTRL_MEDIA_DISCONNECTED", &evt,
            sMCtrl_MediaDisconnected_eventDataComposeFunc);
        if (r != 0 && r != 3) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "MCtrl_MediaDisconnected_Event(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}

int sMCtrl_MediaDisconnected_eventDataComposeFunc(void *gcf, struct MediaDisconnected_evt *evt)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (evt == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "media_name", evt->mediaName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(evt->m->owner,
            "sMCtrl_MediaDisconnected_eventDataComposeFunc(), GCFStruct_AppendStringFV() failed for parameter media_name.");
    }
    return ret;
}
