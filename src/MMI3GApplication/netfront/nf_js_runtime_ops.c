/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

int nfJsObjectHelper(int, int, int, int) __asm__("FUN_08bd7afc");

struct NfJsRuntimeAlphaA {
    int f0;
};

struct NfJsRuntimeAlphaT1 {
    int f0;
};

struct NfJsRuntimeAlphaT2 {
    int pad0[1523];
    int f6092;
};

struct NfJsRuntimeBetaA {
    int f0;
};

struct NfJsRuntimeBetaT1 {
    int f0;
};

struct NfJsRuntimeBetaT2 {
    int pad0[1524];
    int f6096;
};

struct NfJsRuntimeGammaA {
    int f0;
};

struct NfJsRuntimeGammaT1 {
    int f0;
};

struct NfJsRuntimeGammaT2 {
    int pad0[1525];
    int f6100;
};

struct NfJsRuntimeDeltaA {
    int f0;
};

struct NfJsRuntimeDeltaT1 {
    int f0;
};

struct NfJsRuntimeDeltaT2 {
    int pad0[1526];
    int f6104;
};

struct NfJsRuntimeEpsilonA {
    int f0;
};

struct NfJsRuntimeEpsilonT1 {
    int f0;
};

struct NfJsRuntimeEpsilonT2 {
    int pad0[1527];
    int f6108;
};

struct NfJsRuntimeZetaA {
    int f0;
};

struct NfJsRuntimeZetaT1 {
    int f0;
};

struct NfJsRuntimeZetaT2 {
    int pad0[1528];
    int f6112;
};

struct NfJsRuntimeEtaA {
    int f0;
};

struct NfJsRuntimeEtaT1 {
    int f0;
};

struct NfJsRuntimeEtaT2 {
    int pad0[1529];
    int f6116;
};

struct NfJsRuntimeThetaA {
    int f0;
};

struct NfJsRuntimeThetaT1 {
    int f0;
};

struct NfJsRuntimeThetaT2 {
    int pad0[1548];
    int f6192;
};

struct NfJsRuntimeIotaA {
    int f0;
};

struct NfJsRuntimeIotaT1 {
    int f0;
};

struct NfJsRuntimeIotaT2 {
    int pad0[1557];
    int f6228;
};

struct NfJsRuntimeKappaA {
    int f0;
};

struct NfJsRuntimeKappaT1 {
    int f0;
};

struct NfJsRuntimeKappaT2 {
    int pad0[1563];
    int f6252;
};

struct NfJsRuntimeLambdaA {
    int f0;
};

struct NfJsRuntimeLambdaT1 {
    int f0;
};

struct NfJsRuntimeLambdaT2 {
    int pad0[1509];
    int f6036;
};

struct NfJsRuntimeMuA {
    int f0;
};

struct NfJsRuntimeMuT1 {
    int f0;
};

struct NfJsRuntimeMuT2 {
    int pad0[1513];
    int f6052;
};

int nfJsRuntimeOpAlpha(struct NfJsRuntimeAlphaA *a, int b, int c, int d) __asm__("FUN_08bce060");
int nfJsRuntimeOpBeta(struct NfJsRuntimeBetaA *a, int b, int c, int d) __asm__("FUN_08bce0b8");
int nfJsRuntimeOpGamma(struct NfJsRuntimeGammaA *a, int b, int c, int d) __asm__("FUN_08bce110");
int nfJsRuntimeOpDelta(struct NfJsRuntimeDeltaA *a, int b, int c, int d) __asm__("FUN_08bce168");
int nfJsRuntimeOpEpsilon(struct NfJsRuntimeEpsilonA *a, int b, int c, int d) __asm__("FUN_08bce1c0");
int nfJsRuntimeOpZeta(struct NfJsRuntimeZetaA *a, int b, int c, int d) __asm__("FUN_08bce218");
int nfJsRuntimeOpEta(struct NfJsRuntimeEtaA *a, int b, int c, int d) __asm__("FUN_08bce270");
int nfJsRuntimeOpTheta(struct NfJsRuntimeThetaA *a, int b, int c, int d) __asm__("FUN_08bd49fc");
int nfJsRuntimeOpIota(struct NfJsRuntimeIotaA *a, int b, int c, int d) __asm__("FUN_08bdd254");
int nfJsRuntimeOpKappa(struct NfJsRuntimeKappaA *a, int b, int c, int d) __asm__("FUN_08be0b8c");
int nfJsRuntimeOpLambda(struct NfJsRuntimeLambdaA *a, int b, int c, int d) __asm__("FUN_08c3cda4");
int nfJsRuntimeOpMu(struct NfJsRuntimeMuA *a, int b, int c, int d) __asm__("FUN_08c3ce94");

