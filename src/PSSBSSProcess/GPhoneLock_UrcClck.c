/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneLock {
    unsigned int open : 1;
    unsigned int : 31;
    void *srv;
};

struct GPhoneLockInfo {
    unsigned int status;
    unsigned int fac;
    unsigned int cls;
};

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GPhoneParse_QuotedString(char **p, int *status, char *buf, int max, char sep) __asm__("FUN_08163b5c");
int GPhoneParse_UInt(char **p, int *status, unsigned int *out, char c) __asm__("FUN_08163a84");
int GPhoneSrv_SendBlob(void *s, int type, void *data, int len) __asm__("FUN_0815b2d0");

int GPhoneLock_UrcClck(struct GPhoneLock *l, char **line, void *req, void *job, int *status) __asm__("FUN_081a65c8");

int GPhoneLock_UrcClck(struct GPhoneLock *l, char **line, void *req, void *job, int *status)
{
    unsigned int fac = 0;
    int err = 0;
    int ret = 0;
    char name[8];
    struct GPhoneLockInfo info;
    unsigned int st = 0;
    unsigned int cls = 0;
    struct GPhoneLockInfo *p;
    GPhoneParse_QuotedString(line, status, name, 5, ',');
    if (StarRec_PAL_strcmp("AO", name) != 0) {
        if (StarRec_PAL_strcmp("OI", name) == 0)
            fac = 1;
        else if (StarRec_PAL_strcmp("OX", name) == 0)
            fac = 2;
        else if (StarRec_PAL_strcmp("AI", name) == 0)
            fac = 3;
        else if (StarRec_PAL_strcmp("IR", name) == 0)
            fac = 4;
        else if (StarRec_PAL_strcmp("AB", name) == 0)
            fac = 5;
        else if (StarRec_PAL_strcmp("AG", name) == 0)
            fac = 6;
        else if (StarRec_PAL_strcmp("AC", name) == 0)
            fac = 7;
        else if (StarRec_PAL_strcmp("SC", name) == 0)
            fac = 8;
        else {
            fac = 9;
            err = -1;
        }
    }
    if (err != 0)
        *status = 2;
    GPhoneParse_UInt(line, status, &st, ',');
    GPhoneParse_UInt(line, status, &cls, 0);
    if (*status == 1) {
        info.status = st;
        info.fac = fac;
        info.cls = cls;
        p = &info;
        GPhoneSrv_SendBlob(l->srv, 1, &p, sizeof info);
    }
    return ret;
}
