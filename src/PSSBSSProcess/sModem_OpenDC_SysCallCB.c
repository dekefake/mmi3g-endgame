/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Modem {
    void *owner;
    char pad4[0x54 - 4];
    char readName[64];
    char writeName[64];
    void *resp;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int Modem_TypeFromString(const char *s, int *value) __asm__("FUN_081665ec");
int Modem_DataModeFromString(const char *s, int *value) __asm__("FUN_08166608");
int Modem_LineFromString(const char *s, int *value) __asm__("FUN_08166624");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int sModem_ChatStart(struct Modem *m, char *script) __asm__("FUN_08165de4");
int Modem_Common_SysCallResp(struct Modem *m, void *resp, const char *name, const char *value) __asm__("FUN_081650b8");

int sModem_OpenDC_SysCallCB(struct Modem *m, int *call) __asm__("FUN_08165fb8");

const char *modem_dialFmt __asm__("d_083b2668") = 
    "TIMEOUT 30 ABORT 'NO CARRIER' ABORT BUSY ABORT ERROR ABORT 'NO DIALTONE'  ''   ATZ  OK    AT+CBST=%d,%d,%d  OK    ATDT%s  CONNECT  '' ";

int sModem_OpenDC_SysCallCB(struct Modem *m, int *call)
{
    register struct Modem *p __asm__("r10") = m;
    int ret = 0;
    int open = 0;
    const char *result = "MODEM_RESULT_SYSTEM_ERROR";
    void *resp = 0;
    const char *number = 0;
    const char *typeStr = 0;
    int type;
    const char *modeStr = 0;
    int datamode;
    const char *lineStr = 0;
    int line;
    int dial;
    int mode;
    int fail;
    int ln;
    register const char *fmt __asm__("r13");
    const char *num;
    char *buf;
    unsigned int len;

    if (m->readName[0] != 0 && m->writeName[0] != 0)
        open = 1;
    if (p == 0)
        ;
    else if (call == 0)
        CDispatcher_SendError2Router(p->owner, "sModem_OpenDC_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    else if (*call != 1)
        CDispatcher_SendError2Router(p->owner, "sModem_OpenDC_SysCallCB(), invalid message type.");
    else if (GCFStruct_CreateRespHeader(call, &resp) != 0)
        CDispatcher_SendError2Router(p->owner,
            "sModem_OpenDC_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_AppendStringFV(resp, "write_call_name", open ? p->writeName : "void") != 0
             || GCFStruct_AppendStringFV(resp, "read_call_name", open ? p->readName : "void") != 0)
        CDispatcher_SendError2Router(p->owner,
            "sModem_OpenDC_SysCallCB(), function call GCFStruct_AppendStringFV() failed");
    else if (GCFStruct_AppendIntFV(resp, "handle", open ? p->handle : -1) != 0)
        CDispatcher_SendError2Router(p->owner,
            "sModem_OpenDC_SysCallCB(), function call GCFStruct_AppendIntFV() failed");
    else {
        if (GCFStruct_GetString(call, "number", &number) != 0) {
            result = "MODEM_RESULT_PARAMETER_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "sModem_OpenDC_SysCallCB(), GCFStruct_GetString() failed for parameter number.");
        } else if (GCFStruct_GetIdentifier(call, "type", &typeStr) != 0 || Modem_TypeFromString(typeStr, &type) != 0) {
            result = "MODEM_RESULT_PARAMETER_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "sModem_Open_SysCallCB(), GCFStruct_GetIdentifier() failed for parameter type.");
        } else if (GCFStruct_GetIdentifier(call, "datamode", &modeStr) != 0 || Modem_DataModeFromString(modeStr,
            &datamode) != 0) {
            result = "MODEM_RESULT_PARAMETER_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "sModem_Open_SysCallCB(), GCFStruct_GetIdentifier() failed for parameter datamode.");
        } else if (GCFStruct_GetIdentifier(call, "line", &lineStr) != 0 || Modem_LineFromString(lineStr, &line) != 0) {
            result = "MODEM_RESULT_PARAMETER_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "sModem_Open_SysCallCB(), GCFStruct_GetIdentifier() failed for parameter line.");
        } else if (p->writeName[0] == 0 || p->readName[0] == 0) {
            result = "MODEM_RESULT_NOT_ALLOWED";
            ret = 1;
            CDispatcher_SendError2Router(p->owner, "sModem_Open_SysCallCB(),not set up (opened).");
        } else if (p->resp != 0) {
            result = "MODEM_RESULT_NOT_ALLOWED";
            ret = 1;
            CDispatcher_SendError2Router(p->owner, "sModem_Open_SysCallCB(),busy.");
        }
        if (ret == 1) {
            if (Modem_Common_SysCallResp(p, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(p->owner,
                    "sModem_OpenDC_SysCallCB(), function call Modem_Common_SysCallResp() failed.");
            }
        } else {
            num = number;
            p->resp = resp;
            fmt = modem_dialFmt;
            dial = 71;
            if (type == 0)
                dial = 12;
            mode = 0;
            if (datamode == 1)
                mode = 1;
            ln = 1;
            if (line == 0)
                ln = 0;
            fail = 0;
            len = StarRec_PAL_strlen(fmt);
            len += StarRec_PAL_strlen(num);
            buf = internStarRec_PAL_malloc(len + 20);
            if (buf == 0)
                goto err;
            if (StarRec_PAL_sprintf(buf, fmt, dial, mode, ln, num) < 0 || sModem_ChatStart(p, buf) != 0) {
                internStarRec_PAL_free(buf);
            err:
                fail = 1;
            }
            if (fail) {
                if (Modem_Common_SysCallResp(p, resp, "result", "MODEM_RESULT_SYSTEM_ERROR") != 0) {
                    GCFStruct_FreeGCFStruct(resp);
                    CDispatcher_SendError2Router(p->owner,
                        "sModem_OpenDC_SysCallCB(), function call Modem_Common_SysCallResp() failed.");
                }
                p->resp = 0;
            }
        }
    }
    return 0;
}
