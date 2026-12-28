/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct PhoneEvent {
    char pad00[0x14];
    union { int v; } value;
    char pad18[0x90 - 0x18];
};

struct sPhone {
    void *owner;
    char pad04[0xc70 - 0x04];
    void *sysCallMgr;
    char padc74[0xeec - 0xc74];
    const char *dstAddr;
    char padef0[0xf90 - 0xef0];
    void *eventMgr;
    char padf94[0xfe8 - 0xf94];
    int nadPower;
    char padfec[0xff0 - 0xfec];
    int nadState;
    int powerState;
    char padff8[0x100c - 0xff8];
    int timer;
    int timerArg;
    void *powerReq;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int Timer_Stop(int timer, int arg) __asm__("StarRec_PAL_TimerStop");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int sPhone_AppendEvPowerState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137690");
int sPhone_AppendNadPower(void *gcf, struct sPhone *p) __asm__("FUN_08137720");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_ProcessNADPower(void *h, void *gcf) __asm__("FUN_0813c9e4");

static int sPhone_GetNADIODump(struct sPhone *p)
{
    int fail = 0;
    struct GCFStruct *gcf = 0;

    if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_GetNADIODump(): GCFStruct_Init() failed.");
        fail = 1;
    } else if (GCFStruct_AddGCFAddr(&gcf->dst, "NetAccess_GetIODump") != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_GetNADIODump(): GCFStruct_AddGCFAddr() failed.");
        fail = 1;
    } else if (GCFStruct_AddGCFAddr(&gcf->src, p->dstAddr) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_GetNADIODump(): GCFStruct_AddGCFAddr() failed.");
        fail = 1;
    } else if (SysCallMgr_GetNextCallId(p->sysCallMgr, &gcf->seq) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_GetNADIODump(): SysCallMgr_GetNextCallId() failed.");
        fail = 1;
    } else {
        gcf->type = 1;
        if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetNADIODump(): CDispatcher_SendGCFStruct2Router() failed.");
            fail = 1;
        }
    }
    if (fail != 0 && gcf != 0) {
        internStarRec_PAL_free(gcf);
        gcf = 0;
    }
    return fail;
}

int sPhone_ProcessNADPower(void *h, void *gcf)
{
    struct sPhone *p;
    int err = 0;
    int dump = 0;
    struct PhoneEvent ev;
    const char *state = 0;
    int r;

    if (h == 0)
        err = 1;
    else if (p = h, gcf == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_ProcessNADPower(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_GetIdentifier(gcf, "power_state", &state) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_ProcessNADPower(): GCFStruct_GetIdentifier(state) failed.");
        err = 1;
    } else {
        if (StarRec_PAL_strcmp(state, "UNDEFINED") == 0)
            p->nadPower = 0;
        else if (StarRec_PAL_strcmp(state, "CHECK") == 0)
            p->nadPower = 1;
        else if (StarRec_PAL_strcmp(state, "OFF") == 0) {
            if ((unsigned int)(p->nadState - 4) <= 1 || p->powerState == 2 || p->nadPower == 1
                || p->nadPower == 0 || p->powerState == 3) {
                if (p->powerState == 2 && p->powerReq != 0) {
                    Timer_Stop(p->timer, p->timerArg);
                    if (sPhone_SendGCFResp(p, p->powerReq, "result", "PHONE_RESULT_OK") != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_ProcessNADPower(): sPhone_SendGCFResp() failed.");
                    }
                    p->powerReq = 0;
                }
                p->nadPower = 2;
                p->powerState = 3;
                ev.value.v = 3;
                r = EventMgr_Send(p->eventMgr, "PHONE_EV_POWERSTATE", &ev, sPhone_AppendEvPowerState);
                if (r != 0 && r != 3) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessEvent(): EventMgr_Send() failed.");
                    err = 1;
                }
            } else {
                dump = 1;
                p->nadPower = 4;
                if ((r = sPhone_GetNADIODump(p)) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ProcessNADPower(): EventMgr_Send() failed.");
                    err = 1;
                }
            }
        } else if (StarRec_PAL_strcmp(state, "ON") == 0)
            p->nadPower = 3;
        else
            p->nadPower = 0;
        if (dump == 0) {
            r = EventMgr_Send(p->eventMgr, "PHONE_EV_NADPOWER", p, sPhone_AppendNadPower);
            if (r != 0 && r != 3) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ProcessNADPower(): EventMgr_Send() failed.");
                err = 1;
            }
        }
    }
    return err;
}
