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

struct PB_statusResp {
    void *owner;
    int status;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sPB_DAGetSystemStatus_respDataDecompFunc(void *gcf, struct PB_statusResp *resp) __asm__("FUN_0805babc");

int PB_DAGetSystemStatus_Call(struct PB *m, int *pStatus) __asm__("FUN_0805b97c");

int PB_DAGetSystemStatus_Call(struct PB *m, int *pStatus)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct PB_statusResp resp;

    if (m != 0) {
        if (pStatus == 0)
            CDispatcher_SendError2Router(m->owner, "PB_DAGetSystemStatus_Call(), invalid parameter \"pStatus\".");
        else if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_GetSystemStatus") > 63)
            CDispatcher_SendError2Router(m->owner,
                "PB_DAGetSystemStatus_Call(), system call name for <data access>__GetSystemStatus too long.");
        else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_GetSystemStatus");
            resp.owner = m->owner;
            resp.status = 0;
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                               sPB_DAGetSystemStatus_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "PB_DAGetSystemStatus_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                case 0:
                    *pStatus = resp.status;
                    ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "PB_DAGetSystemStatus_Call(), system call <data access>_GetSystemStatus timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PB_DAGetSystemStatus_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
