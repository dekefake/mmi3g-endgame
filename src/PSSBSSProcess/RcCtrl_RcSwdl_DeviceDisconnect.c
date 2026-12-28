/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x18 - 4];
    void *sysCallMgr;
};

struct RcSlot {
    char pad0[0xb4];
    char address[1];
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
int RcCtrl_RcSwdl_DeviceDisconnect(struct RcCtrl *rc, struct RcSlot *slot) __asm__("FUN_08104610");

int RcCtrl_RcSwdl_DeviceDisconnect(struct RcCtrl *rc, struct RcSlot *slot)
{
    int failed = 1;
    struct GCFStruct *gcf = 0;
    int callId;
    int rv;

    if (slot == 0)
        return 1;
    if (rc == 0)
        return 1;
    if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_DeviceDisconnect: GCFStruct_Init() failed.");
    } else if (GCFStruct_AddGCFAddr(&gcf->src, "RcCtrl") != 0
               || GCFStruct_AddGCFAddr(&gcf->dst, "BSS_GAP_DeviceDisconnect") != 0) {
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_DeviceDisconnect: GCFStruct_AddGCFAddr() failed.");
    } else if ((rv = GCFStruct_AppendStringFV(gcf, "address", slot->address)) != 0) {
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_DeviceDisconnect: GCFStruct_AppendStringFV() failed.");
    } else {
        gcf->type = 1;
        if (SysCallMgr_GetNextCallId(rc->sysCallMgr, &callId) != 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_DeviceDisconnect: SysCallMgr_GetNextCallId failed.");
        gcf->seq = callId;
        if (CDispatcher_SendGCFStruct2Router(rc->owner, gcf) != 0) {
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RcSwdl_DeviceDisconnect: CDispatcher_SendGCFStruct2Router() failed.");
            if (gcf != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                gcf = 0;
            }
        } else {
            failed = 0;
        }
    }
    return failed;
}
