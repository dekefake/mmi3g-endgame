/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    void *gcfMsgMgr;
    char pad10[0x828 - 0x10];
    int dbPluginBusy;
};

struct Phonebook_closeCall {
    struct Phonebook *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *memset(void *d, int c, unsigned n) __asm__("memset");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int SysCallMgr_AbortSysCall(void *mgr, const char *sysCall) __asm__("SysCallMgr_AbortSysCall");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");
int Phonebook_SetControlMode(struct Phonebook *m, int mode) __asm__("FUN_080540fc");
int Phonebook_Common_SysCallResp(struct Phonebook *m, void *resp, const char *name, const char *value) __asm__("FUN_0805cb18");
void PB_GcfMsgMgr_Call_CloseCB(void) __asm__("FUN_08054148");

int sPhonebook_Close_SysCallCB(struct Phonebook *m, int *call) __asm__("FUN_0805d144");

int sPhonebook_Close_SysCallCB(struct Phonebook *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result;
    struct Phonebook_closeCall *sc;

    char name[64] = "";
    result = "PB_RESULT_SYSTEM_ERROR";
    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_Close_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_Close_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_Close_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (Phonebook_GetControlMode(m) != 2) {
            ret = 1;
            result = "PB_RESULT_NOT_ALLOWED";
            CDispatcher_SendError2Router(m->owner, "sPhonebook_Close_SysCallCB(), phonebook not in OPEN mode.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_Close_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            if (m->dbPluginBusy != 0) {
                StarRec_PAL_strcpy(name, "DataBase_PluginExec");
                if (SysCallMgr_AbortSysCall(m->sysCallMgr, name) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sPhonebook_Close_SysCallCB(), function call SysCallMgr_AbortSysCall() failed.");
                }
            }
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            if (Phonebook_SetControlMode(m, 1) != 1) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_Close_SysCallCB(), function call Phonebook_SetControlMode() failed.");
            } else if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, PB_GcfMsgMgr_Call_CloseCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_Close_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (Phonebook_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_Close_SysCallCB(), function call Phonebook_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
