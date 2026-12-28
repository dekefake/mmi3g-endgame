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

extern const int ge_ab_tab[2][52] __asm__("d_08379e4c");
extern const int ge_tc0_tab[3][52] __asm__("d_08379fec");
extern const int ge_blk_v[16] __asm__("d_0837a25c");
extern const int ge_blk_h[16] __asm__("d_0837a29c");
extern const int ge_top_blk[16] __asm__("d_0837a2dc");
extern const int ge_mb_11[4] __asm__("d_0837a31c");
extern const int ge_mb_m1[4] __asm__("d_0837a32c");
extern const int ge_nb_same[4] __asm__("d_0837a33c");
extern const int ge_nb_top[4] __asm__("d_0837a34c");
extern const int ge_nb_bot[4] __asm__("d_0837a35c");
extern const int ge_nb_a[4] __asm__("d_0837a36c");
extern const int ge_nb_b[4] __asm__("d_0837a37c");
extern int ge_mb_00[4] __asm__("d_083833f8");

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

static inline void ge_clear(ge_lbs *l)
{
    unsigned char *p = l->e[0].f.f;
    for (int i = 0; i < 5; i++) {
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        p += 4;
    }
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
void ge_bs_mbaff(ge_dblk *d, int mb)
{
    unsigned char bv[16];
    unsigned char bh[16];
    int field, aoff, boff, ja, ju, jv, mvlim, left, top;
    unsigned char by[16];
    unsigned char bx[16];
    int mixl = 0;
    unsigned int mixt = 0;
    ge_sub *s;
    const int *mbl, *mbx, *bll, *blx;
    int frm, istop, lfrm;
    int n, k, j, i, e;
    ge_bsf *f;

    ge_memset(d->l, 0, sizeof d->l);
    ge_memset(d->c, 0, sizeof d->c);
    ge_clear(&d->l[1]);
    ge_clear(&d->l[0]);
    s = ge_s(d);
    if (s->info[mb].mode == 1) {
        ge_memcpy(&d->c[0].f[0], &d->l[0].e[0].f, 4);
        ge_memcpy(&d->c[0].f[1], &d->l[0].e[1].f, 4);
        ge_memcpy(&d->c[0].f[2], &d->l[0].e[3].f, 4);
        ge_memcpy(&d->c[1].f[0], &d->l[1].e[0].f, 4);
        ge_memcpy(&d->c[1].f[1], &d->l[1].e[1].f, 4);
        ge_memcpy(&d->c[1].f[2], &d->l[1].e[3].f, 4);
        return;
    }
    boff = ge_s(d)->info[mb].boff << 1;
    aoff = ge_s(d)->info[mb].aoff << 1;
    if (s->field == 1 || ge_s(d)->info[mb].fld)
        field = 1;
    else
        field = 0;
    frm = !s->info[mb].fld;
    mvlim = 2;
    istop = (mb & 1) ^ 1;
    if (!field)
        mvlim = 4;
    mbl = ge_mb_00;
    blx = ge_nb_same;
    bll = ge_nb_same;
    mbx = ge_mb_00;
    if (ge_s(d)->info[mb].mode == 2)
        left = ge_s(d)->info[mb].nbs[0];
    else
        left = ge_s(d)->info[mb].nb[0];
    if (ge_s(d)->info[mb].mode == 2)
        top = ge_s(d)->info[mb].nbs[1];
    else
        top = ge_s(d)->info[mb].nb[1];
    lfrm = 0;
    if (left >= 0 && !ge_s(d)->info[left].fld)
        lfrm = 1;
    if (frm) {
        if (istop) {
            if (!lfrm) {
                bll = ge_nb_top;
                mbx = ge_mb_m1;
                blx = ge_nb_top;
            }
            top++;
        } else {
            if (lfrm)
                mbl = ge_mb_m1;
            else {
                bll = ge_nb_bot;
                blx = ge_nb_bot;
            }
            top = mb - 1;
            mbx = ge_mb_m1;
        }
    } else {
        if (istop) {
            if (lfrm) {
                blx = ge_nb_b;
                mbl = ge_mb_11;
                mbx = ge_mb_11;
                bll = ge_nb_a;
            }
            if (top >= 0 && !ge_s(d)->info[top].fld)
                top++;
        } else {
            mbx = ge_mb_m1;
            mbl = ge_mb_m1;
            if (lfrm) {
                mbl = ge_mb_11;
                blx = ge_nb_b;
                mbx = ge_mb_11;
                bll = ge_nb_a;
            }
            top++;
        }
    }

    if (ge_s(d)->mbt[mb].flags & 0x100) {
        if (left >= 0) {
            if (ge_s(d)->info[left].fld != s->info[mb].fld) {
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
        if (!(s->mbt[mb].flags & 0x10)) {
            d->l[0].e[2].f.f[0] = 0x41;
            d->l[0].e[2].f.f[1] = d->l[0].e[2].f.f[2] = d->l[0].e[2].f.f[3] = 1;
            d->l[0].e[4].f.f[0] = 0x41;
            d->l[0].e[4].f.f[1] = d->l[0].e[4].f.f[2] = d->l[0].e[4].f.f[3] = 1;
        }
        for (i = 4; i < 16; i++)
            bv[i] = 3;
        if (top >= 0) {
            int mix = ge_s(d)->info[top].fld != ge_s(d)->info[mb].fld;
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
        if (!(ge_s(d)->mbt[mb].flags & 0x10)) {
            d->l[1].e[2].f.f[1] = d->l[1].e[2].f.f[2] = d->l[1].e[2].f.f[3] = 1;
            d->l[1].e[2].f.f[0] = 0x41;
            d->l[1].e[4].f.f[0] = 0x41;
            d->l[1].e[4].f.f[1] = d->l[1].e[4].f.f[2] = d->l[1].e[4].f.f[3] = 1;
        }
        for (i = 4; i < 16; i++)
            bh[i] = 3;
    } else {
        if (left >= 0) {
            if (ge_s(d)->info[left].fld != s->info[mb].fld) {
                f = &d->l[0].e[0].f;
                mixl = 1;
                for (i = 0; i < 4; i++) {
                    unsigned int q = ge_blk_v[i];
                    int p = left + mbx[i];
                    int sh = blx[i];
                    if (ge_s(d)->mbt[p].flags & 0x100) {
                        bx[i] = 4;
                        f->f[i] = 2;
                    } else if ((s->mbt[p].cbp >> sh) & 1 || (s->mbt[mb].cbp >> q) & 1) {
                        bx[i] = 2;
                        f->f[i] = 1;
                    } else {
                        bx[i] = 1;
                        f->f[i] = 1;
                    }
                }
                d->l[0].e[0].f.b.on = (char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
                d->l[0].e[0].f.b.kind = 2 - (field ^ 1);
            }
            f = &d->l[0].e[1].f;
            n = 0;
            for (j = 0; j < 4; j++) {
                int p = left + mbl[j];
                int sh = bll[j];
                int q = ge_blk_v[j];
                if (ge_s(d)->mbt[p].flags & 0x100) {
                    bv[n] = 4;
                    f->f[j] = 2;
                } else if ((s->mbt[p].cbp >> sh) & 1 || (ge_s(d)->mbt[mb].cbp >> q) & 1) {
                    bv[n] = 2;
                    f->f[j] = 1;
                } else if (mixl || ge_mv_left(d, mb, p, 0, j, 4, mvlim)) {
                    bv[n] = 1;
                    f->f[j] = 1;
                }
                n++;
            }
            d->l[0].e[1].f.b.on = (char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
        }
        n = 4;
        for (e = 1; e < 4; e++) {
            if ((s->mbt[mb].flags & 0x10) && (e & 1)) {
                n += 4;
                continue;
            }
            f = &d->l[0].e[e + 1].f;
            for (j = 0; j < 4; j++) {
                unsigned int sh = ge_blk_v[n - 4];
                unsigned int q = ge_blk_v[n];
                if ((ge_s(d)->mbt[mb].cbp >> q) & 1 || (s->mbt[mb].cbp >> sh) & 1) {
                    bv[n] = 2;
                    f->f[j] = 1;
                } else if (ge_mv_left(d, mb, mb, e, j, 4, mvlim)) {
                    bv[n] = 1;
                    f->f[j] = 1;
                }
                n++;
            }
            d->l[0].e[e + 1].f.b.on = (char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
        }
        if (top >= 0) {
            int mix = ge_s(d)->info[top].fld != ge_s(d)->info[mb].fld;
            if ((mix != 0) & !field) {
                f = &d->l[1].e[0].f;
                mixt = 1;
                for (i = 0; i < 4; i++) {
                    int q = ge_blk_h[i];
                    int sh = ge_top_blk[q];
                    if (s->mbt[top].flags & 0x100) {
                        by[i] = 3;
                        f->f[i] = 1;
                    } else if ((ge_s(d)->mbt[top].cbp >> sh) & 1 || (s->mbt[mb].cbp >> q) & 1) {
                        by[i] = 2;
                        f->f[i] = 1;
                    } else if (mix || ge_mv_top(d, mb, top, i, 0, 4, mvlim)) {
                        by[i] = 1;
                        f->f[i] = 1;
                    }
                }
                d->l[1].e[0].f.b.on = (char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
                d->l[1].e[0].f.b.half = 1;
            }
            f = &d->l[1].e[1].f;
            for (i = 0; i < 4; i++) {
                unsigned int q = ge_blk_h[i];
                unsigned int sh = ge_top_blk[q];
                unsigned int p = top;
                int mix = s->info[top].fld != ge_s(d)->info[mb].fld;
                if ((mix != 0) & !field)
                    p--;
                if (!field && !mix && (ge_s(d)->mbt[p].flags & 0x100)) {
                    bh[i] = 4;
                    f->f[i] = 2;
                } else if (ge_s(d)->mbt[p].flags & 0x100) {
                    f->f[i] = 1;
                    bh[i] = 3;
                } else if ((ge_s(d)->mbt[p].cbp >> sh) & 1 || (ge_s(d)->mbt[mb].cbp >> q) & 1) {
                    bh[i] = 2;
                    f->f[i] = 1;
                } else if (mix) {
                    f->f[i] = 1;
                    bh[i] = 1;
                } else if (ge_mv_top(d, mb, p, i, 0, 4, mvlim)) {
                    bh[i] = 1;
                    f->f[i] = 1;
                }
            }
            d->l[1].e[1].f.b.on = (char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
        }
        n = 4;
        for (e = 1; e < 4; e++) {
            f = &d->l[1].e[e + 1].f;
            if ((ge_s(d)->mbt[mb].flags & 0x10) && (e & 1)) {
                n += 4;
                continue;
            }
            for (j = 0; j < 4; j++) {
                int sh = ge_blk_h[n - 4];
                int q = ge_blk_h[n];
                if ((ge_s(d)->mbt[mb].cbp >> sh) & 1 || (s->mbt[mb].cbp >> q) & 1) {
                    f->f[j] = 1;
                    bh[n] = 2;
                } else if (ge_mv_top(d, mb, mb, j, e, 4, mvlim)) {
                    bh[n] = 1;
                    f->f[j] = 1;
                }
                n++;
            }
            f->b.on = (char)(f->f[0] | f->f[1] | f->f[2] | f->f[3]);
        }
    }

    ge_memcpy(&d->c[0].f[0], &d->l[0].e[0].f, 4);
    ge_memcpy(&d->c[0].f[1], &d->l[0].e[1].f, 4);
    ge_memcpy(&d->c[1].f[0], &d->l[1].e[0].f, 4);
    ge_memcpy(&d->c[1].f[1], &d->l[1].e[1].f, 4);
    ge_memcpy(&d->c[1].f[2], &d->l[1].e[3].f, 4);
    ge_memcpy(&d->c[0].f[2], &d->l[0].e[3].f, 4);

    if (d->l[0].e[0].f.b.on || d->l[0].e[1].f.b.on) {
        int ib, qp;
        int xa, xu, xv, ia2, iu2, iv2, ia, iu, iv;
        unsigned int p = left + mbl[0];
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
            qp = (s->info[p].qp + ge_s(d)->info[mb].qp + 1) >> 1;
            ia2 = ge_clip51(qp + aoff);
            ib = ge_clip51(qp + boff);
            d->l[0].a2 = ge_ab_tab[0][ia2];
            d->l[0].b2 = ge_ab_tab[1][ib];
            qp = (ge_s(d)->info[p].qpc[0] + ge_s(d)->info[mb].qpc[0] + 1) >> 1;
            iu2 = ge_clip51(qp + aoff);
            ib = ge_clip51(qp + boff);
            d->c[0].u.a2 = ge_ab_tab[0][iu2];
            d->c[0].u.b2 = ge_ab_tab[1][ib];
            qp = ge_avg(s->info[p].qpc[1], s->info[mb].qpc[1]);
            iv2 = ge_clip51(qp + aoff);
            ib = ge_clip51(qp + boff);
            d->c[0].v.b2 = ge_ab_tab[1][ib];
            d->c[0].v.a2 = ge_ab_tab[0][iv2];
        }
        for (k = 0; k < 2; k++) {
            if (ge_f(&d->l[0].e[1])[k] & 1) {
                unsigned int t = ge_bget(bv, k) - 1;
                d->l[0].e[1].tc[k] = ge_tc0_tab[t][ia];
                d->c[0].u.tc[1][k] = ge_tc0_tab[t][iu];
                d->c[0].v.tc[1][k] = ge_tc0_tab[t][iv];
            }
        }
        for (k = 2; k < 4; k++) {
            if (ge_f(&d->l[0].e[1])[k] & 1) {
                unsigned int t = ge_bget(bv, k) - 1;
                d->c[0].v.tc[1][k] = ge_tc0_tab[t][iv2];
                d->l[0].e[1].tc[k] = ge_tc0_tab[t][ia2];
                d->c[0].u.tc[1][k] = ge_tc0_tab[t][iu2];
            }
        }
        if (d->l[0].e[0].f.b.on) {
            xa = ia;
            xu = iu;
            xv = iv;
            if (mbl[0] != mbx[0]) {
                p = left + mbx[0];
                qp = (ge_s(d)->info[p].qp + ge_s(d)->info[mb].qp + 1) >> 1;
                ib = ge_clip51(qp + boff);
                xa = ge_clip51(qp + aoff);
                qp = (s->info[p].qpc[0] + ge_s(d)->info[mb].qpc[0] + 1) >> 1;
                xu = ge_clip51(qp + aoff);
                d->l[0].a2 = ge_ab_tab[0][xa];
                d->l[0].b2 = ge_ab_tab[1][ib];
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
                iv2 = xv;
                ia2 = xa;
                iu2 = xu;
            } else if (mbx[2] == mbl[0]) {
                iv2 = iv;
                ia2 = ia;
                iu2 = iu;
            }
            for (k = 0; k < 2; k++) {
                if (ge_f(&d->l[0].e[0])[k] & 1) {
                    int t = ge_bget(bx, k) - 1;
                    d->c[0].u.tc[0][k] = ge_tc0_tab[t][xu];
                    d->c[0].v.tc[0][k] = ge_tc0_tab[t][xv];
                    d->l[0].e[0].tc[k] = ge_tc0_tab[t][xa];
                }
            }
            for (k = 2; k < 4; k++) {
                if (ge_f(&d->l[0].e[0])[k] & 1) {
                    unsigned int t = ge_bget(bx, k) - 1;
                    d->c[0].u.tc[0][k] = ge_tc0_tab[t][iu2];
                    d->c[0].v.tc[0][k] = ge_tc0_tab[t][iv2];
                    d->l[0].e[0].tc[k] = ge_tc0_tab[t][ia2];
                }
            }
        }
    }
    if (d->l[1].e[1].f.b.on) {
        int iu, ib, qp, iv, ia;
        unsigned int p = top;
        bool mix = s->info[top].fld != s->info[mb].fld;
        if ((mix != 0) & !field)
            p--;
        qp = (ge_s(d)->info[p].qp + ge_s(d)->info[mb].qp + 1) >> 1;
        ib = ge_clip51(qp + boff);
        ia = ge_clip51(qp + aoff);
        d->l[1].a0 = ge_ab_tab[0][ia];
        qp = ge_avg(s->info[p].qpc[0], s->info[mb].qpc[0]);
        iu = ge_clip51(qp + aoff);
        d->c[1].u.a0 = ge_ab_tab[0][iu];
        d->l[1].b0 = ge_ab_tab[1][ib];
        ib = ge_clip51(qp + boff);
        d->c[1].u.b0 = ge_ab_tab[1][ib];
        qp = ge_avg(s->info[p].qpc[1], s->info[mb].qpc[1]);
        iv = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[1].v.a0 = ge_ab_tab[0][iv];
        d->c[1].v.b0 = ge_ab_tab[1][ib];
        jv = iv;
        ja = ia;
        ju = iu;
        for (k = 0; k < 4; k++) {
            if (ge_f(&d->l[1].e[1])[k] & 1) {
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
                qp = (ge_s(d)->info[top].qpc[0] + ge_s(d)->info[mb].qpc[0] + 1) >> 1;
                ib = ge_clip51(qp + boff);
                ju = ge_clip51(qp + aoff);
                d->c[1].u.a2 = ge_ab_tab[0][ju];
                d->c[1].u.b2 = ge_ab_tab[1][ib];
                qp = (ge_s(d)->info[top].qpc[1] + ge_s(d)->info[mb].qpc[1] + 1) >> 1;
                jv = ge_clip51(qp + aoff);
                ib = ge_clip51(qp + boff);
                d->c[1].v.a2 = ge_ab_tab[0][jv];
                d->c[1].v.b2 = ge_ab_tab[1][ib];
            }
            for (k = 0; k < 4; k++) {
                if (ge_f(&d->l[1].e[1])[k] & 1) {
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
        qp = (ge_s(d)->info[mb].qp + s->info[mb].qp) >> 1;
        ia = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->l[0].a = d->l[1].a = ge_ab_tab[0][ia];
        d->l[0].b = d->l[1].b = ge_ab_tab[1][ib];
        qp = (s->info[mb].qpc[0] + s->info[mb].qpc[0]) >> 1;
        iu = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[0].u.a = d->c[1].u.a = ge_ab_tab[0][iu];
        d->c[0].u.b = d->c[1].u.b = ge_ab_tab[1][ib];
        qp = (ge_s(d)->info[mb].qpc[1] + ge_s(d)->info[mb].qpc[1]) >> 1;
        iv = ge_clip51(qp + aoff);
        ib = ge_clip51(qp + boff);
        d->c[0].v.a = d->c[1].v.a = ge_ab_tab[0][iv];
        d->c[0].v.b = d->c[1].v.b = ge_ab_tab[1][ib];
        for (int k = 4; k < 16; k++) {
            if (ge_f(&d->l[0].e[(k >> 2) + 1])[k & 3] & 1) {
                int t = ge_bget(bv, k) - 1;
                d->l[0].e[(k >> 2) + 1].tc[k & 3] = ge_tc0_tab[t][ia];
            }
            if (ge_f(&d->l[1].e[(k >> 2) + 1])[k & 3] & 1) {
                unsigned int t = ge_bget(bh, k) - 1;
                d->l[1].e[(k >> 2) + 1].tc[k & 3] = ge_tc0_tab[t][ia];
            }
        }
        for (int k = 8; k < 12; k++) {
            if (ge_f(&d->l[0].e[(k >> 2) + 1])[k & 3] & 1) {
                int t = ge_bget(bv, k) - 1;
                d->c[0].u.tc[2][k & 3] = ge_tc0_tab[t][iu];
                d->c[0].v.tc[2][k & 3] = ge_tc0_tab[t][iv];
            }
            if (ge_f(&d->l[1].e[(k >> 2) + 1])[k & 3] & 1) {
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
