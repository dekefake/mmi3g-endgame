/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");

int sDeviceData_CreateSysCallName(struct DD *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_08083cb0");

int sDeviceData_CreateSysCallName(struct DD *m, const char *pPrefix, const char *pSysCall, char *completeSysCall)
{
    int ret = 0;
    unsigned int len;

    if (m == 0)
        ret = 1;
    else if (pPrefix == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_CreateSysCallName(), invalid parameter \"pPrefix\".");
    } else if (pSysCall == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_CreateSysCallName(), invalid parameter \"pSysCall\".");
    } else if (completeSysCall == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_CreateSysCallName(), invalid parameter \"completeSysCall\".");
    } else {
        len = StarRec_PAL_strlen(pPrefix);
        len += StarRec_PAL_strlen(pSysCall);
        if (len > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDeviceData_CreateSysCallName(), system call name too long.");
        } else {
            StarRec_PAL_strcpy(completeSysCall, pPrefix);
            StarRec_PAL_strcat(completeSysCall, pSysCall);
        }
    }
    return ret;
}
