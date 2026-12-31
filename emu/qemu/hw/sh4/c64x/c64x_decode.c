/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * C64x instruction decoder, written from the opcode maps of TI's SPRU732J.
 * Only the instructions NvDspCodecs.elf contains are known; C64x+ and C67x forms are not.
 */
#include <stdio.h>
#include <string.h>

#include "c64x.h"
#include "c64x_ops.h"

typedef struct Def {
    const char *name;
    uint8_t fmt;
    uint16_t x;
    uint8_t latency;
} Def;

#define D(name, fmt, x) { name, fmt, X_##x, 0 }
#define M2(name, fmt, x) { name, fmt, X_##x, 1 }
#define M4(name, fmt, x) { name, fmt, X_##x, 3 }

static const Def l_ops[128] = {
    [0x03] = D("add", F_RRR, ADD), [0x23] = D("add", F_RRL, ADD_RRL), [0x21] = D("add", F_XLL, ADD_XLL),
    [0x02] = D("add", F_IRR, ADDI), [0x20] = D("add", F_ILL, ADD_ILL),
    [0x2b] = D("addu", F_RRL, ADDU_RRL), [0x29] = D("addu", F_XLL, ADDU_XLL),
    [0x7b] = D("and", F_RRR, AND), [0x7a] = D("and", F_IRR, ANDI),
    [0x53] = D("cmpeq", F_RRR, CMPEQ), [0x52] = D("cmpeq", F_IRR, CMPEQI),
    [0x51] = D("cmpeq", F_XLR, CMPEQ_XL), [0x50] = D("cmpeq", F_ILR, CMPEQ_IL),
    [0x47] = D("cmpgt", F_RRR, CMPGT), [0x46] = D("cmpgt", F_IRR, CMPGTI),
    [0x45] = D("cmpgt", F_XLR, CMPGT_XL), [0x44] = D("cmpgt", F_ILR, CMPGT_IL),
    [0x4f] = D("cmpgtu", F_RRR, CMPGTU), [0x4e] = D("cmpgtu", F_URR, CMPGTUI),
    [0x4d] = D("cmpgtu", F_XLR, CMPGTU_XL), [0x4c] = D("cmpgtu", F_ULR, CMPGTU_IL),
    [0x57] = D("cmplt", F_RRR, CMPLT), [0x56] = D("cmplt", F_IRR, CMPLTI),
    [0x55] = D("cmplt", F_XLR, CMPLT_XL), [0x54] = D("cmplt", F_ILR, CMPLT_IL),
    [0x5f] = D("cmpltu", F_RRR, CMPLTU), [0x5e] = D("cmpltu", F_URR, CMPLTUI),
    [0x5d] = D("cmpltu", F_XLR, CMPLTU_XL), [0x5c] = D("cmpltu", F_ULR, CMPLTU_IL),
    [0x6b] = D("lmbd", F_RRR, LMBD), [0x6a] = D("lmbd", F_URR, LMBDI),
    [0x63] = D("norm", F_XR, NORM), [0x60] = D("norm", F_LR, NORM_L),
    [0x7f] = D("or", F_RRR, OR), [0x7e] = D("or", F_IRR, ORI),
    [0x13] = D("sadd", F_RRR, SADD), [0x31] = D("sadd", F_XLL, SADD_XLL),
    [0x12] = D("sadd", F_IRR, SADDI), [0x30] = D("sadd", F_ILL, SADD_ILL),
    [0x40] = D("sat", F_LR, SAT),
    [0x0f] = D("ssub", F_RRR, SSUB), [0x1f] = D("ssub", F_YRR, SSUB),
    [0x0e] = D("ssub", F_IRR, SSUBI), [0x2c] = D("ssub", F_ILL, SSUB_ILL),
    [0x07] = D("sub", F_RRR, SUB), [0x17] = D("sub", F_YRR, SUB),
    [0x27] = D("sub", F_RRL, SUB_RRL), [0x37] = D("sub", F_YRL, SUB_RRL),
    [0x06] = D("sub", F_IRR, SUBI), [0x24] = D("sub", F_ILL, SUB_ILL),
    [0x2f] = D("subu", F_RRL, SUBU_RRL), [0x3f] = D("subu", F_YRL, SUBU_RRL),
    [0x4b] = D("subc", F_RRR, SUBC),
    [0x6f] = D("xor", F_RRR, XOR), [0x6e] = D("xor", F_IRR, XORI),
    [0x38] = D("abs", F_LL, ABS_L),
    [0x05] = D("add2", F_RRR, ADD2), [0x65] = D("add4", F_RRR, ADD4), [0x7c] = D("andn", F_RRR, ANDN),
    [0x42] = D("max2", F_RRR, MAX2), [0x43] = D("maxu4", F_RRR, MAXU4),
    [0x41] = D("min2", F_RRR, MIN2), [0x48] = D("minu4", F_RRR, MINU4),
    [0x00] = D("pack2", F_RRR, PACK2), [0x1e] = D("packh2", F_RRR, PACKH2), [0x69] = D("packh4", F_RRR, PACKH4),
    [0x1c] = D("packhl2", F_RRR, PACKHL2), [0x1b] = D("packlh2", F_RRR, PACKLH2),
    [0x68] = D("packl4", F_RRR, PACKL4), [0x61] = D("shlmb", F_RRR, SHLMB), [0x62] = D("shrmb", F_RRR, SHRMB),
    [0x04] = D("sub2", F_RRR, SUB2), [0x66] = D("sub4", F_RRR, SUB4), [0x5a] = D("subabs4", F_RRR, SUBABS4),
};

