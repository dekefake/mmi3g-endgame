typedef struct SrcCfg {
    unsigned long a, b, c, d;
    long e;
} SrcCfg;

typedef struct SrcBuf {
    short *buf;
    int w68;
    unsigned int w72;
} SrcBuf;

typedef struct Src {
    unsigned short s0;
    short pad;
    int w4;
    unsigned int q;
    unsigned int d12;
    unsigned int w16;
    unsigned int w20;
    unsigned int n;
    SrcCfg cfg;
    int mode;
    void *f52;
    void *f56;
    unsigned short *ps;
    SrcBuf b;
} Src;

extern void *internStarRec_PAL_calloc(unsigned n, unsigned s);
extern void *internStarRec_PAL_realloc(void *p, unsigned n);
extern void *internStarRec_PAL_malloc(unsigned n);
extern void *StarRec_PAL_memcpy(void *d, const void *s, unsigned n);
extern void *StarRec_PAL_memset(void *p, int c, unsigned n);
extern void *src_param_med(void) __attribute__((visibility("hidden")));
extern void src_free_inner(Src **h) __attribute__((visibility("hidden")));
extern int fir_back(void) __attribute__((visibility("hidden")));
extern int fir_fwd(void) __attribute__((visibility("hidden")));
extern int fir_back_step(void) __attribute__((visibility("hidden")));
extern int fir_fwd_step(void) __attribute__((visibility("hidden")));


int src_setup(Src *h, unsigned int a, unsigned int b);

int src_setup(Src *h, unsigned int a, unsigned int b)
{
    int rc = 0;
    SrcCfg *t = &h->cfg;
    unsigned int n;
    unsigned int q;
    short *p;

    if (h->mode == 1) {
        h->w16 = h->ps[0] * a / b + 1;
        h->s0 = h->ps[1] * b / a;
    } else {
        h->w16 = h->ps[0];
        h->s0 = h->ps[1];
    }
    if (h->b.buf == 0)
        h->w20 = h->w16;
    q = (a << 15) / b;
    h->q = q;
    h->b.w72 = (((a << 15) - b * q) << 15) / b;
    h->d12 = (b << 15) / a;
    if (t->d == 2)
        n = (t->c * q) >> 15;
    else
        n = t->c;
    n += h->w16 + h->w20 + 2;
    if (n != h->n) {
        if (h->b.buf != 0)
            p = internStarRec_PAL_realloc(h->b.buf, n * 2);
        else
            p = internStarRec_PAL_malloc(n * 2);
        if (p != 0) {
            h->n = n;
            h->b.buf = p;
        } else
            rc = 0x30005;
    }
    return rc;
}

int conv_set_rate(Src *h, unsigned int sel, unsigned long rate);

int conv_set_rate(Src *h, unsigned int sel, unsigned long rate)
{
    int rc;

    if (sel - 1 > 1)
        rc = 0x38003;
    else if (h == 0)
        rc = 0x38001;
    else {
        rc = rate - 7900 <= 40200 ? 0 : 0x30003;
        if (rc == 0) {
            if (sel == 1) {
                if (rate != h->cfg.a) {
                    rc = src_setup(h, rate, h->cfg.b);
                    if (rc == 0)
                        h->cfg.a = rate;
                }
            } else if (rate != h->cfg.b) {
                rc = src_setup(h, h->cfg.a, rate);
                if (rc == 0)
                    h->cfg.b = rate;
            }
        }
    }
    return rc;
}

static __inline__ __attribute__((always_inline)) int src_check(SrcCfg *c)
{
    int r = c->a - 7900 <= 40200 ? 0 : 0x30003;
    if (r == 0)
        r = c->b - 7900 > 40200 ? 0x30003 : 0;
    if (r == 0)
        r = c->c - 2 > 1022 ? 0x30003 : 0;
    if (r == 0)
        r = c->d - 1 > 1 ? 0x30003 : 0;
    return r;
}

int src_create(Src **out, SrcCfg *cfg);

int src_create(Src **out, SrcCfg *cfg)
{
    Src *h;
    int rc = 0x30003;

    if (out != 0) {
        h = 0;
        if (cfg != 0) {
            rc = src_check(cfg);
            if (rc == 0) {
                rc = 0x80030005;
                h = internStarRec_PAL_calloc(1, 76);
                if (h != 0) {
                    StarRec_PAL_memcpy(&h->cfg, cfg, 20);
                    if (h->cfg.e == 0)
                        h->ps = src_param_med();
                    else
                        h->ps = (unsigned short *)cfg->e;
                    if (cfg->a > cfg->b) {
                        h->mode = 1;
                        h->f56 = fir_back_step;
                        h->f52 = fir_fwd_step;
                    } else {
                        h->mode = 2;
                        h->f56 = fir_back;
                        h->f52 = fir_fwd;
                    }
                    rc = src_setup(h, cfg->a, cfg->b);
                    if (rc == 0) {
                        h->w4 = h->w16 << 15;
                        h->b.w68 = 0;
                        StarRec_PAL_memset(h->b.buf, 0, h->w20 * 2);
                    } else
                        src_free_inner(&h);
                }
            }
        }
        *out = h;
    }
    return rc;
}
