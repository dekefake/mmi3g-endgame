/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DunChannel {
    char data[0x9c];
};

struct Dun {
    void *owner;
    char pad4[0x54 - 4];
    struct DunChannel ch0;
    struct DunChannel ch1;
    int pad18c;
    int open;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int Dun_Common_SysCallResp(struct Dun *m, void *resp, const char *name, const char *value) __asm__("FUN_08166834");
void sDun_ClearChannel(struct DunChannel *c) __asm__("FUN_081667f8");

int sDun_Close_SysCallCB(struct Dun *s, int *call) __asm__("FUN_081668d0");

int sDun_Close_SysCallCB(struct Dun *s, int *call)
{
    struct Dun *m = s;
    int ret = 0;
    void *resp = 0;
    const char *result = "DUN_RESULT_PARAMETER_ERROR";

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_Close_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_Close_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDun_Close_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    }
    if (ret != 1)
        result = "DUN_RESULT_OK";
    if (Dun_Common_SysCallResp(m, resp, "result", result) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(m->owner,
            "sDun_Close_SysCallCB(), function call Dun_Common_SysCallResp() failed.");
    }
    m->open = 0;
    sDun_ClearChannel(&m->ch1);
    sDun_ClearChannel(&m->ch0);
    return ret;
}