static const Def l_unary[32] = {
    [0x00] = D("abs", F_XR, ABS), [0x01] = D("swap4", F_XR, SWAP4), [0x02] = D("unpklu4", F_XR, UNPKLU4),
    [0x03] = D("unpkhu4", F_XR, UNPKHU4), [0x04] = D("abs2", F_XR, ABS2), [0x05] = D("mvk", F_IR, MVK),
};

static const Def s_ops[64] = {
    [0x07] = D("add", F_RRR, ADD), [0x06] = D("add", F_IRR, ADDI),
    [0x1f] = D("and", F_RRR, AND), [0x1e] = D("and", F_IRR, ANDI),
    [0x1b] = D("or", F_RRR, OR), [0x1a] = D("or", F_IRR, ORI),
    [0x0b] = D("xor", F_RRR, XOR), [0x0a] = D("xor", F_IRR, XORI),
    [0x17] = D("sub", F_RRR, SUB), [0x16] = D("sub", F_IRR, SUBI),
    [0x33] = D("shl", F_XRR, SHL), [0x31] = D("shl", F_LRL, SHL_L), [0x13] = D("shl", F_XRL, SHL_UL),
    [0x32] = D("shl", F_XUR, SHLI), [0x30] = D("shl", F_LUL, SHLI_L), [0x12] = D("shl", F_XUL, SHLI_UL),
    [0x37] = D("shr", F_XRR, SHR), [0x35] = D("shr", F_LRL, SHR_L),
    [0x36] = D("shr", F_XUR, SHRI), [0x34] = D("shr", F_LUL, SHRI_L),
    [0x27] = D("shru", F_XRR, SHRU), [0x25] = D("shru", F_LRL, SHRU_L),
    [0x26] = D("shru", F_XUR, SHRUI), [0x24] = D("shru", F_LUL, SHRUI_L),
    [0x23] = D("sshl", F_XRR, SSHL), [0x22] = D("sshl", F_XUR, SSHLI),
    [0x20] = D("sadd", F_RRR, SADD),
    [0x01] = D("add2", F_RRR, ADD2), [0x11] = D("sub2", F_RRR, SUB2),
    [0x09] = D("packh2", F_RRR, PACKH2), [0x08] = D("packhl2", F_RRR, PACKHL2),
    [0x10] = D("packlh2", F_RRR, PACKLH2),
    [0x1d] = D("cmpeq2", F_RRR, CMPEQ2), [0x1c] = D("cmpeq4", F_RRR, CMPEQ4),
    [0x14] = D("cmpgt2", F_RRR, CMPGT2), [0x15] = D("cmpgtu4", F_RRR, CMPGTU4),
    [0x18] = D("shr2", F_XUR, SHR2I), [0x19] = D("shru2", F_XUR, SHRU2I),
    [0x3f] = D("clr", F_XRR, CLRR), [0x2f] = D("ext", F_XRR, EXTR),
    [0x2b] = D("extu", F_XRR, EXTUR), [0x3b] = D("set", F_XRR, SETR),
};

