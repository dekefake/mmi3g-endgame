/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
static inline int fz_bit(int n) { return 1 << n; }

struct fz_ycoef {
    short blk[16][16];
    short dc[16];
    short cac[8][16];
    short cdc[2][4];
    short blk8[4][64];
};

struct fz_yflags {
    unsigned short flags;
    unsigned short cbf;
    unsigned char cbf8;
    unsigned char dc;
    unsigned char cac[2];
    unsigned char cdc[2];
};

struct fz_ymb {
    int x0;
    short type;
};

struct fz_ysub {
    int x0;
    fz_yflags *flags;
    fz_yflags *cur_flags;
    fz_ymb *mbs;
    fz_ymb *cur;
    fz_ycoef *res;
    fz_ycoef *cur_res;
};

struct fz_ysh {
    int field;
};

struct fz_ysps {
    char pad0[32];
    int chroma;
    char pad24[0x580 - 36];
    int frame_mbs_only;
    int mbaff;
};

struct fz_yslice {
    char pad0[20];
    int field_pic;
};

struct fz_yctx {
    char pad0[64];
    fz_ysub sub;
    char pad5c[0x4ef0 - 0x5c];
    int cbp;
    int cbp_c;
    char pad4ef8[0x6c7c - 0x4ef8];
    fz_ysh sh;
    char pad6c80[0x7114 - 0x6c80];
    fz_ysps *sps;
    char pad7118[0x7d38 - 0x7118];
    fz_yslice *slice;

    int Type() { return sub.cur->type; }
    int T8() { return sub.cur_flags->flags & 16; }
    fz_yflags *Flags() { return sub.cur_flags; }
    fz_ycoef *Res() { return sub.cur_res; }
    int CbpC() { return cbp_c; }
    int Chroma() { return sps->chroma; }
    int FrameMbsOnly() { return sps->frame_mbs_only; }
    int Mbaff() { return sps->mbaff; }
    int FieldPic() { return slice->field_pic; }
    int Field() { return sh.field; }
};

struct fz_xparser {
    char pad0[68];
    fz_yctx ctx;

    fz_yctx *Ctx() { return &ctx; }

    int fz_resid_luma_dc(short *c, int intra) __asm__("FUN_081d6b00");
    int fz_resid_luma_ac(short *c, int blk, int field) __asm__("FUN_081d6b80");
    int fz_resid_luma_4x4(short *c, int blk, int field) __asm__("FUN_081d6c00");
    int fz_resid_chroma_dc(short *c, int comp, int field) __asm__("FUN_081d6ca0");
    int fz_resid_chroma_ac(short *c, int blk, int comp, int field) __asm__("FUN_081d6d20");
    int fz_resid_luma_8x8(short *c, int blk, int frame) __asm__("FUN_081d6dc0");
    void fz_residual() __asm__("FUN_081d6740");
};

int fz_part_pred(unsigned int t, int i) __asm__("FUN_0824d940");

void fz_xparser::fz_residual()
{
    int frame = 0;
    int b8, b4;

    if (ctx.FrameMbsOnly() || (!ctx.FieldPic() && (!ctx.Mbaff() || !ctx.Field())))
        frame = 1;
    if (fz_part_pred(ctx.Type(), 0) != 5) {
        if (!ctx.T8()) {
            for (b8 = 0; b8 < 4; b8++)
                if (Ctx()->cbp & fz_bit(b8))
                    for (b4 = 0; b4 < 4; b4++) {
                        int n = b8 * 4 + b4;
                        int r = fz_resid_luma_4x4(ctx.Res()->blk[n], n, frame);
                        ctx.Flags()->cbf |= r << n;
                    }
        } else {
            for (b8 = 0; b8 < 4; b8++)
                if (Ctx()->cbp & fz_bit(b8)) {
                    int n = b8 * 4;
                    if (fz_resid_luma_8x8(ctx.Res()->blk8[b8], b8, frame)) {
                        ctx.Flags()->cbf8 |= 1 << b8;
                        for (b4 = 0; b4 < 4; b4++)
                            ctx.Flags()->cbf |= 1 << (n + b4);
                    }
                }
        }
    } else {
        ctx.Flags()->dc |= fz_resid_luma_dc(ctx.Res()->dc, frame);
        if (Ctx()->cbp)
            for (b8 = 0; b8 < 4; b8++)
                for (b4 = 0; b4 < 4; b4++) {
                    int n = b8 * 4 + b4;
                    int r = fz_resid_luma_ac(&ctx.Res()->blk[n][1], n, frame);
                    ctx.Flags()->cbf |= r << n;
                }
    }
    if (ctx.Chroma() && Ctx()->cbp_c) {
        ctx.Flags()->cdc[0] = fz_resid_chroma_dc(ctx.Res()->cdc[0], 0, frame);
        ctx.Flags()->cdc[1] = fz_resid_chroma_dc(ctx.Res()->cdc[1], 1, frame);
        if (Ctx()->cbp_c == 2) {
            ctx.Flags()->cac[0] |= fz_resid_chroma_ac(&ctx.Res()->cac[0][1], 0, 0, frame);
            ctx.Flags()->cac[0] |= fz_resid_chroma_ac(&ctx.Res()->cac[1][1], 1, 0, frame) << 1;
            ctx.Flags()->cac[0] |= fz_resid_chroma_ac(&ctx.Res()->cac[2][1], 2, 0, frame) << 2;
            ctx.Flags()->cac[0] |= fz_resid_chroma_ac(&ctx.Res()->cac[3][1], 3, 0, frame) << 3;
            ctx.Flags()->cac[1] |= fz_resid_chroma_ac(&ctx.Res()->cac[4][1], 0, 1, frame);
            ctx.Flags()->cac[1] |= fz_resid_chroma_ac(&ctx.Res()->cac[5][1], 1, 1, frame) << 1;
            ctx.Flags()->cac[1] |= fz_resid_chroma_ac(&ctx.Res()->cac[6][1], 2, 1, frame) << 2;
            ctx.Flags()->cac[1] |= fz_resid_chroma_ac(&ctx.Res()->cac[7][1], 3, 1, frame) << 3;
        }
    }
}
