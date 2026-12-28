/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct bths {
    char pad0[0xf4];
    int progress;
};

int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");

static __inline__ int bths_atoi(const char *s)
{
    int i = 0;
    int n = 0;
    int c;

    while (s[i] != 0) {
        c = s[i];
        if (c == '\n' || c == '\r')
            break;
        if ((unsigned char)(s[i] - '0') > 9)
            return -1;
        i++;
        n = n * 10 + c - '0';
    }
    return n;
}

int bths_parseProgress(struct bths *ctx, const char *s) __asm__("FUN_08101ae0");

int bths_parseProgress(struct bths *ctx, const char *s)
{
    int n;

    if (StarRec_PAL_strncmp(s, "BTHS>", 5) == 0)
        return 0;
    if (StarRec_PAL_strncmp(s, "OK", 2) == 0)
        return 1;
    if (StarRec_PAL_strncmp(s, "ERROR", 5) == 0)
        return 2;
    n = bths_atoi(s);
    __asm__ volatile ("" : : "r" (n));
    if ((unsigned int)(n - 1) > 99)
        return 10;
    ctx->progress = n;
    return 7;
}
