/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char nfDataAlpha[] __asm__("d_097327c1");
extern void nfCallbackBeta(void) __asm__("FUN_08bbf690");
extern void nfCallbackGamma(void) __asm__("FUN_08b319c8");
extern void nfCallbackDelta(void) __asm__("FUN_08b31a14");
extern void nfCallbackEpsilon(void) __asm__("FUN_08b31a54");
extern void nfCallbackZeta(void) __asm__("FUN_08b3adf8");
extern void nfCallbackEta(void) __asm__("FUN_08b3ae44");
extern void nfCallbackTheta(void) __asm__("FUN_08b3aee8");
extern void nfCallbackIota(void) __asm__("FUN_08b3b2e0");
extern void nfCallbackKappa(void) __asm__("FUN_08b3b32c");
extern void nfCallbackLambda(void) __asm__("FUN_08b3b3ac");

int nfDomHelperCallAlpha(int, int, int, int) __asm__("FUN_089fca38");
int nfDomHelperCallBeta(int, int, int, int) __asm__("FUN_089fcd08");
int nfDomHelperCallGamma(int, int, int, int) __asm__("FUN_089fcffc");
int nfDomHelperCallDelta(int, int, int, int) __asm__("FUN_089f75ae");
int nfDomHelperCallEpsilon(int, int, int) __asm__("FUN_08a459e0");
void nfDomHelperCallZeta(int, int) __asm__("FUN_08a4547c");
int nfDomHelperCallEta(int) __asm__("FUN_08a182e0");
int nfHandleLock(int, int, int, int) __asm__("FUN_08b03e80");
void nfHandleUnlock(int) __asm__("FUN_08b03ea8");
int nfHandleUnlock_i1(int) __asm__("FUN_08b03ea8");
int nfDomHelperCallTheta(int, int, int, int) __asm__("FUN_08bb9fe2");
int nfDomHelperCallIota(int, int, int) __asm__("FUN_08a0cf4c");
int nfDomHelperCallKappa(int, int, int, int) __asm__("FUN_08b04d18");
void nfDomHelperCallLambda(int, int, int, int) __asm__("FUN_08a1db98");
void nfDomHelperCallMu(int, int, int, int, int) __asm__("FUN_08a597b4");
int nfDomHelperCallNu(int, int, int, int) __asm__("FUN_08a6d1f0");
int nfDomHelperCallXi(int, int, int, int) __asm__("FUN_08a4ea9c");
int nfDomHelperCallOmicron(int, int, int, int) __asm__("FUN_08a78b40");
void nfHandleFree(int, int, int, int) __asm__("FUN_08b03e3c");
void nfDomHelperCallPi(int) __asm__("FUN_08a6b640");
int nfDomHelperCallRho(int) __asm__("FUN_08a6e338");
int nfDomHelperCallSigma(int, int, int, int) __asm__("FUN_08b058c4");
void nfDomHelperCallTau(int, int, int, int) __asm__("FUN_08a738a4");
void nfDomHelperCallUpsilon(int, int, int, int) __asm__("FUN_08a49344");
int nfDomHelperCallPhi(int, int) __asm__("FUN_08a454ec");
void nfDomHelperCallChi(int, int, int, int) __asm__("FUN_08b15108");
void nfDomHelperCallPsi(int) __asm__("FUN_08b13f64");
void nfDomHelperCallOmega(int, int, int, int, int, int, int) __asm__("FUN_08ba9b40");
int nfDomHelperCallAmber(int, int) __asm__("FUN_08b19d08");
int nfDomHelperCallBirch(int, int, int, int) __asm__("FUN_08b40b6c");
int nfDomHelperCallCedar(int, int, int, int) __asm__("FUN_08b5ccc4");
int nfDomHelperCallDune(int, int, int, int, int) __asm__("FUN_08b9bdfc");
void nfDomHelperCallElm(int, int, int, int) __asm__("FUN_08bab848");
int nfDomHelperCallFern(int, int, int, int, int, int, int, int) __asm__("FUN_08bbc838");
int nfDomHelperCallGrove(int, int, int, int) __asm__("FUN_08bb3b20");

