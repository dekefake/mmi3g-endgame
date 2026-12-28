/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[52 - 0x0c];
    char prefix[0x5b0 - 52];
    char router[1];
};

struct DDReq {
    void *owner;
    int storage;
};

struct DDResp {
    void *owner;
    void *prop;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDD_PhoneReadPbProperty_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08083ef8");
int sDD_PhoneReadPbProperty_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08083f88");

int DD_PhoneReadPhonebookProperty_Call(struct DD *m, int storage, void *pProperties, int *pResult)
    __asm__("FUN_08083d70");

int DD_PhoneReadPhonebookProperty_Call(struct DD *m, int storage, void *pProperties, int *pResult)
{
    struct DDResp resp;
    struct SysCallResp sc = {0};
    char name[128] = "";
    struct DDReq req;
    int ret = 0;

    if (m == 0)
        ret = 2;
    else if (pProperties == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "DD_PhoneReadPhonebookProperty_Call(), invalid parameter \"pProperties\".");
    } else if (pResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "DD_PhoneReadPhonebookProperty_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        resp.result = 0;
        req.owner = m->owner;
        resp.prop = pProperties;
        resp.owner = m->owner;
        req.storage = storage;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_ReadPhonebookProperty") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DD_PhoneReadPhonebookProperty_Call(), system call name for <phone>_ReadPhonebookProperty too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_ReadPhonebookProperty");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sDD_PhoneReadPbProperty_callDataComposeFunc,
                                               &resp, sDD_PhoneReadPbProperty_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhoneReadPhonebookProperty_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 120);
                switch (ret) {
                case 0:
                    *pResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "DD_PhoneReadPhonebookProperty_Call(), system call timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DD_PhoneReadPhonebookProperty_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
