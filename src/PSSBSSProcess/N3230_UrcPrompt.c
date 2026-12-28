/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct N3230 {
    void *phone;
    struct GPhoneSrv *srv;
    int len;
};

int GPhoneSrv_Write(struct GPhoneSrv *d, const char *buf, int ch) __asm__("FUN_0815c9bc");

void N3230_UrcPrompt(struct N3230 *h, char **line, int *status) __asm__("FUN_08175b1c");

void N3230_UrcPrompt(struct N3230 *h, char **line, int *status)
{
    GPhoneSrv_Write(h->srv, "\033", h->len);
}
