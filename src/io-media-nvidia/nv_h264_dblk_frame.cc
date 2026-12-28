/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: memcpy=0x0804524c */
extern "C" void *memcpy(void *d, const void *s, unsigned int n);

struct df_job {
    int x0;
    int pic;
    int structure;
    int y0;
    int y1;
    int w;
    unsigned int h;
    int stride;
    unsigned char *base;
    int zero;
    int coff;
    int voff;
    int handle;
    unsigned int bytes;
    unsigned char *buf;
};

struct df_queue {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int Begin();
    virtual int Get(int *handle, unsigned char **buf, unsigned int *size);
    virtual int v12();
    virtual int Put(df_job *j);
    virtual int End(int pic);
};

struct df_out {
    virtual int v0();
    virtual void Done(int pic, int structure);
};

struct df_sig {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual void Signal(int which, int sig);
};

struct df_sub {
    df_queue *q;
    df_out *out;
    df_sig *sig;
    int x12;
    int mbw;
    int sig0;
    int sig1;
    int field;
    unsigned int stride;
    unsigned int cstride;
    int hw;
    int off;
};

struct df_mbl {
    int x0;
    int flags;
    char pad8[96 - 8];
};

struct df_dblk {
    void *vt;
    char pad4[64 - 4];
    df_sub sub;
    char pad112[0xb4 - 112];
    unsigned char l[72];
    unsigned char c[64];
    df_mbl ml;
    unsigned char mc[104];
};

void df_bs_mb(df_dblk *d, int mb) __asm__("FUN_081e9ca0");
void df_bs_mbaff(df_dblk *d, int mb) __asm__("FUN_081eb1a0");
void df_filter_mb(df_dblk *d, unsigned char *y, unsigned char *u, unsigned char *v, void *l, void *c)
    __asm__("FUN_081ecee0");
void df_filter_mbaff(df_dblk *d, unsigned char *y, unsigned char *u, unsigned char *v, void *l, void *c)
    __asm__("FUN_081ed680");

void df_frame(df_dblk *d, int pic, int sig0, int sig1, int field, int structure, unsigned int mbw, unsigned int mbh,
              unsigned int stride, unsigned char *base) __asm__("FUN_081e9140");
