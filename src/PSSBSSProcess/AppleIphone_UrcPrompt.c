/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct AppleIphone {
    void *phone;
    struct GPhoneSrv *srv;
    int len;
};

int GPhoneSrv_Write(struct GPhoneSrv *d, const char *buf, int ch) __asm__("FUN_0815c9bc");

void AppleIphone_UrcPrompt(struct AppleIphone *h, char **line, int *status) __asm__("FUN_0819e750");

void AppleIphone_UrcPrompt(struct AppleIphone *h, char **line, int *status)
{
    GPhoneSrv_Write(h->srv, "\033", h->len);
}
