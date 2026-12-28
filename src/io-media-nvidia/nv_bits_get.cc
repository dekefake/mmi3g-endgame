/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
extern const unsigned long gv_mask[] __asm__("d_082bec08");

struct gv_bits {
    const unsigned char *start;
    const unsigned char *ptr;
    int left;
    unsigned bits;
    unsigned cur;
    unsigned long next;
    unsigned val;

    gv_bits(const unsigned char *p, int n);
    ~gv_bits();
    void refill()
    {
        const unsigned char *p = ptr;
        unsigned w = p[0] << 24;
        w |= p[1] << 16;
        w |= p[2] << 8;
        w |= p[3];
        ptr = p + 4;
        left -= 4;
        cur = w;
    }
    unsigned get(unsigned n) __asm__("FUN_08231480");
    unsigned show(unsigned n) __asm__("FUN_08231520");
};

unsigned gv_bits::get(unsigned n)
{
    unsigned r;
    if (n <= bits) {
        val = cur >> (bits - n);
        r = val & gv_mask[n];
        bits -= n;
    } else {
        while (n > bits) {
            int s = n - bits;
            unsigned v = 0;
            if (s != 32)
                v = cur << s;
            val = v;
            refill();
            break;
        }
        r = (cur >> (bits - n + 32) | val) & gv_mask[n];
        bits = bits - n + 32;
    }
    return r;
}
