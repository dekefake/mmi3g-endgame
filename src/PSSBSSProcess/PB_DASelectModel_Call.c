/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x60 - 0x20];
    char prefix[1];
};

struct PBReq {
    void *owner;
    void *info;
};

struct PBResp {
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
int sPB_DASelectModel_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0805a77c");
int sPB_DASelectModel_respDataDecompFunc(void *pRespGCFStruct, struct PBResp *pResp) __asm__("FUN_0805a82c");

int PB_DASelectModel_Call(struct PB *m, void *pPhoneModelData) __asm__("FUN_0805a60c");

int PB_DASelectModel_Call(struct PB *m, void *pPhoneModelData)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct PBResp resp;
    struct PBReq req;

    if (m != 0) {
        if (pPhoneModelData == 0)
            CDispatcher_SendError2Router(m->owner, "PB_DASelectModel_Call(), invalid parameter \"pPhoneModelData\".");
        else if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SelectModel") > 63)
            CDispatcher_SendError2Router(m->owner,
                "PB_DASelectModel_Call(), system call name for <data access>__SelectModel too long.");
        else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SelectModel");
            req.owner = m->owner;
            resp.owner = m->owner;
            req.info = pPhoneModelData;
            resp.result = 0;
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sPB_DASelectModel_callDataComposeFunc,
                                               &resp, sPB_DASelectModel_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "PB_DASelectModel_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.result == 1)
                        ret = 0;
                    else if (resp.result == 2)
                        CDispatcher_SendInfo2Router(m->owner, "PB_DASelectModel_Call(), phone model not supported.");
                    else
                        CDispatcher_SendError2Router(m->owner,
                            "PB_DASelectModel_Call(), system call <data access>_SelectModel failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "PB_DASelectModel_Call(), system call <data access>_SelectModel timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PB_DASelectModel_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
