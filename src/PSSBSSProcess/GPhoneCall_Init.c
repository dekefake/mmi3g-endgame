/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneCall {
    struct GPhoneSrv *srv;
    unsigned char *flags;
    void *job;
    char cmd[16];
};

char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");

int GPhoneCall_Init(struct GPhoneCall *c, struct GPhoneSrv *srv, void *job, unsigned char *flags) __asm__("FUN_081a1c74");

int GPhoneCall_Init(struct GPhoneCall *c, struct GPhoneSrv *srv, void *job, unsigned char *flags)
{
    c->srv = srv;
    c->job = job;
    c->flags = flags;
    StarRec_PAL_strcpy(c->cmd, "AT+CHLD=xx\r");
    return 0;
}