void df_frame(df_dblk *d, int pic, int sig0, int sig1, int field, int structure, unsigned int mbw, unsigned int mbh,
              unsigned int stride, unsigned char *base)
{
    int mb = 0;
    unsigned int step;

    d->sub.field = field;
    d->sub.mbw = mbw;
    d->sub.sig0 = sig0;
    d->sub.sig1 = sig1;
    if (d->sub.hw) {
        df_job j;
        int handle;
        unsigned char *buf;
        unsigned int size;

        d->sub.q->Begin();
        j.x0 = 0;
        j.pic = pic;
        j.structure = structure;
        j.w = mbw << 4;
        j.h = mbh * 16;
        j.stride = stride;
        j.base = base;
        step = 16;
        if (structure == 1 || structure == 2) {
            j.h *= 2;
            step = 32;
        }
        j.zero = 0;
        j.coff = j.h * stride;
        j.voff = j.coff + (j.h >> 1) * (stride >> 1);
        if (structure == 3) {
            unsigned int row = 0;
            while (row < mbh) {
                unsigned int n;
                unsigned char *lp, *cp;
                d->sub.q->Get(&handle, &buf, &size);
                j.handle = handle;
                j.buf = buf;
                n = size / (mbw * 200);
                if (n > 2)
                    n &= ~1;
                if (row + n > mbh)
                    n = mbh - row;
                j.y0 = row * step;
                j.y1 = (row + n) * step;
                j.bytes = n * mbw * 200;
                lp = buf;
                cp = buf + n * mbw * 96;
                for (unsigned int i = 0; i < n * mbw; i++) {
                    df_bs_mbaff(d, mb++);
                    memcpy(lp, &d->ml, 96);
                    lp += 96;
                    memcpy(cp, d->mc, 104);
                    cp += 104;
                }
                d->sub.q->Put(&j);
                row += n;
            }
        } else {
            unsigned int row = 0;
            while (row < mbh) {
                unsigned int n;
                unsigned char *lp, *cp;
                d->sub.q->Get(&handle, &buf, &size);
                j.handle = handle;
                j.buf = buf;
                n = size / (mbw * 136);
                if (row + n > mbh)
                    n = mbh - row;
                j.y0 = row * step;
                j.y1 = (row + n) * step;
                j.bytes = n * mbw * 136;
                lp = buf;
                cp = buf + n * mbw * 72;
                for (unsigned int i = 0; i < n * mbw; i++) {
                    df_bs_mb(d, mb++);
                    memcpy(lp, d->l, 72);
                    lp += 72;
                    memcpy(cp, d->c, 64);
                    cp += 64;
                }
                d->sub.q->Put(&j);
                row += n;
            }
        }
        d->sub.q->End(pic);
    } else {
        unsigned char *py, *pv, *pu;
        d->sub.stride = stride;
        d->sub.cstride = stride >> 1;
        if (structure == 1 || structure == 2) {
            d->sub.stride *= 2;
            d->sub.cstride *= 2;
        }
        unsigned int h = mbh << 4;
        py = base;
        pv = py + h * d->sub.stride;
        pu = pv + (h >> 1) * d->sub.cstride;
        if (structure == 2) {
            py += d->sub.stride >> 1;
            pu += d->sub.cstride >> 1;
            pv += d->sub.cstride >> 1;
        }
        if (structure == 3) {
            for (unsigned int row = 0; row < mbh >> 1; row++) {
                unsigned char *y = py;
                unsigned char *u = pu;
                unsigned char *v = pv;
                for (unsigned int x = 0; x < mbw; x++) {
                    df_mbl *l = &d->ml;
                    void *c = d->mc;
                    unsigned char *y2, *u2, *v2;
                    df_bs_mbaff(d, mb++);
                    if (!d->sub.off)
                        df_filter_mbaff(d, y, u, v, l, c);
                    df_bs_mbaff(d, mb++);
                    if (l->flags & 32) {
                        y2 = y + d->sub.stride;
                        u2 = u + d->sub.cstride;
                        v2 = v + d->sub.cstride;
                    } else {
                        y2 = y + (d->sub.stride << 4);
                        u2 = u + (d->sub.cstride << 3);
                        v2 = v + (d->sub.cstride << 3);
                    }
                    if (!d->sub.off)
                        df_filter_mbaff(d, y2, u2, v2, l, c);
                    y += 16;
                    u += 8;
                    v += 8;
                }
                py += d->sub.stride << 5;
                pu += d->sub.cstride << 4;
                pv += d->sub.cstride << 4;
            }
        } else {
            for (unsigned int row = 0; row < mbh; row++) {
                unsigned char *y = py;
                unsigned char *u = pu;
                unsigned char *v = pv;
                for (unsigned int x = 0; x < mbw; x++) {
                    void *l = d->l;
                    void *c = d->c;
                    df_bs_mb(d, mb++);
                    if (!d->sub.off)
                        df_filter_mb(d, y, u, v, l, c);
                    y += 16;
                    u += 8;
                    v += 8;
                }
                py += d->sub.stride << 4;
                pu += d->sub.cstride << 3;
                pv += d->sub.cstride << 3;
            }
        }
        d->sub.out->Done(pic, structure);
    }
    if (d->sub.sig0) {
        d->sub.sig->Signal(0, d->sub.sig0);
        d->sub.sig0 = 0;
    }
    if (d->sub.sig1) {
        d->sub.sig->Signal(1, d->sub.sig1);
        d->sub.sig1 = 0;
    }
}

int df_zero0() __asm__("FUN_081e9780");
int df_zero0()
{
    return 0;
}

int df_zero1() __asm__("FUN_081e97a0");
int df_zero1()
{
    return 0;
}
