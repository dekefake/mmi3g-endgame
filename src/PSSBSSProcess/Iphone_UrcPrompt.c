/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct Iphone {
    void *phone;
    struct GPhoneSrv *srv;
    int len;
};

int GPhoneSrv_Write(struct GPhoneSrv *d, const char *buf, int ch) __asm__("FUN_0815c9bc");

void Iphone_UrcPrompt(struct Iphone *h, char **line, int *status) __asm__("FUN_0819b780");

void Iphone_UrcPrompt(struct Iphone *h, char **line, int *status)
{
    GPhoneSrv_Write(h->srv, "\033", h->len);
}
