/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct sSimService {
    void *owner;
    char pad04[0x38];
    const char *addr0;
    const char *addr1;
    char pad44[0x44];
    const char *srcAddr;
};

int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int sSimService_GetNextCallId(struct sSimService *s, int *id) __asm__("FUN_08154e58");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int sSimService_SIMClientExec(struct sSimService *s, int cmd, const char *param) __asm__("FUN_08154eb0");

int sSimService_SIMClientExec(struct sSimService *handle, int cmd, const char *param)
{
    struct sSimService *s = 0;
    struct GCFStruct *gcf = 0;
    int ret = 0;
    const char *addr = 0;

    if (handle == 0)
        ret = -1;
    else if (s = handle, param == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SIMClientExec()  : invalid parameter.");
        ret = -1;
    } else if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SIMClientExec()  : GCFStruct_Init() failed.");
        ret = -1;
    } else {
        switch (cmd) {
        case 0:
            addr = s->addr0;
            break;
        case 1:
            addr = s->addr1;
            break;
        default:
            ret = -1;
            CDispatcher_SendError2Router(s->owner, "sSimService_SIMClientExec()  : invalid command.");
            break;
        }
        if (GCFStruct_AddGCFAddr(&gcf->dst, addr) != 0
            || GCFStruct_AddGCFAddr(&gcf->src, s->srcAddr) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_SIMClientExec()  : GCFStruct_AddGCFAddr() failed.");
            ret = -1;
        } else if (sSimService_GetNextCallId(s, &gcf->seq) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_SIMClientExec()  : SysCallMgr_GetNextCallId() failed.");
            ret = -1;
        } else {
            gcf->type = 1;
            if (GCFStruct_AppendStringFV(gcf, "param", param) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_SIMClientExec()  : GCFStruct_AppendStringFV() failed.");
                ret = -1;
            } else if (CDispatcher_SendGCFStruct2Router(s->owner, gcf) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_SIMClientExec()  : CDispatcher_SendGCFStruct2Router() failed.");
                ret = -1;
            }
        }
        if (ret != 0 && gcf != 0)
            GCFStruct_FreeGCFStruct(gcf);
    }
    return ret;
}
