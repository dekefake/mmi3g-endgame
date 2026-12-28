/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x18 - 4];
    void *sysCallMgr;
};

struct RcProfile {
    int profile;
};

struct RcSlot {
    char name[0x88];
    struct RcProfile *profile;
    char pad8c[0xb4 - 0x8c];
    char address[0xdc - 0xb4];
    int callId;
};

struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int Profile_ToString(int value, const char **s) __asm__("FUN_08102c04");
int RcCtrl_RcSwdl_Connection(struct RcCtrl *rc, struct RcSlot *slot, int connect) __asm__("FUN_0810471c");

int RcCtrl_RcSwdl_Connection(struct RcCtrl *rc, struct RcSlot *slot, int connect)
{
    int failed = 1;
    struct GCFStruct *gcf = 0;
    const char *service;
    int rv;

    if (slot == 0)
        return 1;
    if (rc == 0)
        return 1;
    if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Connection: GCFStruct_Init() failed.");
    } else if (GCFStruct_AddGCFAddr(&gcf->src, "RcCtrl") != 0) {
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Connection: GCFStruct_AddGCFAddr() failed.");
    } else {
        if (connect)
            rv = GCFStruct_AddGCFAddr(&gcf->dst, "BSS_GAP_ServiceConnect");
        else
            rv = GCFStruct_AddGCFAddr(&gcf->dst, "BSS_GAP_ServiceDisconnect");
        if (rv != 0) {
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Connection: GCFStruct_AddGCFAddr() failed.");
        } else if (GCFStruct_AppendStringFV(gcf, "device", "RcCtrl") != 0) {
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RcSwdl_Connection: GCFStruct_AppendStringFV(device) failed.");
        } else if (GCFStruct_AppendStringFV(gcf, "instance", slot->name) != 0) {
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RcSwdl_Connection: GCFStruct_AppendStringFV(instance) failed.");
        } else if (GCFStruct_AppendStringFV(gcf, "address", slot->address) != 0) {
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RcSwdl_Connection: GCFStruct_AppendStringFV(address) failed.");
        } else {
            if (connect) {
                rv = GCFStruct_AppendStringFV(gcf, "service", "SWDL");
            } else {
                service = 0;
                rv = 1;
                if (Profile_ToString(slot->profile->profile, &service) == 0)
                    rv = GCFStruct_AppendStringFV(gcf, "service", service);
            }
            if (rv != 0) {
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_RcSwdl_Connection: GCFStruct_AppendStringFV(service) failed.");
            } else {
                gcf->type = 1;
                if (SysCallMgr_GetNextCallId(rc->sysCallMgr, &slot->callId) != 0) {
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RcSwdl_Connection: SysCallMgr_GetNextCallId failed.");
                    slot->callId = 42;
                }
                gcf->seq = slot->callId;
                if (CDispatcher_SendGCFStruct2Router(rc->owner, gcf) != 0) {
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RcSwdl_Connection: CDispatcher_SendGCFStruct2Router() failed.");
                    if (gcf != 0) {
                        GCFStruct_FreeGCFStruct(gcf);
                        gcf = 0;
                    }
                } else {
                    failed = 0;
                }
            }
        }
    }
    return failed;
}
