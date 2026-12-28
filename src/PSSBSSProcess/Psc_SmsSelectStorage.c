/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PscAtJob {
    void *list;
    char *cmd;
    void (*cb)(void *d, unsigned int status);
};

struct Psc {
    unsigned int f0 : 1;
    unsigned int f1 : 1;
    unsigned int f2 : 1;
    unsigned int f3 : 1;
    unsigned int f4 : 1;
    unsigned int : 27;
    char pad4[0x1cc - 0x4];
    char tasks[0x39c - 0x1cc];
    struct PscAtJob job;
    char pad3a8[0x3ac - 0x3a8];
    char cmd[0x1108 - 0x3ac];
    int storage[3];
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GPhoneTask_Add(void *l, void *job, unsigned int arg, unsigned int delay, unsigned int timeout) __asm__("FUN_08163438");

static __inline__ const char *Psc_SmsStorageName(unsigned int storage)
{
    const char *name = "";

    switch (storage) {
        case 0:
            name = "SM";
            break;
        case 1:
            name = "ME";
            break;
        case 2:
            name = "MT";
            break;
        case 3:
            name = "BM";
            break;
        case 4:
            name = "TA";
            break;
        case 5:
            name = "SR";
            break;
    }
    return name;
}

int Psc_SmsSelectStorage(struct Psc *d, void (*cb)(void *d, unsigned int status), unsigned int storage, int which) __asm__("FUN_081818b8");

int Psc_SmsSelectStorage(struct Psc *d, void (*cb)(void *d, unsigned int status), unsigned int storage, int which)
{
    int ret = 0;
    const char *name = Psc_SmsStorageName(storage);

    if (name[0] == 0)
        ret = -1;
    else if (d->job.list == 0) {
        switch (which) {
        case 0:
            StarRec_PAL_sprintf(d->cmd, "AT+CPMS=\"%s\"\r", name);
            break;
        case 1:
            StarRec_PAL_sprintf(d->cmd, "AT+CPMS=,\"%s\"\r", name);
            break;
        default:
            ret = -1;
            break;
        }
        if (ret == 0) {
            d->job.cb = cb;
            d->job.cmd = d->cmd;
            if (GPhoneTask_Add(d->tasks, &d->job, 10, 0, 5000) != 0)
                ret = -2;
            else {
                d->storage[0] = 6;
                d->storage[1] = 6;
                d->storage[2] = 6;
                d->f4 = 0;
                d->f2 = 0;
            }
        }
    }
    return ret;
}
