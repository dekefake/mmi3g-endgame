/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct fy_parser;

int fy_part_pred(unsigned int t, int i) __asm__("FUN_0824d940");
int fy_residual(fy_parser *p, short *coef, int max, int cat, int blk, int comp) __asm__("FUN_081d2ec0");

static inline int fy_bit(int n) { return 1 << n; }

struct fy_mb {
    char pad0[4];
    short type;
    char pad6[0x1c4 - 6];
};

struct fy_flags {
    unsigned short flags;
    unsigned short nz4;
    unsigned char nz8;
    unsigned char dc;
    unsigned char cac[2];
    unsigned char cdc[2];
};

struct fy_res {
    short coef4[16][16];
    short dc[16];
    short cac[8][16];
    short cdc[2][4];
    short coef8[4][64];
    char pad530[0xf4c - 0x530];
    short cbp;
    char padf4e[0xf64 - 0xf4e];
};

struct fy_sub {
    int x0;
    fy_flags *flags;
    fy_flags *cur_flags;
    fy_mb *mbs;
    fy_mb *cur;
    fy_res *res;
    fy_res *cur_res;

    fy_res *Res() { return cur_res; }
    int IsTransform8x8()
    {
        if (cur_flags->flags & 16)
            return 1;
        return 0;
    }
};

struct fy_sps {
    char pad0[32];
    int chroma;
};

struct fy_pps {
    int x0;
    int x4;
    int cabac;
};

struct fy_ctx {
    char pad0[64];
    fy_sub sub;
    char pad5c[0x4ef0 - 0x5c];
    int cbp;
    int cbp_c;
    char pad4ef8[0x7114 - 0x4ef8];
    fy_sps *sps;
    fy_pps *pps;

    fy_sub *Sub() { return &sub; }
    int Type() { return sub.cur->type; }
    int T8() { return sub.cur_flags->flags & 16; }
    fy_flags *Flags() { return sub.cur_flags; }
    fy_res *Res() { return sub.cur_res; }
    int Cabac() { return pps->cabac; }
    int CbpC() { return cbp_c; }
    int Chroma() { return sps->chroma; }
};

struct fy_parser {
    char pad0[68];
    fy_ctx ctx;

    fy_ctx *Ctx() { return &ctx; }
};

void fy_residual_cavlc(fy_parser *p) __asm__("FUN_081d2b00");

void fy_residual_cavlc(fy_parser *p)
{
    int b8, b4, n, comp;

    if (fy_part_pred(p->ctx.Type(), 0) == 5)
        p->ctx.Flags()->dc |= fy_residual(p, p->ctx.Res()->dc, 16, 0, 0, 0);
    n = 0;
    for (b8 = 0; b8 < 4; b8++) {
        if (!p->ctx.T8() || !p->ctx.Cabac()) {
            for (b4 = 0; b4 < 4; b4++, n++) {
                if (p->Ctx()->cbp & fy_bit(b8)) {
                    int r;
                    if (fy_part_pred(p->ctx.Type(), 0) == 5)
                        r = fy_residual(p, &p->ctx.Res()->coef4[n][1], 15, 1, n, 0);
                    else
                        r = fy_residual(p, p->ctx.Res()->coef4[n], 16, 2, n, 0);
                    fy_sub *s = p->ctx.Sub();
                    int nz;
                    if (r)
                        nz = 1;
                    else
                        nz = 0;
                    p->ctx.Flags()->nz4 |= nz << n;
                    p->ctx.Flags()->nz8 |= nz << b8;
                    if (!p->ctx.Cabac() && p->ctx.Sub()->IsTransform8x8())
                        for (int k = 0; k < 16; k++)
                            s->Res()->coef8[b8][k * 4 + b4] = p->ctx.Res()->coef4[n][k];
                }
            }
        } else if (p->Ctx()->cbp & fy_bit(b8)) {
            n = b8 * 4;
            fy_sub *s = p->ctx.Sub();
            int r = fy_residual(p, s->cur_res->coef8[b8], 64, 5, b8, 0);
            s->cur_flags->nz4 |= r << n;
            s->cur_flags->nz8 |= r << b8;
        }
        if (p->ctx.T8()) {
            int m;
            if (!p->ctx.Cabac()) {
                m = 0;
                for (b4 = 0; b4 < 4; b4++)
                    m |= p->ctx.Flags()->nz4 & (1 << (b8 * 4 + b4));
            } else {
                m = p->ctx.Flags()->nz4 & fy_bit(b8 * 4);
            }
            if (m)
                for (b4 = 0; b4 < 4; b4++)
                    p->ctx.Flags()->nz4 |= 1 << (b8 * 4 + b4);
        }
    }
    if (p->ctx.Chroma()) {
        if (p->ctx.CbpC() & 3)
            for (comp = 0; comp < 2; comp++) {
                int t = p->ctx.Flags()->cdc[comp];
                p->ctx.Flags()->cdc[comp] = fy_residual(p, p->ctx.Res()->cdc[comp], 4, 3, 0, comp) ? t | 1 : t;
            }
        if (p->ctx.CbpC() & 2)
            for (comp = 0; comp < 2; comp++)
                for (b4 = 0; b4 < 4; b4++) {
                    int r = fy_residual(p, &p->ctx.Res()->cac[comp * 4 + b4][1], 15, 4, b4, comp);
                    p->ctx.Flags()->cac[comp] |= r << b4;
                }
        p->ctx.Res()->cbp = p->Ctx()->cbp_c;
    }
}