static const Def s_unary[32] = {
    [0x02] = D("unpklu4", F_XR, UNPKLU4), [0x03] = D("unpkhu4", F_XR, UNPKHU4),
};

static const Def s_ext[16] = {
    [0x0f] = D("pack2", F_RRR, PACK2), [0x06] = D("andn", F_RRR, ANDN), [0x00] = D("sadd2", F_RRR, SADD2),
    [0x01] = D("saddus2", F_RRR, SADDUS2), [0x03] = D("saddu4", F_RRR, SADDU4),
    [0x09] = D("shlmb", F_RRR, SHLMB), [0x0a] = D("shrmb", F_RRR, SHRMB),
    [0x07] = D("shr2", F_XRR, SHR2), [0x08] = D("shru2", F_XRR, SHRU2),
    [0x02] = D("spack2", F_RRR, SPACK2), [0x04] = D("spacku4", F_RRR, SPACKU4),
    [0x05] = D("sub", F_XRR, SUBR),
};

static const Def d_ops[64] = {
    [0x10] = D("add", F_DRR, ADD), [0x12] = D("add", F_DUR, ADDI),
    [0x11] = D("sub", F_DRR, SUBR), [0x13] = D("sub", F_DUR, SUBRI),
    [0x30] = D("addab", F_DRR, ADDA), [0x32] = D("addab", F_DUR, ADDAI),
    [0x34] = D("addah", F_DRR, ADDA), [0x36] = D("addah", F_DUR, ADDAI),
    [0x38] = D("addaw", F_DRR, ADDA), [0x3a] = D("addaw", F_DUR, ADDAI),
    [0x3c] = D("addad", F_DRR, ADDA), [0x3d] = D("addad", F_DUR, ADDAI),
    [0x31] = D("subab", F_DRR, SUBA), [0x33] = D("subab", F_DUR, SUBAI),
    [0x35] = D("subah", F_DRR, SUBA), [0x37] = D("subah", F_DUR, SUBAI),
    [0x39] = D("subaw", F_DRR, SUBA), [0x3b] = D("subaw", F_DUR, SUBAI),
    [0x00] = D("mvk", F_DIR, MVK),
};

static const Def d_ext[16] = {
    [0x0a] = D("add", F_RRR, ADD), [0x0b] = D("add", F_XIR, ADDI),
    [0x06] = D("and", F_RRR, AND), [0x07] = D("and", F_IRR, ANDI),
    [0x02] = D("or", F_RRR, OR), [0x03] = D("or", F_IRR, ORI),
    [0x0e] = D("xor", F_RRR, XOR), [0x0f] = D("xor", F_IRR, XORI),
    [0x00] = D("andn", F_RRR, ANDN), [0x04] = D("add2", F_RRR, ADD2), [0x05] = D("sub2", F_RRR, SUB2),
    [0x0c] = D("sub", F_RRR, SUB),
};

static const Def m_ops[32] = {
    [0x19] = M2("mpy", F_RRR, MPY), [0x18] = M2("mpy", F_IRR, MPYI),
    [0x1b] = M2("mpysu", F_RRR, MPYSU), [0x1e] = M2("mpysu", F_IRR, MPYSUI),
    [0x1f] = M2("mpyu", F_RRR, MPYU), [0x1d] = M2("mpyus", F_RRR, MPYUS),
    [0x01] = M2("mpyh", F_RRR, MPYH), [0x09] = M2("mpyhl", F_RRR, MPYHL), [0x0f] = M2("mpyhlu", F_RRR, MPYHLU),
    [0x0b] = M2("mpyhslu", F_RRR, MPYHSLU), [0x03] = M2("mpyhsu", F_RRR, MPYHSU),
    [0x07] = M2("mpyhu", F_RRR, MPYHU), [0x0d] = M2("mpyhuls", F_RRR, MPYHULS),
    [0x05] = M2("mpyhus", F_RRR, MPYHUS), [0x11] = M2("mpylh", F_RRR, MPYLH),
    [0x17] = M2("mpylhu", F_RRR, MPYLHU), [0x13] = M2("mpylshu", F_RRR, MPYLSHU),
    [0x15] = M2("mpyluhs", F_RRR, MPYLUHS), [0x1a] = M2("smpy", F_RRR, SMPY), [0x02] = M2("smpyh", F_RRR, SMPYH),
    [0x0a] = M2("smpyhl", F_RRR, SMPYHL), [0x12] = M2("smpylh", F_RRR, SMPYLH),
};

