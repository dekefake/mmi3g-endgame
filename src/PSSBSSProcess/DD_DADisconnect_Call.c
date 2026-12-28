/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[0x5f0 - 0x5b0];
    char prefix[1];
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
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDD_DataAccessDisconnect_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_08086124");

extern const char d_08290d14[] __asm__("d_08290d14");

int DD_DADisconnect_Call(struct DD *m) __asm__("FUN_08086004");

int DD_DADisconnect_Call(struct DD *m)
{
    struct SysCallResp sc = {0};
    struct DDResp resp;
    int ret = 0;

    char name[64] = "";
    if (m == 0)
        ret = 1;
    else {
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_Disconnect") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DD_PhoneGetPhonebooks_Call(), system call name for <data access>__Disconnect too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_Disconnect");
            resp.result = 0;
            resp.owner = m->owner;
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                               sDD_DataAccessDisconnect_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DD_DADisconnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.result != 1)
                        ret = 1;
                    break;
                case 4:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "DD_DADisconnect_Call(), system call timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DD_DADisconnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
