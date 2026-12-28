/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
void *ge_memset(void *d, int c, unsigned n) __asm__("memset");
void *ge_memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");

struct ge_mbt {
    unsigned short flags;
    unsigned short cbp;
    char pad4[6];
};

struct ge_info {
    char pad0[2];
    short slice;
    char pad4[3];
    char mode;
    char pad8[16 - 8];
    short aoff;
    short boff;
    char pad14[0x138 - 0x14];
    int qp;
    int qpc[2];
    char pad144[0x1c4 - 0x144];
};

struct ge_sub {
    char pad0[16];
    int mbw;
    ge_mbt *mbt;
    ge_info *info;
    int field;
};

union ge_bsf {
    unsigned char f[4];
    struct {
        unsigned int filt : 1;
        unsigned int intra : 1;
        unsigned int : 4;
        unsigned int on : 2;
    } b;
    unsigned int w;
};

struct ge_ledge {
    ge_bsf f;
    unsigned char tc[4];
};

struct ge_lbs {
    unsigned char a0, b0, a, b;
    ge_ledge e[4];
};

struct ge_cplane {
    unsigned char a0, b0, a, b;
    unsigned char tc[2][4];
};

struct ge_cbs {
    ge_bsf f[2];
    ge_cplane u;
    ge_cplane v;
};

struct ge_dblk {
    void *vt;
    char pad4[64 - 4];
    ge_sub sub;
    char pad60[0xb4 - 0x60];
    ge_lbs l[2];
    ge_cbs c[2];
};

int ge_ab_tab[2][52] = {
    {
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 4, 5, 6, 7, 8, 9, 10, 12, 13, 15, 17,
        20, 22, 25, 28, 32, 36, 40, 45, 50, 56, 63, 71, 80, 90, 101, 113, 127, 144, 162, 182, 203,
        226, 255, 255
    },
    {
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 2, 2, 3, 3, 3, 3, 4, 4, 4, 6, 6, 7, 7,
        8, 8, 9, 9, 10, 10, 11, 11, 12, 12, 13, 13, 14, 14, 15, 15, 16, 16, 17, 17, 18, 18
    }
};
int ge_tc0_tab[3][52] = {
    {
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1,
        1, 1, 1, 2, 2, 2, 2, 3, 3, 3, 4, 4, 4, 5, 6, 6, 7, 8, 9, 10, 11, 13
    },
    {
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1,
        1, 2, 2, 2, 2, 3, 3, 3, 4, 4, 5, 5, 6, 7, 8, 8, 10, 11, 12, 13, 15, 17
    },
    {
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2,
        2, 3, 3, 3, 4, 4, 4, 5, 6, 6, 7, 8, 9, 10, 11, 13, 14, 16, 18, 20, 23, 25
    }
};
int ge_left_blk[16] = {5, 0, 7, 2, 1, 4, 3, 6, 13, 8, 15, 10, 9, 12, 11, 14};
int ge_top_blk[16] = {10, 11, 0, 1, 14, 15, 4, 5, 2, 3, 8, 9, 6, 7, 12, 13};

int ge_mv_left(ge_dblk *d, int q, int p, int x, int y, int lx, int ly) __asm__("FUN_081eaae0");
int ge_mv_top(ge_dblk *d, int q, int p, int x, int y, int lx, int ly) __asm__("FUN_081eae40");

static inline int ge_clip51(int x)
{
    return x < 0 ? 0 : x > 51 ? 51 : x;
}

static inline unsigned char *ge_f(ge_ledge *e)
{
    return e->f.f;
}

static inline int ge_bget(const unsigned char *bs, int n)
{
    return bs[n];
}

static inline int ge_avg(int a, int b)
{
    return (a + b + 1) >> 1;
}

#define GE_BLK(x, y) ((((y) & 2) << 2) | (((x) & 2) << 1) | (((y) & 1) << 1) | ((x) & 1))