static const Def m_ext[32] = {
    [0x13] = M2("avg2", F_RRR, AVG2), [0x12] = M2("avgu4", F_RRR, AVGU4),
    [0x0c] = M4("dotp2", F_RRR, DOTP2), [0x0b] = M4("dotp2", F_RRQ, DOTP2_L), [0x09] = M4("dotpn2", F_RRR, DOTPN2),
    [0x07] = M4("dotpnrsu2", F_RRR, DOTPNRSU2), [0x0d] = M4("dotprsu2", F_RRR, DOTPRSU2),
    [0x02] = M4("dotpsu4", F_RRR, DOTPSU4), [0x06] = M4("dotpu4", F_RRR, DOTPU4),
    [0x11] = M4("gmpy4", F_RRR, GMPY4), [0x14] = M4("mpyhi", F_RRQ, MPYHI), [0x10] = M4("mpyhir", F_RRR, MPYHIR),
    [0x15] = M4("mpyli", F_RRQ, MPYLI), [0x0e] = M4("mpylir", F_RRR, MPYLIR),
    [0x05] = M4("mpysu4", F_RRQ, MPYSU4), [0x04] = M4("mpyu4", F_RRQ, MPYU4),
    [0x00] = M4("mpy2", F_RRQ, MPY2), [0x01] = M4("smpy2", F_RRQ, SMPY2),
    [0x1d] = M2("rotl", F_XRR, ROTL), [0x1e] = M2("rotl", F_XUR, ROTLI),
    [0x1c] = M2("sshvl", F_XRR, SSHVL), [0x1a] = M2("sshvr", F_XRR, SSHVR),
};

static const Def m_unary[32] = {
    [0x1e] = M2("bitc4", F_XR, BITC4), [0x1f] = M2("bitr", F_XR, BITR), [0x1d] = M2("deal", F_XR, DEAL),
    [0x1c] = M2("shfl", F_XR, SHFL), [0x19] = M2("xpnd2", F_XR, XPND2), [0x18] = M2("xpnd4", F_XR, XPND4),
    [0x1a] = M4("mvd", F_XR, MVD),
};

static const Def loads[2][8] = {
    { D("ldhu", F_LD, LDHU), D("ldbu", F_LD, LDBU), D("ldb", F_LD, LDB), D("stb", F_ST, STB),
      D("ldh", F_LD, LDH), D("sth", F_ST, STH), D("ldw", F_LD, LDW), D("stw", F_ST, STW) },
    { { 0 }, { 0 }, D("ldndw", F_LDD, LDNDW), D("ldnw", F_LD, LDNW),
      D("stdw", F_STD, STDW), D("stnw", F_ST, STNW), D("lddw", F_LDD, LDDW), D("stndw", F_STD, STNDW) },
};

static const Def d_mvk = D("mvk", F_MVK, MVK), d_mvkh = D("mvkh", F_MVKH, MVKH), d_addk = D("addk", F_ADDK, ADDK);
static const Def d_b = D("b", F_B, B), d_breg = D("b", F_BREG, BREG), d_bnopr = D("bnop", F_BNOPR, BREG);
static const Def d_birp = D("b", F_BIRP, BIRP), d_bnrp = D("b", F_BNRP, BNRP), d_bnop = D("bnop", F_BNOP, B);
static const Def d_bdec = D("bdec", F_BDEC, BDEC), d_bpos = D("bpos", F_BDEC, BPOS);
static const Def d_addkpc = D("addkpc", F_ADDKPC, ADDKPC);
static const Def d_mvcto = D("mvc", F_MVCTO, MVC_TO), d_mvcfrom = D("mvc", F_MVCFROM, MVC_FROM);
static const Def d_nop = D("nop", F_NOP, NOP), d_idle = D("idle", F_IDLE, IDLE);
static const Def fields[4] = {
    D("extu", F_FIELD, EXTU), D("ext", F_FIELD, EXT), D("set", F_FIELD, SET), D("clr", F_FIELD, CLR),
};

