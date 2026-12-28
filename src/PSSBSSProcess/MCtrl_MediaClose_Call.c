/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    char pad0[4];
    char name[0x44 - 4];
    int mediaType;
    char pad48[4];
    int codecType;
    char pad50[0x16c - 0x50];
    int a2dpHandle;
    int avrcpHandle;
    char pad174[0x17c - 0x174];
    int output;
    char pad180[0x18c - 0x180];
    char addr[0x14];
};

struct MCtrl_svc {
    int f0;
    const char *router;
};

struct MCtrl {
    void *owner;
    struct MCtrl_svc *svc;
    char pad8[0x18 - 8];
    void *sysCallMgr;
};

struct SysCallResp {
    char data[0x18];
};

struct MediaClose_resp {
    void *owner;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *memset(void *d, int c, unsigned n);
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sMCtrl_MediaClose_respDataDecompFunc(void *gcf, struct MediaClose_resp *resp) __asm__("FUN_0822daec");
int MCtrl_MediaClose_Call(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822d990");

int MCtrl_MediaClose_Call(struct MCtrl *m, struct MCtrl_inst *inst)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct MediaClose_resp resp;

    if (m != 0) {
        if (inst == 0)
            CDispatcher_SendError2Router(m->owner, "MCtrl_MediaClose_Call(), invalid parameter \"pInstData\".");
        else {
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            resp.owner = m->owner;
            resp.result = 0;
            if (StarRec_PAL_strlen(inst->name) + StarRec_PAL_strlen("_Close") > 63)
                CDispatcher_SendError2Router(m->owner, "MCtrl_MediaClose_Call(), system call name too long.");
            else {
                StarRec_PAL_strcpy(name, inst->name);
                StarRec_PAL_strcat(name, "_Close");
                if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, name, 0, 0, &resp,
                                                   sMCtrl_MediaClose_respDataDecompFunc) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_MediaClose_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
                else {
                    switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                    case 0:
                        if (resp.result != 1)
                            CDispatcher_SendError2Router(m->owner,
                                "MCtrl_MediaClose_Call(), system call <media>_Close failed.");
                        else
                            ret = 0;
                        break;
                    case 4:
                        CDispatcher_SendError2Router(m->owner,
                            "MCtrl_MediaClose_Call(), system call <media>_Close timeout.");
                        break;
                    default:
                        CDispatcher_SendError2Router(m->owner,
                            "MCtrl_MediaClose_Call(), function call SysCallMgr_Send() failed.");
                    }
                }
            }
        }
    }
    return ret;
}
