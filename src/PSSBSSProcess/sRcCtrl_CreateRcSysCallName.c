/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int sRcCtrl_CreateRcSysCallName(struct RcCtrl *rc, const char *rcName, const char *sysCallName, char **ppName) __asm__("FUN_081037d4");

int sRcCtrl_CreateRcSysCallName(struct RcCtrl *rc, const char *rcName, const char *sysCallName, char **ppName)
{
    int failed = 0;
    unsigned int len;

    if (rc == 0) {
        failed = 1;
    } else if (rcName == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_CreateRcSysCallName(), invalid parameter\"pRcName\".");
    } else if (sysCallName == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_CreateRcSysCallName(), invalid parameter\"pSysCallName\".");
    } else if (ppName == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_CreateRcSysCallName(), invalid parameter\"ppCompeleteSysCallName\".");
    } else if (*ppName != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_CreateRcSysCallName(), invalid parameter\"*ppCompeleteSysCallName\".");
    } else {
        len = StarRec_PAL_strlen(rcName);
        len += StarRec_PAL_strlen(sysCallName);
        if ((*ppName = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
            failed = 1;
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_CreateRcSysCallName(), function call StarRec_PAL_calloc() failed.");
        } else {
            **ppName = failed;
            StarRec_PAL_strcpy(*ppName, rcName);
            StarRec_PAL_strcat(*ppName, sysCallName);
        }
    }
    return failed;
}
