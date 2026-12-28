/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[0x5f0 - 0x5b0];
    char prefix[1];
};

struct DDPhonebookInfo;

struct DDReq {
    void *owner;
    struct DDPhonebookInfo *info;
};

struct DDResp {
    void *owner;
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
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDD_DASelectModel_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08085ed0");
int sDD_DASelectModel_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_08085f80");

extern const char d_08290d14[] __asm__("d_08290d14");

int DD_DASelectModel_Call(struct DD *m, struct DDPhonebookInfo *pPhoneModelData) __asm__("FUN_08085d5c");

int DD_DASelectModel_Call(struct DD *m, struct DDPhonebookInfo *pPhoneModelData)
{
    struct SysCallResp sc;
    struct DDResp resp;
    struct DDReq req;
    int ret = 1;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m != 0) {
        if (pPhoneModelData == 0)
            CDispatcher_SendError2Router(m->owner, "DD_DASelectModel_Call(), invalid parameter \"pPhoneModelData\".");
        else if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SelectModel") > 63)
            CDispatcher_SendError2Router(m->owner,
                "DD_DASelectModel_Call(), system call name for <data access>__SelectModel too long.");
        else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SelectModel");
            req.owner = m->owner;
            resp.owner = m->owner;
            req.info = pPhoneModelData;
            resp.result = 0;
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sDD_DASelectModel_callDataComposeFunc,
                                               &resp, sDD_DASelectModel_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DD_DASelectModel_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.result == 1)
                        ret = 0;
                    else if (resp.result == 2)
                        CDispatcher_SendInfo2Router(m->owner, "DD_DASelectModel_Call(), phone model not supported.");
                    else
                        CDispatcher_SendError2Router(m->owner,
                            "DD_DASelectModel_Call(), system call <data access>_SelectModel failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "DD_DASelectModel_Call(), system call <data access>_SelectModel timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "DD_DASelectModel_Call(), function call SysCallMgr_Send() failed.");
                }
        }
    }
    return ret;
}
