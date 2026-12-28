/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x2b8 - 0x20];
    char phonePrefix[1];
};

struct PB_readEntryReq {
    int type;
    int first;
    int last;
};

struct PB_entryResp {
    void **ppEntries;
    long *pNumOfEntries;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sPB_PhoneReadPhonebookEntry_callDataComposeFunc(void *gcf, void *data) __asm__("FUN_08059058");
int sPB_PhoneReadPhonebookEntry_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080590e4");

int PB_PhoneReadPhonebookEntry_Call(struct PB *m, int type, int first, int last, void **ppPBEntries,
                                    long *pNumOfEntries, int *pPhoneResult) __asm__("FUN_08058ec4");

int PB_PhoneReadPhonebookEntry_Call(struct PB *m, int type, int first, int last, void **ppPBEntries,
                                    long *pNumOfEntries, int *const pPhoneResult)
{
    struct PB_readEntryReq req;
    struct PB_entryResp resp;
    struct SysCallResp sc = {0};
    int ret = 0;

    char name[64] = "";
    if (m == 0)
        ret = 2;
    else if (ppPBEntries == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "PB_PhoneGetPhonebooks_Call(), invalid parameter \"ppPBEntries\".");
    } else if (pNumOfEntries == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "PB_PhoneGetPhonebooks_Call(), invalid parameter \"pNumOfEntries\".");
    } else if (pPhoneResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "PB_PhoneGetPhonebooks_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        *pNumOfEntries = 0;
        *ppPBEntries = 0;
        resp.result = ret;
        resp.ppEntries = ppPBEntries;
        req.first = first;
        req.last = last;
        resp.pNumOfEntries = pNumOfEntries;
        req.type = type;
        if (StarRec_PAL_strlen(m->phonePrefix) + StarRec_PAL_strlen("_ReadPhonebookEntry") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "PB_PhoneGetPhonebooks_Call(), system call name for <phone>__ReadPhonebookEntry too long.");
        } else {
            StarRec_PAL_strcpy(name, m->phonePrefix);
            StarRec_PAL_strcat(name, "_ReadPhonebookEntry");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                               sPB_PhoneReadPhonebookEntry_callDataComposeFunc, &resp,
                                               sPB_PhoneReadPhonebookEntry_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "PB_PhoneReadPhonebookEntry_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    *pPhoneResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "PB_PhoneReadPhonebookEntry_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PB_PhoneReadPhonebookEntry_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
