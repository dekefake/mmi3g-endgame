/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct smlp_io {
    int pad[3];
    void *fd;
};

struct smlp {
    struct smlp *self;
    int mode;
    char name[20];
    void *cb;
    void *ctx;
    int f36;
    char pad40[0x153c - 40];
    struct smlp_io io;
};

struct dss_open {
    void *drv;
    struct smlp *ctx;
};

char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void *_dss_io_open(const char *path, struct dss_open *o) __asm__("FUN_080bd0e0");
int smlp_SetMode(struct smlp *p, int mode) __asm__("FUN_080b1bf8");
void smlp_ReadCb(void) __asm__("FUN_080b2018");

int smlp_Open(void *p, const char *name, void *cb, void *ctx) __asm__("FUN_080b1d0c");

int smlp_Open(void *p, const char *name, void *cb, void *ctx)
{
    struct smlp *h = 0;
    struct dss_open o;

    if (!p)
        return 4;
    if (!name)
        return 4;
    if (!cb)
        return 4;
    h = p;
    if (p != h->self)
        return 3;
    h->cb = cb;
    h->ctx = ctx;
    StarRec_PAL_strcpy(h->name, name);
    o.ctx = h;
    o.drv = smlp_ReadCb;
    h->io.fd = _dss_io_open("/dev/bt/irmc", &o);
    if (h->io.fd == 0)
        return 3;
    smlp_SetMode(h, 4);
    return 0;
}