int nfJsRuntimeOpAlpha(struct NfJsRuntimeAlphaA *a, int b, int c, int d)
{
    struct NfJsRuntimeAlphaT1 *t1 = (struct NfJsRuntimeAlphaT1 *)(a->f0);
    struct NfJsRuntimeAlphaT2 *t2 = (struct NfJsRuntimeAlphaT2 *)(t1->f0);
    int t3 = t2->f6092;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpBeta(struct NfJsRuntimeBetaA *a, int b, int c, int d)
{
    struct NfJsRuntimeBetaT1 *t1 = (struct NfJsRuntimeBetaT1 *)(a->f0);
    struct NfJsRuntimeBetaT2 *t2 = (struct NfJsRuntimeBetaT2 *)(t1->f0);
    int t3 = t2->f6096;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpGamma(struct NfJsRuntimeGammaA *a, int b, int c, int d)
{
    struct NfJsRuntimeGammaT1 *t1 = (struct NfJsRuntimeGammaT1 *)(a->f0);
    struct NfJsRuntimeGammaT2 *t2 = (struct NfJsRuntimeGammaT2 *)(t1->f0);
    int t3 = t2->f6100;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpDelta(struct NfJsRuntimeDeltaA *a, int b, int c, int d)
{
    struct NfJsRuntimeDeltaT1 *t1 = (struct NfJsRuntimeDeltaT1 *)(a->f0);
    struct NfJsRuntimeDeltaT2 *t2 = (struct NfJsRuntimeDeltaT2 *)(t1->f0);
    int t3 = t2->f6104;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpEpsilon(struct NfJsRuntimeEpsilonA *a, int b, int c, int d)
{
    struct NfJsRuntimeEpsilonT1 *t1 = (struct NfJsRuntimeEpsilonT1 *)(a->f0);
    struct NfJsRuntimeEpsilonT2 *t2 = (struct NfJsRuntimeEpsilonT2 *)(t1->f0);
    int t3 = t2->f6108;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpZeta(struct NfJsRuntimeZetaA *a, int b, int c, int d)
{
    struct NfJsRuntimeZetaT1 *t1 = (struct NfJsRuntimeZetaT1 *)(a->f0);
    struct NfJsRuntimeZetaT2 *t2 = (struct NfJsRuntimeZetaT2 *)(t1->f0);
    int t3 = t2->f6112;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpEta(struct NfJsRuntimeEtaA *a, int b, int c, int d)
{
    struct NfJsRuntimeEtaT1 *t1 = (struct NfJsRuntimeEtaT1 *)(a->f0);
    struct NfJsRuntimeEtaT2 *t2 = (struct NfJsRuntimeEtaT2 *)(t1->f0);
    int t3 = t2->f6116;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpTheta(struct NfJsRuntimeThetaA *a, int b, int c, int d)
{
    struct NfJsRuntimeThetaT1 *t1 = (struct NfJsRuntimeThetaT1 *)(a->f0);
    struct NfJsRuntimeThetaT2 *t2 = (struct NfJsRuntimeThetaT2 *)(t1->f0);
    int t3 = t2->f6192;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpIota(struct NfJsRuntimeIotaA *a, int b, int c, int d)
{
    struct NfJsRuntimeIotaT1 *t1 = (struct NfJsRuntimeIotaT1 *)(a->f0);
    struct NfJsRuntimeIotaT2 *t2 = (struct NfJsRuntimeIotaT2 *)(t1->f0);
    int t3 = t2->f6228;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpKappa(struct NfJsRuntimeKappaA *a, int b, int c, int d)
{
    struct NfJsRuntimeKappaT1 *t1 = (struct NfJsRuntimeKappaT1 *)(a->f0);
    struct NfJsRuntimeKappaT2 *t2 = (struct NfJsRuntimeKappaT2 *)(t1->f0);
    int t3 = t2->f6252;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpLambda(struct NfJsRuntimeLambdaA *a, int b, int c, int d)
{
    struct NfJsRuntimeLambdaT1 *t1 = (struct NfJsRuntimeLambdaT1 *)(a->f0);
    struct NfJsRuntimeLambdaT2 *t2 = (struct NfJsRuntimeLambdaT2 *)(t1->f0);
    int t3 = t2->f6036;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}

int nfJsRuntimeOpMu(struct NfJsRuntimeMuA *a, int b, int c, int d)
{
    struct NfJsRuntimeMuT1 *t1 = (struct NfJsRuntimeMuT1 *)(a->f0);
    struct NfJsRuntimeMuT2 *t2 = (struct NfJsRuntimeMuT2 *)(t1->f0);
    int t3 = t2->f6052;
    int t4 = nfJsObjectHelper((int)a, b, t3, d);
    return t4;
}
