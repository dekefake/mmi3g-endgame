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
    char pad4[2];
    char fld;
    char mode;
    char pad8[16 - 8];
    short aoff;
    short boff;
    char pad14[0x28 - 0x14];
    short nb[2];
    short nbs[2];
    char pad30[0x138 - 0x30];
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
        unsigned int kind : 2;
        unsigned int half : 1;
        unsigned int fld : 1;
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
    ge_ledge e[5];
    unsigned char a2, b2, pad[2];
};

struct ge_cplane {
    unsigned char a0, b0, a, b;
    unsigned char tc[3][4];
    unsigned char a2, b2, pad[2];
};

struct ge_cbs {
    ge_bsf f[3];
    ge_cplane u;
    ge_cplane v;
};

struct ge_dblk {
    void *vt;
    char pad4[64 - 4];
    ge_sub sub;
    char pad60[0x13c - 0x60];
    ge_lbs l[2];
    ge_cbs c[2];
};

int ge_ab_tab[2][52] __asm__("nv_h264_dblk_bs_mbaff_ge_ab_tab") = {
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
int ge_tc0_tab[3][52] __asm__("nv_h264_dblk_bs_mbaff_ge_tc0_tab") = {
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
int ge_blk_v[16] = {0, 2, 8, 10, 1, 3, 9, 11, 4, 6, 12, 14, 5, 7, 13, 15};
int ge_blk_h[16] = {0, 1, 4, 5, 2, 3, 6, 7, 8, 9, 12, 13, 10, 11, 14, 15};
int ge_top_blk[16] __asm__("nv_h264_dblk_bs_mbaff_ge_top_blk") = {10, 11, 0, 1, 14, 15, 4, 5, 2, 3, 8, 9, 6, 7, 12, 13};
int ge_mb_11[4] = {0, 0, 1, 1};
int ge_mb_m1[4] = {1, 1, 1, 1};
int ge_nb_same[4] = {5, 7, 13, 15};
int ge_nb_top[4] = {5, 5, 7, 7};
int ge_nb_bot[4] = {13, 13, 15, 15};
int ge_nb_a[4] = {5, 13, 5, 13};
int ge_nb_b[4] = {7, 15, 7, 15};
extern int ge_mb_00[4] __asm__("ge_mb_00");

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

static inline ge_sub *ge_s(ge_dblk *d)
{
    return &d->sub;
}

void ge_bs_mbaff(ge_dblk *d, int mb) __asm__("FUN_081eb1a0");
void ge_bs_mbaff(ge_dblk *const d, int mb)
{
    unsigned char bv[16];
    unsigned char bh[16];
    int field, aoff, boff, ja, ju, jv, mvlim, left, top;
    unsigned char bx[16];
    unsigned char by[16];
    int mixl = 0;
    int mixt = 0;
    ge_sub *s;
    const int *mbl, *mbx, *bll, *blx;
    int frm, istop, lfrm;
    int n, j, e, k;
    int q;
    int lsh, tsh;
    int p;
    ge_bsf *f;

    ge_memset(d->l, 0, sizeof d->l);
    ge_memset(d->c, 0, sizeof d->c);
    for (e = 0; e < 5; e++) {
        f = &d->l[0].e[e].f;
        f->f[0] = 0;
        f->f[1] = 0;
        f->f[2] = 0;
        f->f[3] = 0;
    }
    for (e = 0; e < 5; e++) {
        f = &d->l[1].e[e].f;
        f->f[0] = 0;
        f->f[1] = 0;
        f->f[2] = 0;
        f->f[3] = 0;
    }
    s = ge_s(d);
    if (d->sub.info[mb].mode == 1) {
        ge_memcpy(&d->c[0].f[0], &d->l[0].e[0].f, 4);
        ge_memcpy(&d->c[0].f[1], &d->l[0].e[1].f, 4);
        ge_memcpy(&d->c[0].f[2], &d->l[0].e[3].f, 4);
        ge_memcpy(&d->c[1].f[0], &d->l[1].e[0].f, 4);
        ge_memcpy(&d->c[1].f[1], &d->l[1].e[1].f, 4);
        ge_memcpy(&d->c[1].f[2], &d->l[1].e[3].f, 4);
        return;
    }
    aoff = d->sub.info[mb].aoff << 1;
    boff = d->sub.info[mb].boff << 1;
    if (d->sub.field == 1 || d->sub.info[mb].fld)
        field = 1;
    else
        field = 0;
    frm = !d->sub.info[mb].fld;
    istop = (mb & 1) ^ 1;
    mvlim = field ? 2 : 4;
    mbl = ge_mb_00;
    mbx = ge_mb_00;
    blx = ge_nb_same;
    bll = ge_nb_same;
    if (d->sub.info[mb].mode == 2)
        left = d->sub.info[mb].nbs[0];
    else
        left = d->sub.info[mb].nb[0];
    if (d->sub.info[mb].mode == 2)
        top = d->sub.info[mb].nbs[1];
    else
        top = d->sub.info[mb].nb[1];
    lfrm = 0;
    if (left >= 0 && !d->sub.info[left].fld)
        lfrm = 1;
    if (frm) {
        if (istop) {
            if (!lfrm) {
                mbx = ge_mb_m1;
                bll = blx = ge_nb_top;
            }
            top++;
        } else {
            if (lfrm)
                mbl = mbx = ge_mb_m1;
            else {
                bll = ge_nb_bot;
                mbx = ge_mb_m1;
                blx = ge_nb_bot;
            }
            top = mb - 1;
        }
    } else {
        if (istop) {
            if (lfrm) {
                mbl = mbx = ge_mb_11;
                bll = ge_nb_a;
                blx = ge_nb_b;
            }
            if (top >= 0 && !d->sub.info[top].fld)
                top++;
        } else {
            mbl = mbx = ge_mb_m1;
            if (lfrm) {
                mbl = mbx = ge_mb_11;
                bll = ge_nb_a;
                blx = ge_nb_b;
            }
            top++;
        }
    }

    if (d->sub.mbt[mb].flags & 0x100) {
        if (left >= 0) {
            if (d->sub.info[left].fld != d->sub.info[mb].fld) {
                d->l[0].e[0].f.f[0] = 0x82;
                d->l[0].e[0].f.f[1] = d->l[0].e[0].f.f[2] = d->l[0].e[0].f.f[3] = 2;
                bx[0] = bx[1] = bx[2] = bx[3] = 4;
                d->l[0].e[0].f.b.kind = 2 - (field ^ 1);
            }
            d->l[0].e[1].f.f[0] = 0x82;
            d->l[0].e[1].f.f[1] = d->l[0].e[1].f.f[2] = d->l[0].e[1].f.f[3] = 2;
            bv[0] = bv[1] = bv[2] = bv[3] = 4;
        }
        d->l[0].e[3].f.f[0] = 0x41;
        d->l[0].e[3].f.f[1] = d->l[0].e[3].f.f[2] = d->l[0].e[3].f.f[3] = 1;
        if (!(d->sub.mbt[mb].flags & 0x10)) {
            d->l[0].e[2].f.f[0] = 0x41;
            d->l[0].e[2].f.f[1] = d->l[0].e[2].f.f[2] = d->l[0].e[2].f.f[3] = 1;
            d->l[0].e[4].f.f[0] = 0x41;
            d->l[0].e[4].f.f[1] = d->l[0].e[4].f.f[2] = d->l[0].e[4].f.f[3] = 1;
        }
        for (n = 4; n < 16; n++)
            bv[n] = 3;
        if (top >= 0) {
            int mix = d->sub.info[top].fld != d->sub.info[mb].fld;
            if ((mix != 0) & !field) {
                mixt = 1;
                d->l[1].e[0].f.f[0] = 0x41;
                d->l[1].e[0].f.f[1] = d->l[1].e[0].f.f[2] = d->l[1].e[0].f.f[3] = 1;
                by[0] = by[1] = by[2] = by[3] = 3;
                d->l[1].e[0].f.b.half = 1;
            }
            if (!mix && !field) {
                d->l[1].e[1].f.f[0] = 0x82;
                d->l[1].e[1].f.f[1] = d->l[1].e[1].f.f[2] = d->l[1].e[1].f.f[3] = 2;
                bh[0] = bh[1] = bh[2] = bh[3] = 4;
            } else {
                d->l[1].e[1].f.f[0] = 0x41;
                d->l[1].e[1].f.f[1] = d->l[1].e[1].f.f[2] = d->l[1].e[1].f.f[3] = 1;
                bh[0] = bh[1] = bh[2] = bh[3] = 3;
            }
        }
        d->l[1].e[3].f.f[0] = 0x41;
        d->l[1].e[3].f.f[1] = d->l[1].e[3].f.f[2] = d->l[1].e[3].f.f[3] = 1;
        if (!(d->sub.mbt[mb].flags & 0x10)) {
            d->l[1].e[2].f.f[0] = 0x41;
            d->l[1].e[2].f.f[1] = d->l[1].e[2].f.f[2] = d->l[1].e[2].f.f[3] = 1;
            d->l[1].e[4].f.f[0] = 0x41;
            d->l[1].e[4].f.f[1] = d->l[1].e[4].f.f[2] = d->l[1].e[4].f.f[3] = 1;
        }
        for (n = 4; n < 16; n++)
            bh[n] = 3;
    } else {
        if (left >= 0) {
            if (d->sub.info[left].fld != d->sub.info[mb].fld) {
                mixl = 1;
                f = &d->l[0].e[0].f;
                for (j = 0; j < 4; j++) {
                    q = ge_blk_v[j];
                    p = left + mbx[j];
                    lsh = blx[j];
                    if (d->sub.mbt[p].flags & 0x100) {
                        bx[j] = 4;
                        f->f[j] = 2;
                    } else if ((d->sub.mbt[p].cbp >> lsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                        bx[j] = 2;
                        f->f[j] = 1;
                    } else {
                        bx[j] = 1;
                        f->f[j] = 1;
                    }
                }
                d->l[0].e[0].f.b.on = (unsigned char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
                d->l[0].e[0].f.b.kind = 2 - (field ^ 1);
            }
            f = &d->l[0].e[1].f;
            n = 0;
            for (j = 0; j < 4; j++) {
                int xlim = 4;
                q = ge_blk_v[n];
                p = left + mbl[j];
                lsh = bll[j];
                if (d->sub.mbt[p].flags & 0x100) {
                    bv[n] = 4;
                    f->f[j] = 2;
                } else if ((d->sub.mbt[p].cbp >> lsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                    bv[n] = 2;
                    f->f[j] = 1;
                } else if (mixl) {
                    bv[n] = 1;
                    f->f[j] = 1;
                } else if (ge_mv_left(d, mb, p, 0, j, xlim, mvlim)) {
                    bv[n] = 1;
                    f->f[j] = 1;
                }
                n++;
            }
            d->l[0].e[1].f.b.on = (unsigned char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
        }
        n = 4;
        for (e = 1; e < 4; e++) {
            if ((d->sub.mbt[mb].flags & 0x10) && (e & 1)) {
                n += 4;
                continue;
            }
            f = &d->l[0].e[e + 1].f;
            for (j = 0; j < 4; j++) {
                int xlim = 4;
                q = ge_blk_v[n];
                lsh = ge_blk_v[n - 4];
                if ((d->sub.mbt[mb].cbp >> lsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                    bv[n] = 2;
                    f->f[j] = 1;
                } else if (ge_mv_left(d, mb, mb, e, j, xlim, mvlim)) {
                    bv[n] = 1;
                    f->f[j] = 1;
                }
                n++;
            }
            d->l[0].e[e + 1].f.b.on = (unsigned char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
        }
        if (top >= 0) {
            int mix = d->sub.info[top].fld != d->sub.info[mb].fld;
            if ((mix != 0) & !field) {
                mixt = 1;
                f = &d->l[1].e[0].f;
                for (j = 0; j < 4; j++) {
                    int xlim = 4;
                    q = ge_blk_h[j];
                    tsh = ge_top_blk[q];
                    if (d->sub.mbt[top].flags & 0x100) {
                        by[j] = 3;
                        f->f[j] = 1;
                    } else if ((d->sub.mbt[top].cbp >> tsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                        by[j] = 2;
                        f->f[j] = 1;
                    } else if (mix) {
                        by[j] = 1;
                        f->f[j] = 1;
                    } else if (ge_mv_top(d, mb, top, j, 0, xlim, mvlim)) {
                        by[j] = 1;
                        f->f[j] = 1;
                    }
                }
                d->l[1].e[0].f.b.on = (unsigned char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
                d->l[1].e[0].f.b.half = 1;
            }
            f = &d->l[1].e[1].f;
            int xlim = 4;
            for (j = 0; j < 4; j++) {
                q = ge_blk_h[j];
                p = top;
                tsh = ge_top_blk[q];
                int mix = d->sub.info[top].fld != d->sub.info[mb].fld;
                if ((mix != 0) & !field)
                    p--;
                if (!field && !mix && (d->sub.mbt[p].flags & 0x100)) {
                    bh[j] = 4;
                    f->f[j] = 2;
                } else if (d->sub.mbt[p].flags & 0x100) {
                    bh[j] = 3;
                    f->f[j] = 1;
                } else if ((d->sub.mbt[p].cbp >> tsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                    bh[j] = 2;
                    f->f[j] = 1;
                } else if (mix) {
                    bh[j] = 1;
                    f->f[j] = 1;
                } else if (ge_mv_top(d, mb, p, j, 0, xlim, mvlim)) {
                    bh[j] = 1;
                    f->f[j] = 1;
                }
            }
            d->l[1].e[1].f.b.on = (unsigned char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
        }
        n = 4;
        for (e = 1; e < 4; e++) {
            f = &d->l[1].e[e + 1].f;
            if ((d->sub.mbt[mb].flags & 0x10) && (e & 1)) {
                n += 4;
                continue;
            }
            for (j = 0; j < 4; j++) {
                int xlim = 4;
                q = ge_blk_h[n];
                tsh = ge_blk_h[n - 4];
                if ((d->sub.mbt[mb].cbp >> tsh) & 1 || (d->sub.mbt[mb].cbp >> q) & 1) {
                    bh[n] = 2;
                    f->f[j] = 1;
                } else if (ge_mv_top(d, mb, mb, j, e, xlim, mvlim)) {
                    bh[n] = 1;
                    f->f[j] = 1;
                }
                n++;
            }
            f->b.on = (unsigned char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
        }
    }

    ge_memcpy(&d->c[0].f[0], &d->l[0].e[0].f, 4);
    ge_memcpy(&d->c[0].f[1], &d->l[0].e[1].f, 4);
    ge_memcpy(&d->c[0].f[2], &d->l[0].e[3].f, 4);
    ge_memcpy(&d->c[1].f[0], &d->l[1].e[0].f, 4);
    ge_memcpy(&d->c[1].f[1], &d->l[1].e[1].f, 4);
    ge_memcpy(&d->c[1].f[2], &d->l[1].e[3].f, 4);

    if (d->l[0].e[0].f.b.on || d->l[0].e[1].f.b.on) {
        int ib, qp;
        int ya, yu, yv, xa, xu, xv, ia2, iu2, iv2, ia, iu, iv;
        p = left + mbl[0];
        qp = ge_avg(s->info[p].qp, s->info[mb].qp);
        ia2 = ia = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->l[0].a0 = d->l[0].a2 = ge_ab_tab[0][ia];
        d->l[0].b0 = d->l[0].b2 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[p].qpc[0], s->info[mb].qpc[0]);
        iu2 = iu = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[0].u.a0 = d->c[0].u.a2 = ge_ab_tab[0][iu];
        d->c[0].u.b0 = d->c[0].u.b2 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[p].qpc[1], s->info[mb].qpc[1]);
        iv2 = iv = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[0].v.a0 = d->c[0].v.a2 = ge_ab_tab[0][iv];
        d->c[0].v.b0 = d->c[0].v.b2 = ge_ab_tab[1][ib];
        if (mbl[0] != mbl[2]) {
            p = left + mbl[2];
            int l = s->info[p].qp;
            register int m __asm__("r2") = s->info[mb].qp;
            qp = (l + m + 1) >> 1;
            ia2 = ge_clip51(qp + aoff);
            ib = ge_clip51(qp + boff);
            d->l[0].a2 = ge_ab_tab[0][ia2];
            d->l[0].b2 = ge_ab_tab[1][ib];
            qp = ge_avg(s->info[p].qpc[0], s->info[mb].qpc[0]);
            iu2 = ge_clip51(qp + aoff);
            ib = ge_clip51(qp + boff);
            d->c[0].u.a2 = ge_ab_tab[0][iu2];
            d->c[0].u.b2 = ge_ab_tab[1][ib];
            qp = ge_avg(s->info[p].qpc[1], s->info[mb].qpc[1]);
            iv2 = ge_clip51(qp + aoff);
            ib = ge_clip51(qp + boff);
            d->c[0].v.a2 = ge_ab_tab[0][iv2];
            d->c[0].v.b2 = ge_ab_tab[1][ib];
        }
        f = &d->l[0].e[1].f;
        for (k = 0; k < 2; k++) {
            if (f->f[k] & 1) {
                int t = ge_bget(bv, k) - 1;
                d->l[0].e[1].tc[k] = ge_tc0_tab[t][ia];
                d->c[0].u.tc[1][k] = ge_tc0_tab[t][iu];
                d->c[0].v.tc[1][k] = ge_tc0_tab[t][iv];
            }
        }
        for (k = 2; k < 4; k++) {
            if (f->f[k] & 1) {
                int t = ge_bget(bv, k) - 1;
                d->l[0].e[1].tc[k] = ge_tc0_tab[t][ia2];
                d->c[0].u.tc[1][k] = ge_tc0_tab[t][iu2];
                d->c[0].v.tc[1][k] = ge_tc0_tab[t][iv2];
            }
        }
        if (d->l[0].e[0].f.b.on) {
            xa = ia;
            xu = iu;
            xv = iv;
            if (mbl[0] != mbx[0]) {
                p = left + mbx[0];
                qp = ge_avg(s->info[p].qp, s->info[mb].qp);
                xa = ge_clip51(qp + aoff);
                ib = ge_clip51(qp + boff);
                d->l[0].a2 = ge_ab_tab[0][xa];
                d->l[0].b2 = ge_ab_tab[1][ib];
                qp = ge_avg(s->info[p].qpc[0], s->info[mb].qpc[0]);
                xu = ge_clip51(qp + aoff);
                ib = ge_clip51(qp + boff);
                d->c[0].u.a2 = ge_ab_tab[0][xu];
                d->c[0].u.b2 = ge_ab_tab[1][ib];
                qp = ge_avg(s->info[p].qpc[1], s->info[mb].qpc[1]);
                xv = ge_clip51(qp + aoff);
                ib = ge_clip51(qp + boff);
                d->c[0].v.a2 = ge_ab_tab[0][xv];
                d->c[0].v.b2 = ge_ab_tab[1][ib];
            }
            if (mbx[2] == mbx[0]) {
                ya = xa;
                yu = xu;
                yv = xv;
            } else if (mbx[2] == mbl[0]) {
                ya = ia;
                yu = iu;
                yv = iv;
            } else {
                ya = ia2;
                yu = iu2;
                yv = iv2;
            }
            f = &d->l[0].e[0].f;
            for (k = 0; k < 2; k++) {
                if (f->f[k] & 1) {
                    int t = ge_bget(bx, k) - 1;
                    d->l[0].e[0].tc[k] = ge_tc0_tab[t][xa];
                    d->c[0].u.tc[0][k] = ge_tc0_tab[t][xu];
                    d->c[0].v.tc[0][k] = ge_tc0_tab[t][xv];
                }
            }
            for (k = 2; k < 4; k++) {
                if (f->f[k] & 1) {
                    int t = ge_bget(bx, k) - 1;
                    d->l[0].e[0].tc[k] = ge_tc0_tab[t][ya];
                    d->c[0].u.tc[0][k] = ge_tc0_tab[t][yu];
                    d->c[0].v.tc[0][k] = ge_tc0_tab[t][yv];
                }
            }
        }
    }
    if (d->l[1].e[1].f.b.on) {
        int ia, iu, iv, ib, qp;
        p = top;
        int mix = s->info[top].fld != s->info[mb].fld;
        if ((mix != 0) & !field)
            p--;
        qp = ge_avg(s->info[p].qp, s->info[mb].qp);
        ja = ia = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->l[1].a0 = ge_ab_tab[0][ia];
        d->l[1].b0 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[p].qpc[0], s->info[mb].qpc[0]);
        ju = iu = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[1].u.a0 = ge_ab_tab[0][iu];
        d->c[1].u.b0 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[p].qpc[1], s->info[mb].qpc[1]);
        jv = iv = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[1].v.a0 = ge_ab_tab[0][iv];
        d->c[1].v.b0 = ge_ab_tab[1][ib];
        f = &d->l[1].e[1].f;
        for (k = 0; k < 4; k++) {
            if (f->f[k] & 1) {
                int t = ge_bget(bh, k) - 1;
                d->l[1].e[1].tc[k] = ge_tc0_tab[t][ia];
                d->c[1].u.tc[1][k] = ge_tc0_tab[t][iu];
                d->c[1].v.tc[1][k] = ge_tc0_tab[t][iv];
            }
        }
        if (mixt) {
            if (top != p) {
                qp = ge_avg(s->info[top].qp, s->info[mb].qp);
                ja = ge_clip51(qp + aoff);
                ib = ge_clip51(qp + boff);
                d->l[1].a2 = ge_ab_tab[0][ja];
                d->l[1].b2 = ge_ab_tab[1][ib];
                qp = ge_avg(s->info[top].qpc[0], s->info[mb].qpc[0]);
                ju = ge_clip51(qp + aoff);
                ib = ge_clip51(qp + boff);
                d->c[1].u.a2 = ge_ab_tab[0][ju];
                d->c[1].u.b2 = ge_ab_tab[1][ib];
                qp = ge_avg(s->info[top].qpc[1], s->info[mb].qpc[1]);
                jv = ge_clip51(qp + aoff);
                ib = ge_clip51(qp + boff);
                d->c[1].v.a2 = ge_ab_tab[0][jv];
                d->c[1].v.b2 = ge_ab_tab[1][ib];
            }
            f = &d->l[1].e[1].f;
            for (k = 0; k < 4; k++) {
                if (f->f[k] & 1) {
                    int t = ge_bget(by, k) - 1;
                    d->l[1].e[0].tc[k] = ge_tc0_tab[t][ja];
                    d->c[1].u.tc[0][k] = ge_tc0_tab[t][ju];
                    d->c[1].v.tc[0][k] = ge_tc0_tab[t][jv];
                }
            }
        }
    }
    if (d->l[0].e[2].f.b.on || d->l[0].e[3].f.b.on || d->l[0].e[4].f.b.on ||
        d->l[1].e[2].f.b.on || d->l[1].e[3].f.b.on || d->l[1].e[4].f.b.on) {
        int iv, qp, iu, ib, ia;
        qp = (s->info[mb].qp + s->info[mb].qp) >> 1;
        ia = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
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
        for (k = 4; k < 16; k++) {
            f = &d->l[0].e[(k >> 2) + 1].f;
            if (f->f[k & 3] & 1) {
                int t = ge_bget(bv, k) - 1;
                d->l[0].e[(k >> 2) + 1].tc[k & 3] = ge_tc0_tab[t][ia];
            }
            f = &d->l[1].e[(k >> 2) + 1].f;
            if (f->f[k & 3] & 1) {
                int t = ge_bget(bh, k) - 1;
                d->l[1].e[(k >> 2) + 1].tc[k & 3] = ge_tc0_tab[t][ia];
            }
        }
        for (k = 8; k < 12; k++) {
            f = &d->l[0].e[(k >> 2) + 1].f;
            if (f->f[k & 3] & 1) {
                int t = ge_bget(bv, k) - 1;
                d->c[0].u.tc[2][k & 3] = ge_tc0_tab[t][iu];
                d->c[0].v.tc[2][k & 3] = ge_tc0_tab[t][iv];
            }
            f = &d->l[1].e[(k >> 2) + 1].f;
            if (f->f[k & 3] & 1) {
                int t = ge_bget(bh, k) - 1;
                d->c[1].u.tc[2][k & 3] = ge_tc0_tab[t][iu];
                d->c[1].v.tc[2][k & 3] = ge_tc0_tab[t][iv];
            }
        }
    }
    if (s->info[mb].fld) {
        d->l[0].e[0].f.b.fld = 1;
        d->l[1].e[0].f.b.fld = 1;
        d->c[0].f[0].b.fld = 1;
        d->c[1].f[0].b.fld = 1;
    }
}
