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
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sVCard_DASetEventDest_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0804e30c");
int sVCard_DASetEventDest_respDataDecompFunc(void *pRespGCFStruct, struct VCardResp *pResp) __asm__("FUN_0804e368");

int VCard_DASetEventDestination_Call(struct VCard *v) __asm__("FUN_0804e1c8");

int VCard_DASetEventDestination_Call(struct VCard *v)
{
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct VCardResp resp;
    struct VCardReq req;
    int ret;

    if (v == 0)
        ret = 2;
    else {
        req.value = v->router;
        req.owner = v->owner;
        resp.result = 1;
        resp.owner = v->owner;
        if (StarRec_PAL_strlen(v->daName) + StarRec_PAL_strlen("_SetEventDestination") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(v->owner, "VCard_DASetEventDestination_Call(), system call name too long.");
        } else {
            StarRec_PAL_strcpy(name, v->daName);
            StarRec_PAL_strcat(name, "_SetEventDestination");
            ret = SysCallMgr_InitSysCallRespData(&sc, v->router, name, &req, sVCard_DASetEventDest_callDataCompFunc,
                                                 &resp, sVCard_DASetEventDest_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(v->owner,
                    "VCard_DASetEventDestination_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(v->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(v->owner,
                            "VCard_DASetEventDestination_Call(), system call failed.");
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(v->owner, "VCard_DASetEventDestination_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(v->owner,
                        "VCard_DASetEventDestination_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