static int32_t sx(uint32_t value, unsigned bits)
{
    return (int32_t)(value << (32 - bits)) >> (32 - bits);
}

static const uint8_t data_shift[X_COUNT] = {
    [X_LDH] = 1, [X_LDHU] = 1, [X_STH] = 1, [X_LDW] = 2, [X_LDNW] = 2, [X_STW] = 2, [X_STNW] = 2,
    [X_LDDW] = 3, [X_LDNDW] = 3, [X_STDW] = 3, [X_STNDW] = 3,
};

bool c64x_decode(uint32_t w, uint32_t pc, C64xInsn *in)
{
    unsigned creg = w >> 29, z = w >> 28 & 1, dst = w >> 23 & 31, src2 = w >> 18 & 31, src1 = w >> 13 & 31;
    unsigned x = w >> 12 & 1, s = w >> 1 & 1;
    uint32_t packet = pc & ~31u;
    const Def *d = NULL;
    char unit = 0;

    memset(in, 0, sizeof(*in));
    in->word = w;
    in->pc = pc;
    in->p = w & 1;
    in->name = "?";
    in->x = X_INVALID;
    in->creg = creg;
    in->z = z;
    in->side = s;
    in->dst = s * 32 + dst;
    in->s1 = s * 32 + src1;
    in->s2 = (s ^ x) * 32 + src2;
    in->cross = x;

    if (creg == 7 || (creg == 0 && z)) {
        return false;
    }
    if ((w & 0xfffe1ffe) == 0) {
        unsigned n = w >> 13 & 15;
        if (n == 15) {
            d = &d_idle;
        } else if (n <= 8) {
            d = &d_nop;
            in->imm = n + 1;
        }
        in->cross = 0;
    } else if ((w & 0xc) == 0x4) {
        unsigned r = w >> 8 & 1, y = w >> 7 & 1, mode = w >> 9 & 15;
        d = &loads[r][w >> 4 & 7];
        unit = 'D';
        in->side = y;
        in->data_side = s;
        in->mode = mode;
        in->cross = 0;
        in->s2 = y * 32 + src2;
        in->s1 = y * 32 + src1;
        in->imm = src1;
        if (!d->name || mode == 2 || mode == 3 || mode == 6 || mode == 7) {
            d = NULL;
        } else {
            in->scale = data_shift[d->x];
            if (d->x == X_LDNDW || d->x == X_STNDW) {
                in->dst = s * 32 + (dst & 30);
                in->scale = dst & 1 ? 3 : 0;
            } else if ((d->x == X_LDDW || d->x == X_STDW) && (dst & 1)) {
                d = NULL;
            }
        }
    } else if ((w & 0xc) == 0xc) {
        d = &loads[0][w >> 4 & 7];
        unit = 'D';
        in->side = 1;
        in->data_side = s;
        in->long_offset = 1;
        in->mode = 1;
        in->cross = 0;
        in->s2 = C64X_B0 + 14 + (w >> 7 & 1);
        in->scale = data_shift[d->x];
        in->imm = w >> 8 & 0x7fff;
    } else if ((w & 0x1c) == 0x18) {
        unsigned op = w >> 5 & 0x7f;
        unit = 'L';
        if (op == 0x1a) {
            d = &l_unary[src1];
            if (d->fmt == F_IR) {
                in->imm = sx(src2, 5);
            }
        } else {
            d = &l_ops[op];
        }
    } else if ((w & 0x3c) == 0x08) {
        d = &fields[w >> 6 & 3];
        unit = 'S';
        in->csta = src1;
        in->cstb = w >> 8 & 31;
        in->imm = in->csta << 5 | in->cstb;
        in->s2 = s * 32 + src2;
        in->cross = 0;
    } else if ((w & 0x3c) == 0x28) {
        unit = 'S';
        in->cross = 0;
        if (w & 0x40) {
            d = &d_mvkh;
            in->imm = (w >> 7 & 0xffff) << 16;
        } else {
            d = &d_mvk;
            in->imm = sx(w >> 7, 16);
        }
    } else if ((w & 0x7c) == 0x00) {
        d = &m_ops[w >> 7 & 31];
        unit = 'M';
    } else if ((w & 0x7c) == 0x40) {
        d = &d_ops[w >> 7 & 63];
        unit = 'D';
        in->cross = 0;
        in->s2 = s * 32 + src2;
        if (d->fmt == F_DIR) {
            in->imm = sx(src1, 5);
            if (src2) {
                d = NULL;
            }
        } else if (d->x == X_ADDA || d->x == X_ADDAI || d->x == X_SUBA || d->x == X_SUBAI) {
            unsigned op = w >> 7 & 63;
            in->scale = op >= 0x3c ? 3 : (op >> 2) & 3;
        }
    } else if ((w & 0x7c) == 0x10) {
        d = &d_b;
        unit = 'S';
        in->cross = 0;
        in->imm = packet + (sx(w >> 7, 21) << 2);
    } else if ((w & 0x7c) == 0x50) {
        d = &d_addk;
        unit = 'S';
        in->cross = 0;
        in->imm = sx(w >> 7, 16);
    } else if ((w & 0x3c) == 0x20) {
        unsigned op = w >> 6 & 63;
        unit = 'S';
        switch (op) {
        case 0x00:
            d = x ? &d_bdec : &d_bpos;
            in->cross = 0;
            in->imm = packet + (sx(w >> 13, 10) << 2);
            break;
        case 0x04:
            if (!x) {
                d = &d_bnop;
                in->imm = packet + (sx(w >> 16, 12) << 2);
                in->csta = w >> 13 & 7;
            }
            in->cross = 0;
            break;
        case 0x05:
            if (!x && s) {
                d = &d_addkpc;
                in->imm = packet + (sx(w >> 16, 7) << 2);
                in->csta = w >> 13 & 7;
            }
            in->cross = 0;
            break;
        case 0x0d:
            if (s && dst == 0 && src1 == 0) {
                d = &d_breg;
            } else if (s && dst == 1 && (src1 & 0x18) == 0) {
                d = &d_bnopr;
                in->csta = src1 & 7;
            }
            break;
        case 0x03:
            if (s && dst == 0 && src1 == 0 && !x && (src2 == 6 || src2 == 7)) {
                d = src2 == 6 ? &d_birp : &d_bnrp;
            }
            in->cross = 0;
            break;
        case 0x0e:
            if (s && src1 == 0) {
                d = &d_mvcto;
                in->csta = dst;
            }
            break;
        case 0x0f:
            if (s && src1 == 0 && !x) {
                d = &d_mvcfrom;
                in->csta = src2;
            }
            in->cross = 0;
            break;
        case 0x3c:
            d = &s_unary[src1];
            break;
        default:
            d = &s_ops[op];
            break;
        }
    } else if ((w & 0x3c) == 0x30) {
        unsigned kind = w >> 10 & 3, op = w >> 6 & 15;
        if (kind == 3) {
            d = &s_ext[op];
            unit = 'S';
        } else if (kind == 2) {
            d = &d_ext[op];
            unit = 'D';
        } else {
            op = w >> 6 & 31;
            d = op == 3 ? &m_unary[src1] : &m_ext[op];
            unit = 'M';
        }
    }
    if (!d || !d->name) {
        return false;
    }
    switch (d->fmt) {
    case F_IRR: case F_XIR:
        in->imm = sx(src1, 5);
        break;
    case F_ILL: case F_ILR:
        in->imm = sx(src1, 5);
        in->cross = 0;
        in->s2 = s * 32 + src2;
        break;
    case F_XLL: case F_XLR:
        in->s2 = (s ^ x) * 32 + src1;
        in->s1 = s * 32 + src2;
        break;
    case F_YRR: case F_YRL:
        in->s1 = (s ^ x) * 32 + src1;
        in->s2 = s * 32 + src2;
        break;
    case F_URR: case F_ULR: case F_XUR: case F_XUL: case F_LUL: case F_DUR:
        in->imm = src1;
        break;
    case F_RRL: case F_RRR: case F_XRR: case F_XRL: case F_XR: case F_RRQ:
    case F_BREG: case F_BNOPR: case F_MVCTO: case F_LD: case F_LDD: case F_ST: case F_STD:
        break;
    default:
        in->cross = 0;
        in->s2 = in->side * 32 + src2;
        break;
    }
    if (d->fmt == F_LD || d->fmt == F_LDD) {
        in->dst = in->data_side * 32 + (in->dst & 31);
        in->latency = 4;
    } else if (d->fmt == F_ST || d->fmt == F_STD) {
        in->dst = in->data_side * 32 + (in->dst & 31);
    } else {
        in->latency = d->latency;
    }
    if (d->x == X_MPYSUI) {
        in->imm = sx(src1, 5);
    }
    in->name = d->name;
    in->fmt = d->fmt;
    in->x = d->x;
    in->unit = unit;
    return true;
}

