/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct Phonebook_sysCall {
    struct Phonebook *m;
    void *resp;
    char address[20];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
unsigned StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int Phonebook_Common_SysCallResp(struct Phonebook *m, void *resp, const char *name, const char *value) __asm__("FUN_0805cb18");
void sPhonebook_DeletePhone(void) __asm__("FUN_08053898");

int sPhonebook_Delete_SysCallCB(struct Phonebook *m, int *call) __asm__("FUN_0805f560");

int sPhonebook_Delete_SysCallCB(struct Phonebook *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *address = 0;
    const char *result = "PB_RESULT_PARAMETER_ERROR";
    struct Phonebook_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_Delete_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_Delete_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_Delete_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetString(call, "address", &address) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_Delete_SysCallCB(), function call GCFStruct_GetString(address) failed.");
        } else if (StarRec_PAL_strlen(address) > 17) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sPhonebook_Delete_SysCallCB(), Bluetooth address is too long.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "PB_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_Delete_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            StarRec_PAL_strncpy(sc->address, address, 18);
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, sPhonebook_DeletePhone) != 0) {
                internStarRec_PAL_free(sc);
                result = "PB_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_Delete_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (Phonebook_Common_SysCallResp(m, resp, "result", result) == 1) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_Delete_SysCallCB(), function call Phonebook_Common_SysCallResp() failed.");
            }
        }
        ret = 0;
    }
    return ret;
}