static inline ge_sub *ge_s(ge_dblk *d)
{
    return &d->sub;
}

void ge_bs_mb(ge_dblk *d, int mb) __asm__("FUN_081e9ca0");
void ge_bs_mb(ge_dblk *const d, int mb)
{
    unsigned int bs[2][4];
    unsigned int *lv = &d->l[0].e[0].f.w;
    unsigned int *lh = &d->l[1].e[0].f.w;
    ge_sub *s;
    ge_bsf *f;
    unsigned char *bv = (unsigned char *)bs[0];
    unsigned char *bh = (unsigned char *)bs[1];
    int field, left, top;
    int aoff, boff, mvlim, slice;
    int n, j;
    int lsh, tsh, q;

    ge_memset(d->l, 0, sizeof d->l);
    ge_memset(d->c, 0, sizeof d->c);
    s = &d->sub;
    if (d->sub.info[mb].mode == 1) {
        ge_memcpy(&d->c[0].f[0], &d->l[0].e[0].f, 4);
        ge_memcpy(&d->c[0].f[1], &d->l[0].e[2].f, 4);
        ge_memcpy(&d->c[1].f[0], &d->l[1].e[0].f, 4);
        ge_memcpy(&d->c[1].f[1], &d->l[1].e[2].f, 4);
        return;
    }
    if (d->sub.info[mb].mode == 2)
        slice = d->sub.info[mb].slice;
    else
        slice = -1;
    aoff = d->sub.info[mb].aoff << 1;
    boff = d->sub.info[mb].boff << 1;
    field = d->sub.field == 1;
    int frame = !field;
    mvlim = 2;
    if (!field)
        mvlim = 4;

    if (mb % d->sub.mbw)
        left = mb - 1;
    else
        left = -2;
    if (slice >= 0 && left >= 0 && d->sub.info[left].slice != slice)
        left = -1;
    int e;

    n = 0;
    if (left >= 0) {
        if ((d->sub.mbt[left].flags & 0x100) || (d->sub.mbt[mb].flags & 0x100)) {
            *lv = 0x02020282;
            bs[0][0] = 0x04040404;
        } else {
            f = &d->l[0].e[0].f;
            for (j = 0; j < 4; j++) {
                int xlim = 4;
                q = GE_BLK(0, j);
                lsh = ge_left_blk[q];
                if ((d->sub.mbt[left].cbp >> lsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                    bv[n] = 2;
                    f->f[j] = 1;
                } else if (ge_mv_left(d, mb, left, 0, j, xlim, mvlim)) {
                    bv[n] = 1;
                    f->f[j] = 1;
                }
                n++;
            }
            unsigned char on = f->f[0] | f->f[1] | f->f[2] | f->f[3];
            d->l[0].e[0].f.b.on = on;
        }
    }

    n = 4;
    if (d->sub.mbt[mb].flags & 0x100) {
        lv[2 * 2] = 0x01010141;
        bs[0][2] = 0x03030303;
        if (!(d->sub.mbt[mb].flags & 0x10)) {
            lv[1 * 2] = 0x01010141;
            lv[3 * 2] = 0x01010141;
            bs[0][1] = 0x03030303;
            bs[0][3] = 0x03030303;
        }
    } else {
        for (e = 1; e < 4; e++) {
            f = &d->l[0].e[e].f;
            if ((d->sub.mbt[mb].flags & 0x10) && (e & 1))
                n += 4;
            else {
                for (j = 0; j < 4; j++, n++) {
                    q = GE_BLK(e, j);
                    lsh = ge_left_blk[q];
                    if (d->sub.info[mb].mode != 1) {
                        if ((d->sub.mbt[mb].cbp >> lsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                            bv[n] = 2;
                            f->f[j] = 1;
                        } else if (ge_mv_left(d, mb, mb, e, j, 4, mvlim)) {
                            bv[n] = 1;
                            f->f[j] = 1;
                        }
                    }
                }
                unsigned char on = f->f[0] | f->f[1] | f->f[2] | f->f[3];
                d->l[0].e[e].f.b.on = on;
            }
        }
    }
    if (mb >= d->sub.mbw)
        top = mb - d->sub.mbw;
    else
        top = -2;
    if (slice >= 0 && top >= 0 && d->sub.info[top].slice != slice)
        top = -1;
    if (top > -1) {
        if ((d->sub.mbt[top].flags & 0x100) || (d->sub.mbt[mb].flags & 0x100)) {
            if (field) {
                *lh = 0x01010141;
                bs[1][0] = 0x03030303;
            } else {
                *lh = 0x02020282;
                bs[1][0] = 0x04040404;
            }
        } else {
            f = &d->l[1].e[0].f;
            for (j = 0; j < 4; j++) {
                unsigned char *bh = (unsigned char *)bs[1];
                int xlim = 4;
                q = GE_BLK(j, 0);
                tsh = ge_top_blk[q];
                if ((d->sub.mbt[top].cbp >> tsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                    bh[j] = 2;
                    f->f[j] = 1;
                } else if (ge_mv_top(d, mb, top, j, 0, xlim, mvlim)) {
                    bh[j] = 1;
                    f->f[j] = 1;
                }
            }
            unsigned char on = f->f[0] | f->f[1] | f->f[2] | f->f[3];
            d->l[1].e[0].f.b.on = on;
        }
    }

    n = 4;
    for (int e = 1; e < 4; e++) {
        ge_bsf *f = &d->l[1].e[e].f;
        if ((d->sub.mbt[mb].flags & 0x10) && (e & 1)) {
            n += 4;
            continue;
        }
        for (j = 0; j < 4; j++) {
            q = GE_BLK(j, e);
            tsh = ge_top_blk[q];
            if (d->sub.mbt[mb].flags & 0x100) {
                bh[n] = 3;
                f->f[j] = 1;
            } else if ((d->sub.mbt[mb].cbp >> tsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                bh[n] = 2;
                f->f[j] = 1;
            } else if (ge_mv_top(d, mb, mb, j, e, 4, mvlim)) {
                bh[n] = 1;
                f->f[j] = 1;
            }
            n++;
        }
        unsigned char on = f->f[0] | f->f[1] | f->f[2] | f->f[3];
        d->l[1].e[e].f.b.on = on;
    }

    ge_memcpy(&d->c[0].f[0], &d->l[0].e[0].f, 4);
    ge_memcpy(&d->c[0].f[1], &d->l[0].e[2].f, 4);
    ge_memcpy(&d->c[1].f[0], &d->l[1].e[0].f, 4);
    ge_memcpy(&d->c[1].f[1], &d->l[1].e[2].f, 4);

    if (d->l[0].e[0].f.b.on) {
        int qp = ge_avg(s->info[left].qp, s->info[mb].qp);
        int ia = ge_clip51(qp + aoff);
        int ib = ge_clip51(qp + boff);
        int iu, iv;
        d->l[0].a0 = ge_ab_tab[0][ia];
        d->l[0].b0 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[left].qpc[0], s->info[mb].qpc[0]);
        iu = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[0].u.a0 = ge_ab_tab[0][iu];
        d->c[0].u.b0 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[left].qpc[1], s->info[mb].qpc[1]);
        iv = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[0].v.a0 = ge_ab_tab[0][iv];
        d->c[0].v.b0 = ge_ab_tab[1][ib];
        f = &d->l[0].e[0].f;
        for (j = 0; j < 4; j++) {
            if (f->f[j] & 1) {
                int t = ge_bget((unsigned char *)bs[0], j) - 1;
                d->l[0].e[0].tc[j] = ge_tc0_tab[t][ia];
                d->c[0].u.tc[0][j] = ge_tc0_tab[t][iu];
                d->c[0].v.tc[0][j] = ge_tc0_tab[t][iv];
            }
        }
    }
    if (d->l[1].e[0].f.b.on) {
        int qp = ge_avg(s->info[top].qp, s->info[mb].qp);
        int ia = ge_clip51(qp + aoff);
        int ib = ge_clip51(qp + boff);
        int iu, iv;
        d->l[1].a0 = ge_ab_tab[0][ia];
        d->l[1].b0 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[top].qpc[0], s->info[mb].qpc[0]);
        iu = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[1].u.a0 = ge_ab_tab[0][iu];
        d->c[1].u.b0 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[top].qpc[1], s->info[mb].qpc[1]);
        iv = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[1].v.a0 = ge_ab_tab[0][iv];
        d->c[1].v.b0 = ge_ab_tab[1][ib];
        f = &d->l[1].e[0].f;
        for (j = 0; j < 4; j++) {
            if (f->f[j] & 1) {
                int t = ge_bget((unsigned char *)bs[1], j) - 1;
                d->l[1].e[0].tc[j] = ge_tc0_tab[t][ia];
                d->c[1].u.tc[0][j] = ge_tc0_tab[t][iu];
                d->c[1].v.tc[0][j] = ge_tc0_tab[t][iv];
            }
        }
    }
    if (d->l[0].e[1].f.b.on || d->l[0].e[2].f.b.on || d->l[0].e[3].f.b.on ||
            d->l[1].e[1].f.b.on || d->l[1].e[2].f.b.on || d->l[1].e[3].f.b.on) {
        int qp = (s->info[mb].qp + s->info[mb].qp) >> 1;
        int ia = ge_clip51(qp + aoff);
        int ib = ge_clip51(qp + boff);
        int iu, iv;
        d->l[0].a = d->l[1].a = ge_ab_tab[0][ia];
        d->l[0].b = d->l[1].b = ge_ab_tab[1][ib];
        qp = (s->info[mb].qpc[0] + s->info[mb].qpc[0]) >> 1;
        iu = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[0].u.a = d->c[1].u.a = ge_ab_tab[0][iu];
        d->c[0].u.b = d->c[1].u.b = ge_ab_tab[1][ib];
        qp = (s->info[mb].qpc[1] + s->info[mb].qpc[1]) >> 1;
        iv = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[0].v.a = d->c[1].v.a = ge_ab_tab[0][iv];
        d->c[0].v.b = d->c[1].v.b = ge_ab_tab[1][ib];
        for (j = 4; j < 16; j++) {
            f = &d->l[0].e[j >> 2].f;
            if (f->f[j & 3] & 1) {
                int t = ge_bget((unsigned char *)bs[0], j) - 1;
                d->l[0].e[j >> 2].tc[j & 3] = ge_tc0_tab[t][ia];
            }
            f = &d->l[1].e[j >> 2].f;
            if (f->f[j & 3] & 1) {
                int t = ge_bget((unsigned char *)bs[1], j) - 1;
                d->l[1].e[j >> 2].tc[j & 3] = ge_tc0_tab[t][ia];
            }
        }
        for (j = 8; j < 12; j++) {
            if (ge_f(&d->l[0].e[j >> 2])[j & 3] & 1) {
                int t = ge_bget((unsigned char *)bs[0], j) - 1;
                d->c[0].u.tc[1][j & 3] = ge_tc0_tab[t][iu];
                d->c[0].v.tc[1][j & 3] = ge_tc0_tab[t][iv];
            }
            if (ge_f(&d->l[1].e[j >> 2])[j & 3] & 1) {
                int t = ge_bget((unsigned char *)bs[1], j) - 1;
                d->c[1].u.tc[1][j & 3] = ge_tc0_tab[t][iu];
                d->c[1].v.tc[1][j & 3] = ge_tc0_tab[t][iv];
            }
        }
    }
}
