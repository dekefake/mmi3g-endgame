/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SapDrv {
    int open;
    int pad4;
    void *ctx;
    char padc[0x18 - 0xc];
    int (*send)(void *ctx, int type, const char *args);
    char pad1c[0x2c - 0x1c];
    int devId;
    char pad30[0x4c - 0x30];
    int discPending;
    int discImmediate;
    char timer[4];
};

void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Timer_Start(void *timer, unsigned short ms) __asm__("FUN_08104e08");

int sSapDrv_SendDisconnect(struct SapDrv *d, int type) __asm__("FUN_081648c4");

int sSapDrv_SendDisconnect(struct SapDrv *d, int type)
{
    int ret = 0;
    char fmt[24];
    char args[23];

    memcpy(fmt, "dev_id=%d disc_type=%1d", 24);
    memcpy(args, "dev_id=xxx disc_type=x", 23);
    if (d == 0)
        ret = 2;
    else if (d->open != 1)
        ret = 1;
    else {
        StarRec_PAL_sprintf(args, fmt, d->devId, type);
        switch (type) {
        case 0:
            Timer_Start(d->timer, 20000);
            d->discPending = 1;
            break;
        case 1:
            Timer_Start(d->timer, 5000);
            d->discImmediate = 1;
            break;
        default:
            return 1;
        }
        if (d->send(d->ctx, 1, args) != 0)
            ret = 1;
    }
    return ret;
}
