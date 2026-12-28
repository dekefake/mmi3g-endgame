/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneLockArg {
    unsigned int mode;
    unsigned int fac;
    int cls;
    char *pwd;
};

struct GPhoneReq {
    int id;
    unsigned int code;
    struct GPhoneLockArg a;
};

struct GPhoneLock {
    unsigned int open : 1;
    unsigned int : 31;
    void *srv;
    char cmd[0x48 - 0x08];
    struct GPhoneReq *req;
};

int GPhoneJob_GetState(void *j) __asm__("FUN_081673f6");
int sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int GPhoneSrv_Dispatch(void *d, struct GPhoneReq *req, int status, int arg) __asm__("FUN_0815b850");
void GPhoneLock_Done(struct GPhoneLock *l, unsigned int res) __asm__("FUN_081a6540");
int GPhoneJob_Start(void *j, char *cmd, unsigned int arg, unsigned int delay, unsigned int timeout, void (*cb)(struct GPhoneLock *l, unsigned int res), struct GPhoneLock *l) __asm__("FUN_081672e4");

int GPhoneLock_Set(struct GPhoneLock *l, struct GPhoneReq *req0, void *job, unsigned int delay, unsigned int timeout) __asm__("FUN_081a62c4");

int GPhoneLock_Set(struct GPhoneLock *l, struct GPhoneReq *req0, void *job, unsigned int delay, unsigned int timeout)
{
    char tmp[52];
    int ret = 1;
    struct GPhoneLockArg *a = &req0->a;
    register struct GPhoneReq *req __asm__("r12") = req0;
    char *fac;
    if (a->mode > 2 || a->fac > 8 || (a->mode != 2 && a->pwd == 0)) {
        GPhoneSrv_Dispatch(l->srv, req, 4, 0);
    } else if (GPhoneJob_GetState(job) == 0) {
    l->req = req;
    fac = "";
    switch (a->fac) {
    case 0:
        fac = "AO";
        break;
    case 1:
        fac = "OI";
        break;
    case 2:
        fac = "OX";
        break;
    case 3:
        fac = "AI";
        break;
    case 4:
        fac = "IR";
        break;
    case 5:
        fac = "AB";
        break;
    case 6:
        fac = "AG";
        break;
    case 7:
        fac = "AC";
        break;
    case 8:
        fac = "SC";
        break;
    }
    sprintf(l->cmd, "AT+CLCK=\"%s\",%d", fac, a->mode);
    if (a->mode == 2) {
        if (a->cls != 0) {
            sprintf(tmp, ",,%d", a->cls);
            StarRec_PAL_strcat(l->cmd, tmp);
        }
    } else {
        sprintf(tmp, ",\"%s\"", a->pwd);
        StarRec_PAL_strcat(l->cmd, tmp);
        if (a->cls != 0) {
            sprintf(tmp, ",%d", a->cls);
            StarRec_PAL_strcat(l->cmd, tmp);
        }
    }
    if (a->mode == 2 && a->cls == 0) {
        if (a->fac == 5)
            StarRec_PAL_strcpy(l->cmd, "ATD*#330#;");
        else if (a->fac == 6)
            StarRec_PAL_strcpy(l->cmd, "ATD*#333#;");
        else if (a->fac == 7)
            StarRec_PAL_strcpy(l->cmd, "ATD*#353#;");
    }
    StarRec_PAL_strcat(l->cmd, "\r");
    ret = GPhoneJob_Start(job, l->cmd, delay, 0, timeout, GPhoneLock_Done, l);
    if (ret != 0)
        GPhoneSrv_Dispatch(l->srv, req, 5, 0);
    }
    return ret;
}
