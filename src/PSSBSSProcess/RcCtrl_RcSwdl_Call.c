/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl_svc {
    int f0;
    void *router;
};

struct RcCtrl {
    void *owner;
    struct RcCtrl_svc *svc;
    char pad8[0x18 - 8];
    void *sysCallMgr;
};

struct RcServiceCfg {
    int type;
};

struct RcData {
    char name[0x88];
    struct RcServiceCfg *pServiceCfg;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int RcCtrl_RcSwdl_Call(struct RcCtrl *rc, struct RcData *pRcData, int mode) __asm__("FUN_0811d090");
int sRcCtrl_RcSwdl_callDataComposeFunc(void *gcf, int *mode) __asm__("FUN_0811d1dc");
int sRcCtrl_RcSwdl_respDataDecompFunc(void *gcf, int *result) __asm__("FUN_0811d218");

int RcCtrl_RcSwdl_Call(struct RcCtrl *rc, struct RcData *pRcData, int mode)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    int result;
    int arg;
    char *name = 0;
    unsigned int len;
    int r;

    if (rc != 0) {
        if (pRcData == 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Call: invalid parameter \"pRcData\".");
        else if (pRcData->pServiceCfg == 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Call: invalid parameter \"pRcData->pServiceCfg\".");
        else {
            result = 0;
            arg = ret;
            len = StarRec_PAL_strlen(pRcData->name);
            name = internStarRec_PAL_calloc(len + StarRec_PAL_strlen("_Swdl"), 1);
            if (name == 0)
                CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcSwdl_Call: StarRec_PAL_calloc() failed.");
            else {
                StarRec_PAL_strcpy(name, pRcData->name);
                StarRec_PAL_strcat(name, "_Swdl");
                arg = mode;
                if (SysCallMgr_InitSysCallRespData(&sc, rc->svc->router, name, &arg,
                                                   sRcCtrl_RcSwdl_callDataComposeFunc, &result,
                                                   sRcCtrl_RcSwdl_respDataDecompFunc) != 0)
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RcSwdl_Call: function call SysCallMgr_InitSysCallRespData() failed.");
                else {
                    r = SysCallMgr_Send(rc->sysCallMgr, &sc, 10);
                    switch (r) {
                    case 0:
                        if (result == 1)
                            ret = 0;
                        else
                            CDispatcher_SendError2Router(rc->owner,
                                "RcCtrl_RcSwdl_Call: system call <remotectrl>_Swdl failed.");
                        break;
                    case 4:
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_RcSwdl_Call: system call <remotectrl>_Swdl timeout.");
                        break;
                    default:
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_RcSwdl_Call: function call SysCallMgr_Send() failed.");
                    }
                }
            }
        }
    }
    return ret;
}
