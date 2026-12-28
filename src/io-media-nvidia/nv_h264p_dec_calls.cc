/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
#include <vector>

struct gd_dec;

struct gd_slot {
    int w[12];
};

struct gd_parser {
    char pad0[120];
    std::vector<gd_slot> slots;
    char pad84[0x4ffc - 132];
    char dec[4];
};

int gd_dec_wait(void *d, int a, int b, int c) __asm__("FUN_081e8240");
int gd_sink_lock(void *d, int a, int b, int c) __asm__("FUN_081e7f60");
int gd_sink_unlock(void *d, int a, int b, int c) __asm__("FUN_081e7f80");
int gd_dec_nref(void *d, int a, int b, int c) __asm__("FUN_081e8220");
int gd_dec_cb(void *d, int a, int b, int c) __asm__("FUN_081e8340");

int gd_parser_wait(gd_parser *p, int a, int b, int c)
{
    return gd_dec_wait(p->dec, a, b, c);
}

int gd_parser_lock(gd_parser *p, int a, int b, int c)
{
    return gd_sink_lock(p->dec, a, b, c);
}

int gd_parser_unlock(gd_parser *p, int a, int b, int c)
{
    return gd_sink_unlock(p->dec, a, b, c);
}

int gd_parser_nref(gd_parser *p, int a, int b, int c)
{
    return gd_dec_nref(p->dec, a, b, c);
}

int gd_parser_cb(gd_parser *p, int a, int b, int c)
{
    return gd_dec_cb(p->dec, a, b, c);
}

int gd_parser_slot(gd_parser *p, unsigned i, gd_slot *out)
{
    if (i >= p->slots.size())
        return 0x8000000a;
    *out = p->slots[i];
    return 0;
}
