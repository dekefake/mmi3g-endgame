/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x60 - 0x20];
    char prefix[1];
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
int sPB_DASetEventDestination_callDataComposeFunc(void *gcf, const char **req) __asm__("FUN_0805a320");
int sPB_DASetEventDestination_respDataDecompFunc(void *gcf, int *resp) __asm__("FUN_0805a35c");

int PB_DASetEventDestination_Call(struct PB *m) __asm__("FUN_0805a200");

int PB_DASetEventDestination_Call(struct PB *m)
{
    struct SysCallResp sc = {0};
    int resp;
    const char *req;
    int ret = 0;

    char name[64] = "";
    if (m == 0)
        ret = 1;
    else {
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SetEventDestination") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "PB_PhoneGetPhonebooks_Call(), system call name for <data access>__Open too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SetEventDestination");
            resp = 0;
            req = m->router;
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sPB_DASetEventDestination_callDataComposeFunc, &resp,
                                               sPB_DASetEventDestination_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "PB_DASetEventDestination_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp != 1)
                        ret = 1;
                    break;
                case 4:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "PB_DASetEventDestination_Call(), system call timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "PB_DASetEventDestination_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
