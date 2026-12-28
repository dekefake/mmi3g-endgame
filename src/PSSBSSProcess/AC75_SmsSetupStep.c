/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneSrvType {
    int f0;
    unsigned int sms;
};

struct AC75 {
    char pad0[0x18];
    struct GPhoneSrv *srv;
    char pad1c[0x5fc - 0x1c];
    char smsAt[0x620 - 0x5fc];
    char **smsCmd;
};

struct GPhoneSrvType *GPhoneSrv_GetType(struct GPhoneSrv *d) __asm__("FUN_0815b37a");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
int FUN_081672e4(void *t, char *cmd, int a, int b, int c, void (*cb)(struct AC75 *), struct AC75 *d) __asm__("FUN_081672e4");

void AC75_SmsSetupStep(struct AC75 *d) __asm__("FUN_081687f8");

char s_083b2bd0[] __asm__("d_083b2bd0") = "AT+CNMI=2,0\r";

char s_083b2be0[] __asm__("d_083b2be0") = "AT+CNMI=2,2,0,2\r";

char s_083b2bf4[] __asm__("d_083b2bf4") = "AT+CNMI=2,3,0,2\r";

void AC75_SmsSetupStep(struct AC75 *d)
{
    char *cmd;

    if (*d->smsCmd != 0) {
        cmd = *d->smsCmd;
        if (GPhoneSrv_GetType(d->srv)->sms != 1) {
            if (StarRec_PAL_strstr(cmd, "AT+CNMI=2") != 0) {
                switch (GPhoneSrv_GetType(d->srv)->sms) {
                case 0:
                    cmd = s_083b2bd0;
                    break;
                case 2:
                    cmd = s_083b2be0;
                    break;
                case 3:
                    cmd = s_083b2bf4;
                    break;
                }
            }
        } else if (StarRec_PAL_strstr(cmd, "AT+CSMS=1") != 0)
            cmd = *++d->smsCmd;
        if (FUN_081672e4(d->smsAt, cmd, 1000, 0, 3000, AC75_SmsSetupStep, d) == 0)
            d->smsCmd++;
    }
}
