/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Modem {
    void *owner;
    char pad4[0x54 - 4];
    char opened;
    char pad55[0x94 - 0x55];
    char started;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int Modem_Common_SysCallResp(struct Modem *m, void *resp, const char *name, const char *value) __asm__("FUN_081650b8");

int sModem_Close_SysCallCB(struct Modem *m, int *call) __asm__("FUN_081652dc");

int sModem_Close_SysCallCB(struct Modem *m, int *call)
{
    struct Modem *p = m;
    int ret = 0;
    void *resp = 0;
    const char *result = "MODEM_RESULT_PARAMETER_ERROR";

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sModem_Close_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sModem_Close_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sModem_Close_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    }
    if (ret != 1)
        result = "MODEM_RESULT_OK";
    if (Modem_Common_SysCallResp(p, resp, "result", result) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(p->owner,
            "sModem_Close_SysCallCB(), function call Modem_Common_SysCallResp() failed.");
    }
    p->started = 0;
    p->opened = 0;
    return ret;
}