struct NfDomHelperAlphaA {
    int pad0[171];
    int f684;
};

struct NfDomHelperAlphaT1 {
    int pad0[4];
    int f16;
    int f20;
};

struct NfDomHelperBetaA {
    int pad0[171];
    int f684;
};

struct NfDomHelperGammaA {
    int pad0[171];
    int f684;
};

struct NfDomHelperGammaT1 {
    int pad0[4];
    int f16;
};

struct NfDomHelperGammaT2 {
    int pad0[34];
    int f136;
};

struct NfDomHelperDeltaT1 {
    int pad0[19271];
    int f77084;
};

struct NfDomHelperEpsilonT1 {
    int pad0[27];
    int f108;
};

struct NfDomHelperEpsilonT2 {
    int f0;
};

struct NfDomHelperEpsilonT3 {
    int pad0[19600];
    int f78400;
};

struct NfDomHelperZetaT1 {
    int pad0[27];
    int f108;
    int pad1[34];
    int f248;
    int f252;
};

struct NfDomHelperZetaT2 {
    int f0;
};

struct NfDomHelperZetaT3 {
    int pad0[10699];
    int f42796;
};

struct NfDomHelperEtaA {
    int pad0[184];
    int f736;
};

struct NfDomHelperEtaT1 {
    int f0;
};

struct NfDomHelperEtaT2 {
    int pad0[34];
    int f136;
};

struct NfDomHelperEtaT3 {
    int f0;
};

struct NfDomHelperEtaT4 {
    int f0;
};

struct NfDomHelperEtaT5 {
    int f0;
};

struct NfDomHelperEtaT6 {
    int pad0[464];
    int f1856;
};

struct NfDomHelperThetaA {
    int pad0;
    int f4;
    int pad1[3];
    int f20;
};

struct NfDomHelperThetaT4 {
    int pad0[4];
    short f16;
};

struct NfDomHelperIotaA {
    int pad0[7];
    int f28;
    int pad1;
    int f36;
    int f40;
    int f44;
    int f48;
    int f52;
    int f56;
};

struct NfDomHelperKappaA {
    int pad0[4];
    int f16;
};

struct NfDomHelperKappaT1 {
    int pad0[1484];
    int f5936;
};

struct NfDomHelperLambdaA {
    int pad0[4];
    int f16;
};

struct NfDomHelperLambdaT1 {
    int pad0[1484];
    int f5936;
};

struct NfDomHelperMuA {
    int f0;
    int f4;
    int f8;
    int pad0[6];
    int f36;
    int f40;
    int f44;
    int f48;
    int f52;
    int f56;
    int f60;
    int f64;
};

struct NfDomHelperNuA {
    int pad0[1504];
    int f6016;
};

struct NfDomHelperXiA {
    int pad0[7];
    int f28;
    int f32;
    int pad1[29];
    int f152;
};

struct NfDomHelperOmicronA {
    int pad0[313];
    int f1252;
};

struct NfDomHelperPiA {
    int f0;
};

struct NfDomHelperPiT1 {
    int f0;
};

struct NfDomHelperPiT2 {
    int f0;
};

struct NfDomHelperPiT3 {
    int f0;
    int pad0[21];
    int f88;
};

struct NfDomHelperPiT4 {
    int f0;
};

struct NfDomHelperPiT5 {
    int pad0[9];
    int f36;
};

struct NfDomHelperPiT6 {
    int pad0[298];
    int f1192;
};

struct NfDomHelperRhoA {
    int pad0[6];
    int f24;
};

struct NfDomHelperSigmaA {
    int pad0[7];
    int f28;
    int pad1[2];
    int f40;
    int pad2[4];
    int f60;
};

struct NfDomHelperSigmaT1 {
    int pad0[1484];
    int f5936;
};

struct NfDomHelperSigmaT2 {
    int pad0[38];
    int f152;
};

struct NfDomHelperSigmaT5 {
    int f0;
};

