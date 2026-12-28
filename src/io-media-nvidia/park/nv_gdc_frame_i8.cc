/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: memset=0x08045954 */
void *hd_memset(void *d, int c, unsigned n) __asm__("memset");

typedef unsigned char nv_blk8[8];

struct hd_mb {
    unsigned short f0;
    unsigned short cbp4;
    unsigned char cbp8;
    unsigned char f5;
    unsigned char ac[2];
    unsigned char dc[2];
};

struct hd_pps {
    char pad[0x138];
    int qp;
    int qpc[2];
};

struct hd_slc {
    char coef4[16][32];
    char coef_dc[32];
    char coefc[8][32];
    short dc[2][4];
    char coef8[4][128];
    char pad530[0xc80 - 0x530];
    unsigned char scale4[3][16];
    unsigned char scale8[64];
    char padcf0[8];
    unsigned char *pl[3];
    char padd04[0xec4 - 0xd04];
    int ystride;
    int cstride;
    int fec;
    int lossless;
    int imode[16];
    int imode8[4];
    int m16;
    int mc;
    char padf2c[0xf38 - 0xf2c];
    int left;
    int top;
};

struct hd_xform {
    virtual void scan4(char *c, short *b, int ll);
    virtual void dequant4(short *b, int qp, unsigned char *s);
    virtual void idct4(short *b);
    virtual void scan8(char *c, short *b, int ll);
    virtual int dequant8(short *b, int qp, unsigned char *s);
    virtual int idct8(short *b);
    virtual void dequant_dc16(short *d, int qp, int s);
    virtual void idct_dc16(short *d);
    virtual void dequant_dc(short *b, int qp, int s);
    virtual void idct_dc(short *b);
};

struct hd_ctx {
    int n;
    void *buf;
    hd_mb *mb;
    hd_pps *pps;
    hd_slc *slc;
    void *f20;
    void *f24;
    hd_xform *xf;
};

struct hd_gdc {
    char pad[0x1b4];
    int nopred;
    char pad1b8[0x33c - 0x1b8];
    hd_ctx q;

    hd_xform *Xf() { return q.xf; }
    hd_slc *Slc() { return q.slc; }
    hd_pps *Pps() { return q.pps; }
    void predc(int mode, const unsigned char *s, int stride, nv_blk8 *d) __asm__("FUN_08286820");
    void frame_i8() __asm__("FUN_08253c40");
    void pred8(int mode, const unsigned char *s, int stride, nv_blk8 *d, int a, int b) __asm__("FUN_082870c0");
};

static inline int hd_clip(int v)
{
    int m = 255;
    int r = 0;
    if (v >= 0) {
        r = v;
        if (v > m)
            r = m;
    }
    return r;
}

void hd_gdc::frame_i8()
{
    nv_blk8 p[8];
    nv_blk8 pc[8];
    short b[16];
    short b8[64];
    int r, k, c, u, x, y;

    for (k = 0; k < 4; k++) {
        x = (k & 1) * 8;
        y = (k & 2) * 4;
        if (!nopred)
            pred8(q.slc->imode8[k], q.slc->pl[0] + (q.slc->ystride * y + x), q.slc->ystride, p,
                  (y == 0) & (q.slc->top == 0), (x == 0) & (q.slc->left == 0));
        if ((q.mb->cbp8 >> k) & 1) {
            q.xf->scan8(q.slc->coef8[k], b8, q.slc->lossless != 0);
            Xf()->dequant8(b8, Pps()->qp, Slc()->scale8);
        } else {
            hd_memset(b8, 0, sizeof b8);
        }
        q.xf->idct8(b8);
        for (r = 0; r < 8; r++)
            for (int c = 0; c < 8; c++) {
                int v = p[r][c] + b8[r * 8 + c];
                q.slc->pl[0][q.slc->ystride * (y + r) + (x + c)] = hd_clip(v);
            }
    }
    for (u = 0; u < 2; u++) {
        if (!nopred)
            predc(q.slc->mc, q.slc->pl[1 + u], q.slc->cstride, pc);
        if (q.mb->dc[u]) {
            q.xf->idct_dc(q.slc->dc[u]);
            q.xf->dequant_dc(q.slc->dc[u], q.pps->qpc[u], q.slc->scale4[u + 1][0]);
        } else {
            short *z = q.slc->dc[u];
            z[0] = 0;
            z[1] = 0;
            z[2] = 0;
            z[3] = 0;
        }
        for (k = 0; k < 4; k++) {
            x = (k & 1) * 4;
            y = (k >> 1) * 4;
            if ((q.mb->ac[u] >> k) & 1) {
                q.xf->scan4(q.slc->coefc[u * 4 + k], b, q.slc->lossless != 0);
                q.xf->dequant4(b, q.pps->qpc[u], q.slc->scale4[u + 1]);
            } else {
                hd_memset(b, 0, sizeof b);
            }
            b[0] = q.slc->dc[u][k];
            q.xf->idct4(b);
            for (r = 0; r < 4; r++)
                for (c = 0; c < 4; c++)
                    q.slc->pl[1 + u][q.slc->cstride * (y + r) + (x + c)] =
                        hd_clip(pc[y + r][x + c] + b[r * 4 + c]);
        }
    }
}