static const char *reg(unsigned r, char *buf)
{
    sprintf(buf, "%c%u", r >= 32 ? 'b' : 'a', r & 31);
    return buf;
}

static const char *pair(unsigned r, char *buf)
{
    char c = r >= 32 ? 'b' : 'a';
    sprintf(buf, "%c%u:%c%u", c, (r & 31) + 1, c, r & 31);
    return buf;
}

static const char *const creg_names[32] = {
    [C64X_AMR] = "amr", [C64X_CSR] = "csr", [C64X_IFR] = "ifr", [C64X_ICR] = "icr", [C64X_IER] = "ier",
    [C64X_ISTP] = "istp", [C64X_IRP] = "irp", [C64X_NRP] = "nrp", [C64X_PCE1] = "pce1",
    [C64X_GFPGFR] = "gfpgfr",
};

static void memory(const C64xInsn *in, char *out)
{
    static const char *const before[16] = { "-", "+", "", "", "-", "+", "", "", "--", "++", "", "", "--", "++", "", "" };
    static const char *const after[16] = { "", "", "", "", "", "", "", "", "", "", "--", "++", "", "", "--", "++" };
    char b[8], o[8];

    if (in->mode & 4) {
        sprintf(out, in->scale || in->x == X_LDB || in->x == X_LDBU || in->x == X_STB ? "*%s%s%s[%s]" : "*%s%s%s(%s)",
                before[in->mode], reg(in->s2, b), after[in->mode], reg(in->s1, o));
    } else if ((in->x == X_LDNDW || in->x == X_STNDW) && in->scale) {
        sprintf(out, "*%s%s%s[%u]", before[in->mode], reg(in->s2, b), after[in->mode], (unsigned)in->imm);
    } else {
        sprintf(out, "*%s%s%s(%u)", before[in->mode], reg(in->s2, b), after[in->mode], (unsigned)in->imm << in->scale);
    }
}

