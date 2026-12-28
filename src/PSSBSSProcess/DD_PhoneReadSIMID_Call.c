/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x34 - 0x0c];
    char prefix[0x5b0 - 0x34];
    char router[1];
};

struct DDResp {
    void *owner;
    char *value;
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
int sDD_PhoneReadSIMID_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_08087b28");

extern const char d_08290d14[] __asm__("d_08290d14");

int DD_PhoneReadSIMID_Call(struct DD *m, char *value) __asm__("FUN_080879e4");

int DD_PhoneReadSIMID_Call(struct DD *m, char *value)
{
    struct DDResp resp;
    struct SysCallResp sc;
    int ret = 0;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m == 0)
        ret = 2;
    else if (value == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_PhoneGetPhonebooks_Call(), invalid parameter \"pSimID\".");
    } else {
        resp.value = value;
        resp.result = 0;
        resp.owner = m->owner;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_ReadSIMID") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DD_PhoneGetPhonebooks_Call(), system call name for <phone>_ReadSIMID too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_ReadSIMID");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                               sDD_PhoneReadSIMID_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhoneReadSIMID_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    if (resp.result != 1)
                        ret = 1;
                    break;
                case 4:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "DD_PhoneReadSIMID_Call(), system call timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DD_PhoneReadSIMID_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
