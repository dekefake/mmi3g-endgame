/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x34 - 0x0c];
    char prefix[0x5b0 - 0x34];
    char router[1];
};

struct DDReq {
    int storage;
    int first;
    int last;
};

struct DDResp {
    void **entries;
    long *numOfEntries;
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
int sDD_PhoneReadPhonebookEntry_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08084510");
int sDD_PhoneReadPhonebookEntry_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_0808459c");

int DD_PhoneReadPhonebookEntry_Call(struct DD *m, int storage, int first, int last, void **ppDDEntries,
                                    long *pNumOfEntries, int *pPhoneResult) __asm__("FUN_0808437c");

const char d_08290d14[128] __asm__("d_08290d14") = "";

int DD_PhoneReadPhonebookEntry_Call(struct DD *m, int storage, int first, int last, void **ppDDEntries,
                                    long *pNumOfEntries, int *const pPhoneResult)
{
    struct DDReq req;
    struct DDResp resp;
    struct SysCallResp sc;
    int ret = 0;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m == 0)
        ret = 2;
    else if (ppDDEntries == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_PhoneGetPhonebooks_Call(), invalid parameter \"ppDDEntries\".");
    } else if (pNumOfEntries == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_PhoneGetPhonebooks_Call(), invalid parameter \"pNumOfEntries\".");
    } else if (pPhoneResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_PhoneGetPhonebooks_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        *pNumOfEntries = 0;
        *ppDDEntries = 0;
        req.first = first;
        req.last = last;
        req.storage = storage;
        resp.entries = ppDDEntries;
        resp.numOfEntries = pNumOfEntries;
        resp.result = 0;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_ReadPhonebookEntry") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DD_PhoneGetPhonebooks_Call(), system call name for <phone>__ReadPhonebookEntry too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_ReadPhonebookEntry");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                               sDD_PhoneReadPhonebookEntry_callDataComposeFunc, &resp,
                                               sDD_PhoneReadPhonebookEntry_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhoneReadPhonebookEntry_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 120);
                switch (ret) {
                case 0:
                    *pPhoneResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "DD_PhoneReadPhonebookEntry_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "DD_PhoneReadPhonebookEntry_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