int c64x_format(const C64xInsn *in, char *out, size_t size)
{
    char unit[16] = "", cond[8] = "", ops[80] = "", a[32], b[16], c[16];
    static const char *const cregs[8] = { "", "b0", "b1", "b2", "a1", "a2", "a0", "" };
    const char *name = in->name;

    if (in->x == X_INVALID) {
        return snprintf(out, size, "?");
    }
    if (in->creg) {
        sprintf(cond, "[%s%s] ", in->z ? "!" : "", cregs[in->creg]);
    }
    if (in->unit) {
        sprintf(unit, " .%c%d%s", in->unit, in->side + 1, in->cross ? "X" : "");
    }
    switch (in->fmt) {
    case F_RRR: case F_YRR:
        sprintf(ops, "%s,%s,%s", reg(in->s1, a), reg(in->s2, b), reg(in->dst, c));
        break;
    case F_IRR: case F_URR:
        sprintf(ops, "%d,%s,%s", in->imm, reg(in->s2, b), reg(in->dst, c));
        break;
    case F_RRL: case F_RRQ: case F_YRL:
        sprintf(ops, "%s,%s,%s", reg(in->s1, a), reg(in->s2, b), pair(in->dst, c));
        break;
    case F_XLL:
        sprintf(ops, "%s,%s,%s", reg(in->s2, a), pair(in->s1, b), pair(in->dst, c));
        break;
    case F_ILL:
        sprintf(ops, "%d,%s,%s", in->imm, pair(in->s2, b), pair(in->dst, c));
        break;
    case F_XLR:
        sprintf(ops, "%s,%s,%s", reg(in->s2, a), pair(in->s1, b), reg(in->dst, c));
        break;
    case F_ILR: case F_ULR:
        sprintf(ops, "%d,%s,%s", in->imm, pair(in->s2, b), reg(in->dst, c));
        break;
    case F_XRR: case F_DRR:
        sprintf(ops, "%s,%s,%s", reg(in->s2, a), reg(in->s1, b), reg(in->dst, c));
        break;
    case F_XUR: case F_DUR: case F_XIR:
        sprintf(ops, "%s,%d,%s", reg(in->s2, a), in->imm, reg(in->dst, c));
        break;
    case F_XRL:
        sprintf(ops, "%s,%s,%s", reg(in->s2, a), reg(in->s1, b), pair(in->dst, c));
        break;
    case F_XUL:
        sprintf(ops, "%s,%d,%s", reg(in->s2, a), in->imm, pair(in->dst, c));
        break;
    case F_LRL:
        sprintf(ops, "%s,%s,%s", pair(in->s2, a), reg(in->s1, b), pair(in->dst, c));
        break;
    case F_LUL:
        sprintf(ops, "%s,%d,%s", pair(in->s2, a), in->imm, pair(in->dst, c));
        break;
    case F_XR:
        sprintf(ops, "%s,%s", reg(in->s2, a), reg(in->dst, c));
        break;
    case F_LL:
        sprintf(ops, "%s,%s", pair(in->s2, a), pair(in->dst, c));
        break;
    case F_LR:
        sprintf(ops, "%s,%s", pair(in->s2, a), reg(in->dst, c));
        break;
    case F_IR: case F_DIR: case F_MVK: case F_ADDK:
        sprintf(ops, "%d,%s", in->imm, reg(in->dst, c));
        break;
    case F_MVKH:
        sprintf(ops, "%u,%s", (uint32_t)in->imm, reg(in->dst, c));
        break;
    case F_FIELD:
        sprintf(ops, "%s,%u,%u,%s", reg(in->s2, a), in->csta, in->cstb, reg(in->dst, c));
        break;
    case F_B:
        sprintf(ops, "0x%08x", (uint32_t)in->imm);
        break;
    case F_BNOP:
        sprintf(ops, "0x%08x,%u", (uint32_t)in->imm, in->csta);
        break;
    case F_BREG:
        sprintf(ops, "%s", reg(in->s2, a));
        break;
    case F_BNOPR:
        sprintf(ops, "%s,%u", reg(in->s2, a), in->csta);
        break;
    case F_BIRP:
        sprintf(ops, "irp");
        break;
    case F_BNRP:
        sprintf(ops, "nrp");
        break;
    case F_BDEC:
        sprintf(ops, "0x%08x,%s", (uint32_t)in->imm, reg(in->dst, c));
        break;
    case F_ADDKPC:
        sprintf(ops, "0x%08x,%s,%u", (uint32_t)in->imm, reg(in->dst, c), in->csta);
        break;
    case F_NOP:
        sprintf(ops, "%d", in->imm);
        break;
    case F_MVCTO:
        sprintf(ops, "%s,%s", reg(in->s2, a), in->csta == C64X_IFR ? "isr" : creg_names[in->csta] ? creg_names[in->csta] : "?");
        break;
    case F_MVCFROM:
        sprintf(ops, "%s,%s", creg_names[in->csta] ? creg_names[in->csta] : "?", reg(in->dst, c));
        break;
    case F_LD: case F_LDD: case F_ST: case F_STD:
        memory(in, a);
        sprintf(unit, " .D%dT%d", in->side + 1, in->data_side + 1);
        if (in->fmt == F_LD || in->fmt == F_LDD) {
            sprintf(ops, "%s,%s", a, in->fmt == F_LDD ? pair(in->dst, c) : reg(in->dst, c));
        } else {
            sprintf(ops, "%s,%s", in->fmt == F_STD ? pair(in->dst, c) : reg(in->dst, c), a);
        }
        break;
    default:
        break;
    }
    return snprintf(out, size, "%s%s%s%s%s", cond, name, unit, ops[0] ? " " : "", ops);
}
