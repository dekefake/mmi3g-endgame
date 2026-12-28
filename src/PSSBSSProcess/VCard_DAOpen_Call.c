/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[0x58 - 0x18];
    char prefix[1];
};

struct VCardReq {
    void *owner;
    const char *commInstName;
    long handle;
    const char *service;
};

struct VCardResp {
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
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sVCard_DAOpen_callDataCompFunc(void *gcf, struct VCardReq *req) __asm__("FUN_0804e6ec");
int sVCard_DAOpen_respDataDecompFunc(void *gcf, struct VCardResp *resp) __asm__("FUN_0804e798");

int VCard_DAOpen_Call(struct VCard *m, const char *pCommInstName, long handle, const char *pService) __asm__("FUN_0804e588");

const char d_08244500[64] __asm__("d_08244500") = "";

int VCard_DAOpen_Call(struct VCard *m, const char *pCommInstName, long handle, const char *pService)
{
    struct VCardReq req;
    struct SysCallResp sc;
    struct VCardResp resp;
    int ret;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m == 0)
        ret = 2;
    else if (pCommInstName == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "VCard_DAOpen_Call(), invalid parameter \"pCommInstName\".");
    } else if (pService == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "VCard_DAOpen_Call(), invalid parameter \"pService\".");
    } else {
        req.owner = m->owner;
        req.commInstName = pCommInstName;
        req.handle = handle;
        req.service = pService;
        resp.result = 1;
        resp.owner = m->owner;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_Open") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "VCard_DAOpen_Call(), system call name too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_Open");
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sVCard_DAOpen_callDataCompFunc,
                                                 &resp, sVCard_DAOpen_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "VCard_DAOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner, "VCard_DAOpen_Call(), system call failed.");
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "VCard_DAOpen_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "VCard_DAOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
