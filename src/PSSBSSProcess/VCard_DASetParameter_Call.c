/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[0x58 - 0x18];
    char daName[1];
};

struct SysCallResp {
    char data[0x18];
};

struct VCardReq {
    void *owner;
    const char *value;
};

struct VCardResp {
    void *owner;
    int result;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sVCard_DASetParameter_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0804f804");
int sVCard_DASetParameter_respDataDecompFunc(void *pRespGCFStruct, struct VCardResp *pResp) __asm__("FUN_0804f860");

int VCard_DASetParameter_Call(struct VCard *v, const char *pBdAddr) __asm__("FUN_0804f69c");

int VCard_DASetParameter_Call(struct VCard *v, const char *pBdAddr)
{
    char name[64] = "";
    struct SysCallResp sc;
    struct VCardReq req;
    struct VCardResp resp;
    int ret;

    memset(&sc, 0, sizeof(sc));
    if (v == 0)
        ret = 2;
    else if (pBdAddr == 0) {
        ret = 2;
        CDispatcher_SendError2Router(v->owner, "VCard_DASetParameter_Call(), invalid parameter \"pBdAddr\".");
    } else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.value = pBdAddr;
        req.owner = v->owner;
        resp.result = 1;
        resp.owner = v->owner;
        if (StarRec_PAL_strlen(v->daName) + StarRec_PAL_strlen("_SetParameter") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(v->owner, "VCard_DASetParameter_Call(), system call name too long.");
        } else {
            StarRec_PAL_strcpy(name, v->daName);
            StarRec_PAL_strcat(name, "_SetParameter");
            ret = SysCallMgr_InitSysCallRespData(&sc, v->router, name, &req, sVCard_DASetParameter_callDataCompFunc,
                                                 &resp, sVCard_DASetParameter_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(v->owner,
                    "VCard_DASetParameter_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(v->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(v->owner, "VCard_DASetParameter_Call(), system call failed.");
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(v->owner, "VCard_DASetParameter_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(v->owner,
                        "VCard_DASetParameter_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
