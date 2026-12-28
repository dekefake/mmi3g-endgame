/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct fsr_bufs {
    char d[0x58];
};

struct fsr_obj {
    char pad[0x84];
    fsr_bufs bufs;
    void *source;
};

int fsr_bufs_init(fsr_bufs *b, unsigned size) __asm__("FUN_08106b80");

int fsr_attach(fsr_obj *o, void *source)
{
    o->source = source;
    return fsr_bufs_init(&o->bufs, 2352);
}
