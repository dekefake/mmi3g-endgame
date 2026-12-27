/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
extern const unsigned long gv_mask[] __asm__("d_082bec08");

struct gv_bits {
    const unsigned char *start;
    const unsigned char *ptr;
    int left;
    long bits;
    unsigned long cur;
    unsigned long next;
    int val;

    gv_bits(const unsigned char *p, int n);
    ~gv_bits();
    unsigned refill()
    {
        const unsigned char *p = ptr;
        unsigned w = p[0] << 24;
        w |= p[1] << 16;
        w |= p[2] << 8;
        w |= p[3];
        ptr = p + 4;
        left -= 4;
        cur = w;
        return cur;
    }
    unsigned get(unsigned n) __asm__("FUN_08231480");
    unsigned show(unsigned n) __asm__("FUN_08231520");
};

unsigned gv_bits::get(unsigned n)
{
    if (n <= bits) {
        bits -= n;
        val = cur >> bits;
        val &= gv_mask[n];
        return val;
    }
    int s;
    unsigned w;
    while (n > bits) {
        s = n - bits;
        unsigned v = 0;
        if (s != 32)
            v = cur << s;
        val = v;
        w = refill();
        break;
    }
    bits = bits - n + 32;
    return gv_mask[n] & (w >> bits | val);
}
