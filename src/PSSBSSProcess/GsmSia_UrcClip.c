/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GsmSia {
    char pad0[0x94];
    unsigned char flags[0x52c - 0x94];
    char timer[0x578 - 0x52c];
    char clip[4];
};

int GPhoneFlags_TestBit(const unsigned char *f, unsigned int n) __asm__("FUN_08167534");
void FUN_081a2578(void *c, char **p, int *status, int (*conv)(), void **clip, int a, int b) __asm__("FUN_081a2578");
int FUN_081a240c(void *t) __asm__("FUN_081a240c");
int CSet_UCS2hex_To_UTF8();
int gsm0_To_utf8();

void GsmSia_UrcClip(struct GsmSia *h, char **line, int *status) __asm__("FUN_0817ef20");

void GsmSia_UrcClip(struct GsmSia *h, char **line, int *status)
{
    void *clip = 0;

    if (GPhoneFlags_TestBit(h->flags, 25) != 0)
        FUN_081a2578(h->clip, line, status, CSet_UCS2hex_To_UTF8, &clip, 0, 0);
    else if (GPhoneFlags_TestBit(h->flags, 26) != 0)
        FUN_081a2578(h->clip, line, status, 0, &clip, 0, 0);
    else
        FUN_081a2578(h->clip, line, status, gsm0_To_utf8, &clip, 0, 0);
    if (clip != 0)
        FUN_081a240c(h->timer);
    else
        *status = 2;
}
