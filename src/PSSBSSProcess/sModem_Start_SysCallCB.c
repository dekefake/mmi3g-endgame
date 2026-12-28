/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Modem {
    void *owner;
    char pad4[0x54 - 4];
    char readName[0x94 - 0x54];
    char writeName[0xd8 - 0x94];
    int handle;
    int maxRead;
    int maxWrite;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int Modem_Common_SysCallResp(struct Modem *m, void *resp, const char *name, const char *value) __asm__("FUN_081650b8");

int sModem_Start_SysCallCB(struct Modem *m, int *call) __asm__("FUN_08165154");

int sModem_Start_SysCallCB(struct Modem *m, int *call)
{
    struct Modem *p = m;
    int ret = 0;
    int open = 0;
    void *resp = 0;
    const char *result = "MODEM_RESULT_SYSTEM_ERROR";

    if (m->readName[0] != 0 && m->writeName[0] != 0)
        open = 1;
    if (p == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sModem_Start_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sModem_Start_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sModem_Start_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else if (GCFStruct_AppendStringFV(resp, "write_call_name", open ? p->writeName : "void") != 0
               || GCFStruct_AppendStringFV(resp, "read_call_name", open ? p->readName : "void") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sModem_Start_SysCallCB(), function call GCFStruct_AppendStringFV() failed");
    } else if (GCFStruct_AppendIntFV(resp, "handle", open ? p->handle : -1) != 0
               || GCFStruct_AppendIntFV(resp, "max_read", open ? p->maxRead : -1) != 0
               || GCFStruct_AppendIntFV(resp, "max_write", open ? p->maxWrite : -1) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sModem_Start_SysCallCB(), function call GCFStruct_AppendIntFV() failed");
    }
    if (ret != 1)
        result = "MODEM_RESULT_OK";
    if (Modem_Common_SysCallResp(p, resp, "result", result) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(p->owner,
            "sModem_Start_SysCallCB(), function call Modem_Common_SysCallResp() failed.");
    }
    return 0;
}
