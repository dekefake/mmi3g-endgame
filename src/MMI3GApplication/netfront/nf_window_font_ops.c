/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

int nfWindowResetFonts(int, int, int, int) __asm__("FUN_08a1fc84");

struct NfWindowFontAlphaA {
    int pad0[267];
    int f1068;
};

struct NfWindowFontBetaA {
    int pad0[268];
    int f1072;
};

struct NfWindowFontGammaA {
    int pad0[271];
    int f1084;
};

struct NfWindowFontDeltaA {
    int pad0[266];
    int f1064;
};

struct NfWindowFontEpsilonA {
    int pad0[270];
    int f1080;
};

struct NfWindowFontZetaA {
    int pad0[265];
    int f1060;
};

struct NfWindowFontEtaA {
    int pad0[269];
    int f1076;
};

int nfWindowFontOpAlpha(struct NfWindowFontAlphaA *a, int b, int c, int d) __asm__("FUN_08a2052c");
int nfWindowFontOpBeta(struct NfWindowFontBetaA *a, int b, int c, int d) __asm__("FUN_08a21664");
int nfWindowFontOpGamma(struct NfWindowFontGammaA *a, int b, int c, int d) __asm__("FUN_08a22910");
int nfWindowFontOpDelta(struct NfWindowFontDeltaA *a, int b, int c, int d) __asm__("FUN_08a25328");
int nfWindowFontOpEpsilon(struct NfWindowFontEpsilonA *a, int b, int c, int d) __asm__("FUN_08a25794");
int nfWindowFontOpZeta(struct NfWindowFontZetaA *a, int b, int c, int d) __asm__("FUN_08a2bc38");
int nfWindowFontOpEta(struct NfWindowFontEtaA *a, int b, int c, int d) __asm__("FUN_08a2e0cc");

int nfWindowFontOpAlpha(struct NfWindowFontAlphaA *a, int b, int c, int d)
{
    int t1 = a->f1068;
    int t2 = nfWindowResetFonts((int)a, t1, c, d);
    return t2;
}

int nfWindowFontOpBeta(struct NfWindowFontBetaA *a, int b, int c, int d)
{
    int t1 = a->f1072;
    int t2 = nfWindowResetFonts((int)a, t1, c, d);
    return t2;
}

int nfWindowFontOpGamma(struct NfWindowFontGammaA *a, int b, int c, int d)
{
    int t1 = a->f1084;
    int t2 = nfWindowResetFonts((int)a, t1, c, d);
    return t2;
}

int nfWindowFontOpDelta(struct NfWindowFontDeltaA *a, int b, int c, int d)
{
    int t1 = a->f1064;
    int t2 = nfWindowResetFonts((int)a, t1, c, d);
    return t2;
}

int nfWindowFontOpEpsilon(struct NfWindowFontEpsilonA *a, int b, int c, int d)
{
    int t1 = a->f1080;
    int t2 = nfWindowResetFonts((int)a, t1, c, d);
    return t2;
}

int nfWindowFontOpZeta(struct NfWindowFontZetaA *a, int b, int c, int d)
{
    int t1 = a->f1060;
    int t2 = nfWindowResetFonts((int)a, t1, c, d);
    return t2;
}

int nfWindowFontOpEta(struct NfWindowFontEtaA *a, int b, int c, int d)
{
    int t1 = a->f1076;
    int t2 = nfWindowResetFonts((int)a, t1, c, d);
    return t2;
}