struct NfDomHelperTauA {
    int pad0[2];
    int f8;
    int f12;
    int f16;
};

struct NfDomHelperUpsilonA {
    int pad0[5];
    int f20;
    int pad1[11];
    int f68;
    int pad2[38];
    int f224;
};

struct NfDomHelperPhiA {
    int pad0[5];
    int f20;
    int pad1[66];
    int f288;
};

struct NfDomHelperPhiT4 {
    int pad0[4];
    short f16;
};

struct NfDomHelperChiA {
    int pad0[5];
    int f20;
    int pad1[11];
    int f68;
    int pad2[38];
    int f224;
};

struct NfDomHelperPsiA {
    int pad0[5];
    int f20;
    int pad1[11];
    int f68;
    int pad2[38];
    int f224;
};

struct NfDomHelperOmegaA {
    int pad0;
    int f4;
};

struct NfDomHelperOmegaT1 {
    int pad0[689];
    int f2756;
};

struct NfDomHelperOmegaT2 {
    int f0;
};

struct NfDomHelperOmegaT3 {
    int f0;
};

struct NfDomHelperAmberA {
    int f0;
    int f4;
    int f8;
    int f12;
    int f16;
    int f20;
    int f24;
    int f28;
    int f32;
    int f36;
    int f40;
    int f44;
};

struct NfDomHelperBirchA {
    int f0;
};

struct NfDomHelperBirchT1 {
    int pad0[299];
    int f1196;
};

struct NfDomHelperCedarA {
    int f0;
};

struct NfDomHelperCedarT1 {
    int pad0[49];
    int f196;
};

struct NfDomHelperDuneA {
    int pad0[586];
    int f2344;
};

struct NfDomHelperDuneT1 {
    int pad0[27];
    int f108;
};

struct NfDomHelperDuneB {
    int f0;
};

struct NfDomHelperDuneT3 {
    int f0;
};

struct NfDomHelperDuneT4 {
    int pad0[14];
    int f56;
};

struct NfDomHelperElmA {
    int pad0[531];
    int f2124;
};

struct NfDomHelperFernA {
    int pad0;
    int f4;
};

struct NfDomHelperFernT1 {
    int pad0[689];
    int f2756;
};

struct NfDomHelperFernT2 {
    int f0;
};

struct NfDomHelperFernT3 {
    int f0;
};

