/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct nvma_fmt {
    char pad0[6];
    volatile unsigned short w;
    volatile unsigned short h;
    char pad10[20 - 10];
    unsigned char tiled;
    char pad21[28 - 21];
    int field;
    int mode;
    int pitch;
};

void nvma_pack_format(volatile unsigned *d, const nvma_fmt *f) __asm__("FUN_0815e7c0");
void nvma_pack_format(volatile unsigned *d, const nvma_fmt *f)
{
    unsigned v = f->field << 19 | f->tiled << 17 | f->pitch;
    d[0] = f->mode << 23 | v | 0x9f000000;
    d[1] = (f->h << (f->field == 0 ? 13 : 12)) | f->w | 0xa0000000;
    d[2] = v | 0x8c000000;
    d[3] = (f->h >> 1 << (f->field == 0 ? 13 : 12)) | f->w | 0xa0000000;
}

void nvma_copy_words(unsigned *d, const unsigned *s, unsigned n) __asm__("FUN_0815e840");
void nvma_copy_words(unsigned *d, const unsigned *s, unsigned n)
{
    while (n) {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        s += 4;
        d += 4;
        n -= 4;
    }
}
