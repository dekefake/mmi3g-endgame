/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-regmove */
struct FqDevice {
    char pad[28];
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
};

unsigned fq_dev_tag(FqDevice *d) __asm__("FUN_08198ac0");
unsigned fq_dev_tag(FqDevice *d)
{
    return d->a << 24 | d->b << 16 | d->c << 8 | d->d;
}
