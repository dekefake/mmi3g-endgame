/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[0x58 - 0x18];
    char prefix[1];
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
int sVCard_DAClose_respDataDecompFunc(void *gcf, struct VCardResp *resp) __asm__("FUN_0804eb58");

extern const char d_08244500[] __asm__("d_08244500");

int VCard_DAClose_Call(struct VCard *m) __asm__("FUN_0804ea28");

int VCard_DAClose_Call(struct VCard *m)
{
    struct SysCallResp sc;
    struct VCardResp resp;
    int ret = 0;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m == 0)
        ret = 2;
    else {
        resp.result = 1;
        resp.owner = m->owner;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_Close") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "VCard_DAClose_Call(), system call name too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_Close");
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                                 sVCard_DAClose_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "VCard_DAClose_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "VCard_DAClose_Call(), system call <data_access>_Close failed.");
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "VCard_DAClose_Call(), system call <data_access>_Close timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "VCard_DAClose_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
