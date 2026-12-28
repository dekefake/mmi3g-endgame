/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Modem {
    void *owner;
    char pad4[0xd4 - 4];
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int Modem_Common_SysCallResp(struct Modem *m, void *resp, const char *name, const char *value) __asm__("FUN_081650b8");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *sModem_StrDup(const char *s) __asm__("FUN_08165cb0");
int sModem_ChatStart(struct Modem *m, char *script) __asm__("FUN_08165de4");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

extern const char *const chat_hangup __asm__("d_083b2660");

int sModem_EndDC_SysCallCB(struct Modem *m, int *call) __asm__("FUN_08165e78");

int sModem_EndDC_SysCallCB(struct Modem *m, int *call)
{
    struct Modem *p = m;
    int ret = 0;
    void *resp = 0;
    const char *result = "MODEM_RESULT_SYSTEM_ERROR";
    char *script;
    const char *s;
    int fail;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sModem_EndDC_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sModem_EndDC_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sModem_OpenDC_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else if (m->resp != 0) {
        result = "MODEM_RESULT_NOT_ALLOWED";
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sModem_EndDC_SysCallCB(),busy.");
    }
    if (ret == 1) {
        if (Modem_Common_SysCallResp(p, resp, "result", result) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(p->owner,
                "sModem_EndDC_SysCallCB(), function call Modem_Common_SysCallResp() failed.");
        }
    } else {
        fail = 0;
        p->resp = resp;
        s = chat_hangup;
        StarRec_PAL_strlen(s);
        script = sModem_StrDup(s);
        if (script == 0)
            fail = 1;
        else if (sModem_ChatStart(p, script) != 0) {
            internStarRec_PAL_free(script);
            fail = 1;
        }
        if (fail != 0) {
            if (Modem_Common_SysCallResp(p, resp, "result", "MODEM_RESULT_SYSTEM_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(p->owner,
                    "sModem_EndDC_SysCallCB(), function call Modem_Common_SysCallResp() failed.");
            }
            p->resp = 0;
        }
    }
    return 0;
}