int nfDomHelperOpAlpha(struct NfDomHelperAlphaA *a, int b, int c, int d) __asm__("FUN_089fcad8");
int nfDomHelperOpBeta(struct NfDomHelperBetaA *a, int b, int c, int d) __asm__("FUN_089fcd78");
int nfDomHelperOpGamma(struct NfDomHelperGammaA *a, int b, int c, int d) __asm__("FUN_089fd074");
int nfDomHelperOpDelta(int a, int b, int c, int d) __asm__("FUN_089ff3b4");
int nfDomHelperOpEpsilon(int a, int b, int c, int d) __asm__("FUN_08a01568");
int nfDomHelperOpZeta(int a, int b, int c, int d) __asm__("FUN_08a0198c");
int nfDomHelperOpEta(struct NfDomHelperEtaA *a, int b, int c, int d) __asm__("FUN_08a0cfa0");
int nfDomHelperOpTheta(struct NfDomHelperThetaA *a, int b, int c, int d) __asm__("FUN_08a120fc");
void nfDomHelperOpIota(struct NfDomHelperIotaA *a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a1dce0");
void nfDomHelperOpKappa(struct NfDomHelperKappaA *a) __asm__("FUN_08a467c8");
void nfDomHelperOpLambda(struct NfDomHelperLambdaA *a) __asm__("FUN_08a467f4");
int nfDomHelperOpMu(struct NfDomHelperMuA *a, int b, int c, int d) __asm__("FUN_08a4abd0");
int nfDomHelperOpNu(struct NfDomHelperNuA *a, int b, int c, int d) __asm__("FUN_08a4ece8");
int nfDomHelperOpXi(struct NfDomHelperXiA *a, int b, int c, int d) __asm__("FUN_08a59ba8");
int nfDomHelperOpOmicron(struct NfDomHelperOmicronA *a, int b, int c, int d) __asm__("FUN_08a7008c");
int nfDomHelperOpPi(struct NfDomHelperPiA *a, int b, int c, int d) __asm__("FUN_08a71974");
int nfDomHelperOpRho(struct NfDomHelperRhoA *a, int b, int c, int d) __asm__("FUN_08a738fc");
int nfDomHelperOpSigma(struct NfDomHelperSigmaA *a, int b, int c, int d) __asm__("FUN_08a9c0e0");
void nfDomHelperOpTau(struct NfDomHelperTauA *a, int b, int c, int d) __asm__("FUN_08b15464");
void nfDomHelperOpUpsilon(struct NfDomHelperUpsilonA *a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08b31ae0");
int nfDomHelperOpPhi(struct NfDomHelperPhiA *a, int b, int c, int d) __asm__("FUN_08b323ac");
void nfDomHelperOpChi(struct NfDomHelperChiA *a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08b3afa8");
void nfDomHelperOpPsi(struct NfDomHelperPsiA *a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08b3b46c");
int nfDomHelperOpOmega(struct NfDomHelperOmegaA *a) __asm__("FUN_08b599dc");
int nfDomHelperOpAmber(struct NfDomHelperAmberA *a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08b725d4");
int nfDomHelperOpBirch(struct NfDomHelperBirchA *a, int b, int c, int d) __asm__("FUN_08b9db9c");
int nfDomHelperOpCedar(struct NfDomHelperCedarA *a, int b, int c, int d) __asm__("FUN_08bab8ec");
int nfDomHelperOpDune(struct NfDomHelperDuneA *a, struct NfDomHelperDuneB *b, int c) __asm__("FUN_08bb0cb0");
int nfDomHelperOpElm(struct NfDomHelperElmA *a, int b, int c, int d) __asm__("FUN_08bb3fe0");
int nfDomHelperOpFern(struct NfDomHelperFernA *a) __asm__("FUN_08c20d4c");

int nfDomHelperOpAlpha(struct NfDomHelperAlphaA *a, int b, int c, int d)
{
    struct NfDomHelperAlphaT1 *t1 = (struct NfDomHelperAlphaT1 *)(a->f684);
    int t2 = t1->f16;
    int t3 = t1->f20;
    int t4 = nfDomHelperCallAlpha((int)a, t2, t3, d);
    return t4;
}

int nfDomHelperOpBeta(struct NfDomHelperBetaA *a, int b, int c, int d)
{
    int t1 = a->f684;
    int t2 = nfDomHelperCallBeta((int)a, (t1 + 16), c, d);
    return t2;
}

int nfDomHelperOpGamma(struct NfDomHelperGammaA *a, int b, int c, int d)
{
    struct NfDomHelperGammaT1 *t1 = (struct NfDomHelperGammaT1 *)(a->f684);
    struct NfDomHelperGammaT2 *t2 = (struct NfDomHelperGammaT2 *)(t1->f16);
    int t3 = t2->f136;
    int t4 = nfDomHelperCallGamma((int)a, t3, (int)t2, d);
    return t4;
}

int nfDomHelperOpDelta(int a, int b, int c, int d)
{
    struct NfDomHelperDeltaT1 *t1 = (struct NfDomHelperDeltaT1 *)(nfDomHelperCallDelta(a, b, c, d));
    int t2 = t1->f77084;
    int t3 = nfDomHelperCallEpsilon((int)t1, (int)nfDataAlpha, t2);
    nfDomHelperCallZeta((int)t1, t3);
    int t5 = nfDomHelperCallEta((int)t1);
    return t5;
}

int nfDomHelperOpEpsilon(int a, int b, int c, int d)
{
    struct NfDomHelperEpsilonT1 *t1 = (struct NfDomHelperEpsilonT1 *)(nfHandleLock(a, b, c, d));
    struct NfDomHelperEpsilonT2 *t2 = (struct NfDomHelperEpsilonT2 *)(t1->f108);
    struct NfDomHelperEpsilonT3 *t3 = (struct NfDomHelperEpsilonT3 *)(t2->f0);
    int t4 = t3->f78400;
    nfHandleUnlock(a);
    return t4;
}

int nfDomHelperOpZeta(int a, int b, int c, int d)
{
    struct NfDomHelperZetaT1 *t1 = (struct NfDomHelperZetaT1 *)(nfHandleLock(a, b, c, d));
    t1->f248 = b;
    t1->f252 = c;
    struct NfDomHelperZetaT2 *t2 = (struct NfDomHelperZetaT2 *)(t1->f108);
    struct NfDomHelperZetaT3 *t3 = (struct NfDomHelperZetaT3 *)(t2->f0);
    t3->f42796 = (int)nfCallbackBeta;
    int t4 = nfHandleUnlock_i1(a);
    return t4;
}

int nfDomHelperOpEta(struct NfDomHelperEtaA *a, int b, int c, int d)
{
    struct NfDomHelperEtaT1 *t1 = (struct NfDomHelperEtaT1 *)(a->f736);
    struct NfDomHelperEtaT2 *t2 = (struct NfDomHelperEtaT2 *)(t1->f0);
    struct NfDomHelperEtaT3 *t3 = (struct NfDomHelperEtaT3 *)(t2->f136);
    struct NfDomHelperEtaT4 *t4 = (struct NfDomHelperEtaT4 *)(t3->f0);
    struct NfDomHelperEtaT5 *t5 = (struct NfDomHelperEtaT5 *)(t4->f0);
    struct NfDomHelperEtaT6 *t6 = (struct NfDomHelperEtaT6 *)(t5->f0);
    int t7 = t6->f1856;
    int t8 = nfDomHelperCallTheta(t7, b, c, d);
    int t9 = nfDomHelperCallIota((int)a, 0, t8);
    return t9;
}

int nfDomHelperOpTheta(struct NfDomHelperThetaA *a, int b, int c, int d)
{
    int t1 = a->f20;
    int t2 = a->f4;
    int t3 = nfDomHelperCallKappa(t2, t1, c, d);
    struct NfDomHelperThetaT4 *t4 = (struct NfDomHelperThetaT4 *)(a->f4);
    short t5 = t4->f16;
    int t6 = *(int *)((t3 + t5) + 16);
    *(int *)((t3 + t5) + 16) = b;
    return t6;
}

void nfDomHelperOpIota(struct NfDomHelperIotaA *a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    nfDomHelperCallLambda((int)a, b, c, d);
    a->f48 = d;
    a->f28 = s5;
    a->f52 = s0;
    a->f44 = s1;
    a->f56 = s3;
    a->f36 = s2;
    a->f40 = s4;
}

void nfDomHelperOpKappa(struct NfDomHelperKappaA *a)
{
    struct NfDomHelperKappaT1 *t1 = (struct NfDomHelperKappaT1 *)(a->f16);
    int t2 = t1->f5936;
    nfDomHelperCallMu(t2, -1, (int)t1, 0, 0);
}

void nfDomHelperOpLambda(struct NfDomHelperLambdaA *a)
{
    struct NfDomHelperLambdaT1 *t1 = (struct NfDomHelperLambdaT1 *)(a->f16);
    int t2 = t1->f5936;
    nfDomHelperCallMu(t2, -1, (int)t1, 0, 1);
}

int nfDomHelperOpMu(struct NfDomHelperMuA *a, int b, int c, int d)
{
    a->f40 = 0;
    a->f36 = 0;
    a->f44 = 0;
    a->f48 = 0;
    a->f52 = 0;
    a->f56 = 0;
    a->f60 = 0;
    a->f64 = 0;
    a->f0 = b;
    a->f4 = c;
    a->f8 = d;
    int t1 = nfDomHelperCallNu(((int)a + 12), b, c, d);
    return t1;
}

int nfDomHelperOpNu(struct NfDomHelperNuA *a, int b, int c, int d)
{
    int t1 = a->f6016;
    int t2 = nfDomHelperCallXi((int)a, t1, 1, d);
    return t2;
}

int nfDomHelperOpXi(struct NfDomHelperXiA *a, int b, int c, int d)
{
    a->f28 = b;
    int t1 = a->f152;
    int t2 = nfDomHelperCallOmicron((t1 + 42504), b, c, d);
    a->f32 = t2;
    return t2;
}

int nfDomHelperOpOmicron(struct NfDomHelperOmicronA *a, int b, int c, int d)
{
    int t1 = a->f1252;
    nfHandleFree(t1, b, c, d);
    nfDomHelperCallPi(((int)a + 1200));
    int t4 = nfDomHelperCallRho(((int)a + 64));
    return t4;
}

int nfDomHelperOpPi(struct NfDomHelperPiA *a, int b, int c, int d)
{
    struct NfDomHelperPiT1 *t1 = (struct NfDomHelperPiT1 *)(a->f0);
    struct NfDomHelperPiT2 *t2 = (struct NfDomHelperPiT2 *)(t1->f0);
    struct NfDomHelperPiT3 *t3 = (struct NfDomHelperPiT3 *)(t2->f0);
    struct NfDomHelperPiT4 *t4 = (struct NfDomHelperPiT4 *)(t3->f88);
    struct NfDomHelperPiT5 *t5 = (struct NfDomHelperPiT5 *)(t4->f0);
    struct NfDomHelperPiT6 *t6 = (struct NfDomHelperPiT6 *)(t3->f0);
    int t7 = t5->f36;
    int t8 = t6->f1192;
    int t9 = nfDomHelperCallSigma(t8, t7, 32, d);
    return t9;
}

int nfDomHelperOpRho(struct NfDomHelperRhoA *a, int b, int c, int d)
{
    a->f24 = 2147483647;
    nfDomHelperCallTau((int)a, b, c, d);
    return 1;
}

int nfDomHelperOpSigma(struct NfDomHelperSigmaA *a, int b, int c, int d)
{
    struct NfDomHelperSigmaT1 *t1 = (struct NfDomHelperSigmaT1 *)(a->f40);
    struct NfDomHelperSigmaT2 *t2 = (struct NfDomHelperSigmaT2 *)(t1->f5936);
    int t3 = t2->f152;
    nfDomHelperCallUpsilon(t3, (int)t1, c, d);
    struct NfDomHelperSigmaT5 *t5 = (struct NfDomHelperSigmaT5 *)(a->f28);
    int t6 = a->f60;
    int t7 = t5->f0;
    int t8 = nfDomHelperCallPhi(t7, t6);
    return t8;
}

void nfDomHelperOpTau(struct NfDomHelperTauA *a, int b, int c, int d)
{
    int t1 = a->f8;
    int t2 = a->f12;
    nfDomHelperCallChi(b, t1, t2, d);
    a->f12 = 0;
    a->f8 = 0;
    nfDomHelperCallPsi((int)a);
    a->f16 = 0;
}

void nfDomHelperOpUpsilon(struct NfDomHelperUpsilonA *a, int b, int c, int d, int s0, int s1, int s2)
{
    nfDomHelperCallOmega((int)a, b, c, d, s0, s1, s2);
    a->f20 = (int)nfCallbackGamma;
    a->f68 = (int)nfCallbackDelta;
    a->f224 = (int)nfCallbackEpsilon;
}

int nfDomHelperOpPhi(struct NfDomHelperPhiA *a, int b, int c, int d)
{
    int t1 = a->f20;
    int t2 = a->f288;
    int t3 = nfDomHelperCallKappa(t1, t2, c, d);
    struct NfDomHelperPhiT4 *t4 = (struct NfDomHelperPhiT4 *)(a->f20);
    short t5 = t4->f16;
    int t6 = nfDomHelperCallAmber((t3 + t5), 0);
    return t6;
}

void nfDomHelperOpChi(struct NfDomHelperChiA *a, int b, int c, int d, int s0, int s1, int s2)
{
    nfDomHelperCallOmega((int)a, b, c, d, s0, s1, s2);
    a->f20 = (int)nfCallbackZeta;
    a->f68 = (int)nfCallbackEta;
    a->f224 = (int)nfCallbackTheta;
}

void nfDomHelperOpPsi(struct NfDomHelperPsiA *a, int b, int c, int d, int s0, int s1, int s2)
{
    nfDomHelperCallOmega((int)a, b, c, d, s0, s1, s2);
    a->f20 = (int)nfCallbackIota;
    a->f68 = (int)nfCallbackKappa;
    a->f224 = (int)nfCallbackLambda;
}

int nfDomHelperOpOmega(struct NfDomHelperOmegaA *a)
{
    struct NfDomHelperOmegaT1 *t1 = (struct NfDomHelperOmegaT1 *)(a->f4);
    struct NfDomHelperOmegaT2 *t2 = (struct NfDomHelperOmegaT2 *)(t1->f2756);
    struct NfDomHelperOmegaT3 *t3 = (struct NfDomHelperOmegaT3 *)(t2->f0);
    int t4 = t3->f0;
    int t5 = nfDomHelperCallBirch(((int)t2 + 4656), (t4 + 43764), (int)a, (int)t2);
    return t5;
}

int nfDomHelperOpAmber(struct NfDomHelperAmberA *a, int b, int c, int d, int s0, int s1, int s2)
{
    a->f0 = b;
    a->f4 = 0;
    int t1 = nfDomHelperCallCedar(c, b, c, d);
    a->f16 = t1;
    a->f36 = s0;
    a->f12 = t1;
    a->f40 = s1;
    a->f20 = 1;
    a->f24 = 0;
    a->f8 = d;
    a->f44 = s2;
    a->f28 = 0;
    a->f32 = 1;
    return t1;
}

int nfDomHelperOpBirch(struct NfDomHelperBirchA *a, int b, int c, int d)
{
    struct NfDomHelperBirchT1 *t1 = (struct NfDomHelperBirchT1 *)(a->f0);
    int t2 = t1->f1196;
    int t3 = nfDomHelperCallDune(t2, b, c, d, 127);
    return t3;
}

int nfDomHelperOpCedar(struct NfDomHelperCedarA *a, int b, int c, int d)
{
    struct NfDomHelperCedarT1 *t1 = (struct NfDomHelperCedarT1 *)(a->f0);
    int t2 = t1->f196;
    nfDomHelperCallElm((int)t1, 0, t2, d);
    return 0;
}

int nfDomHelperOpDune(struct NfDomHelperDuneA *a, struct NfDomHelperDuneB *b, int c)
{
    struct NfDomHelperDuneT1 *t1 = (struct NfDomHelperDuneT1 *)(a->f2344);
    int t2 = t1->f108;
    struct NfDomHelperDuneT3 *t3 = (struct NfDomHelperDuneT3 *)(b->f0);
    struct NfDomHelperDuneT4 *t4 = (struct NfDomHelperDuneT4 *)(t3->f0);
    int t5 = t4->f56;
    int t6 = nfDomHelperCallFern((int)a, t5, (t2 + 44), 0, 0, 72, c, 0);
    return t6;
}

int nfDomHelperOpElm(struct NfDomHelperElmA *a, int b, int c, int d)
{
    a->f2124 = 1;
    int t1 = nfDomHelperCallGrove((int)a, b, c, d);
    return t1;
}

int nfDomHelperOpFern(struct NfDomHelperFernA *a)
{
    struct NfDomHelperFernT1 *t1 = (struct NfDomHelperFernT1 *)(a->f4);
    struct NfDomHelperFernT2 *t2 = (struct NfDomHelperFernT2 *)(t1->f2756);
    struct NfDomHelperFernT3 *t3 = (struct NfDomHelperFernT3 *)(t2->f0);
    int t4 = t3->f0;
    int t5 = nfDomHelperCallBirch(((int)t2 + 4656), (t4 + 45488), (int)a, (int)t2);
    return t5;
}
