/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x2b8 - 0x20];
    char phonePrefix[1];
};

struct PB_pbProperties {
    long used;
    long total;
    long firstIndex;
    long lastIndex;
};

struct PB_propertyReq {
    void *owner;
    int type;
};

struct PB_propertyResp {
    void *owner;
    struct PB_pbProperties *pProperties;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sPB_PhoneReadPbProperty_callDataComposeFunc(void *gcf, void *data) __asm__("FUN_08058a10");
int sPB_PhoneReadPbProperty_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08058aa4");

int PB_PhoneReadPhonebookProperty_Call(struct PB *m, int type, struct PB_pbProperties *pProperties,
                                       int *pPhoneResult) __asm__("FUN_08058884");

int PB_PhoneReadPhonebookProperty_Call(struct PB *m, int type, struct PB_pbProperties *pProperties,
                                       int *pPhoneResult)
{
    struct PB_propertyResp resp;
    struct SysCallResp sc = {0};
    char name[128] = "";
    struct PB_propertyReq req;
    int ret = 0;

    if (m == 0)
        ret = 2;
    else if (pProperties == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "PB_PhoneReadPhonebookProperty_Call(), invalid parameter \"pProperties\".");
    } else if (pPhoneResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "PB_PhoneReadPhonebookProperty_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.owner = m->owner;
        pProperties->used = 0;
        pProperties->total = 0;
        pProperties->firstIndex = 0;
        pProperties->lastIndex = 0;
        resp.result = ret;
        resp.owner = m->owner;
        resp.pProperties = pProperties;
        req.type = type;
        if (StarRec_PAL_strlen(m->phonePrefix) + StarRec_PAL_strlen("_ReadPhonebookProperty") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "PB_PhoneReadPhonebookProperty_Call(), system call name for <phone>_ReadPhonebookProperty too long.");
        } else {
            StarRec_PAL_strcpy(name, m->phonePrefix);
            StarRec_PAL_strcat(name, "_ReadPhonebookProperty");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sPB_PhoneReadPbProperty_callDataComposeFunc,
                                               &resp, sPB_PhoneReadPbProperty_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "PB_PhoneReadPhonebookProperty_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 30);
                switch (ret) {
                case 0:
                    *pPhoneResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "PB_PhoneReadPhonebookProperty_Call(), system call timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "PB_PhoneReadPhonebookProperty_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
