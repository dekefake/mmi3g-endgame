/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x7c - 0x0c];
    char prefix[0xbc - 0x7c];
    char router[1];
};

struct VCardReq {
    void *owner;
    long on;
};

struct VCardResp {
    void *owner;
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
int sVCardDyn_DAFlowControl_CallDataComposeFunc(void *gcf, struct VCardReq *req) __asm__("FUN_0809fe90");
int sVCardDyn_DAFlowControl_respDataDecompFunc(void *gcf, struct VCardResp *resp) __asm__("FUN_0809ff1c");

int VCardDyn_DAFlowControl_Call(struct VCard *m, long on) __asm__("FUN_0809fd38");

int VCardDyn_DAFlowControl_Call(struct VCard *m, long on)
{
    struct SysCallResp sc;
    struct VCardReq req;
    struct VCardResp resp;
    int ret = 1;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m != 0) {
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_FlowControl") > 63)
            CDispatcher_SendError2Router(m->owner, "VCard_DAOpen_Call(), system call name too long.");
        else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_FlowControl");
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = m->owner;
            req.on = on;
            resp.owner = m->owner;
            resp.result = ret;
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sVCardDyn_DAFlowControl_CallDataComposeFunc,
                                               &resp, sVCardDyn_DAFlowControl_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "VCardDyn_DAFlowControl_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.result == 0)
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "VCardDyn_DAFlowControl_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "VCardDyn_DAFlowControl_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
