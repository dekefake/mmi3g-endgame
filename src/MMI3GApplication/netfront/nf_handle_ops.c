/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

int nfHandleCallAlpha(int) __asm__("FUN_08a36d04");
void nfHandleCallBeta(int) __asm__("FUN_08a36d24");
int nfHandleCallGamma(int) __asm__("FUN_08a36d3c");
void nfHandleCallDelta(int) __asm__("FUN_08a36d54");
int nfHandleCallEpsilon(int, int, int, int) __asm__("FUN_08b04d18");
int nfHandleCallZeta(int) __asm__("FUN_08b91cb0");
void nfHandleCallEta(int, int) __asm__("FUN_08b91114");
int nfHandleLock(int) __asm__("FUN_08b03e80");
void nfHandleUnlock(int) __asm__("FUN_08b03ea8");

struct NfHandleAlphaT1 {
    int pad0[2];
    int f8;
};

struct NfHandleBetaB {
    int pad0;
    int f4;
};

struct NfHandleBetaT1 {
    int pad0[41];
    int f164;
};

struct NfHandleGammaA {
    int pad0[5];
    int f20;
    int pad1[133];
    int f556;
};

struct NfHandleGammaT1 {
    int pad0[4];
    short f16;
};

struct NfHandleDeltaA {
    int pad0[3];
    int f12;
};

struct NfHandleEpsilonT1 {
    int pad0[24];
    int f96;
};

int nfHandleOpAlpha(int a, int b) __asm__("FUN_08a2328c");
int nfHandleOpBeta(int a, struct NfHandleBetaB *b) __asm__("FUN_08a2af58");
int nfHandleOpGamma(struct NfHandleGammaA *a, int b, int c, int d) __asm__("FUN_08b33348");
int nfHandleOpDelta(struct NfHandleDeltaA *a, int b, int c) __asm__("FUN_08b5ad38");
int nfHandleOpEpsilon(int a, int b) __asm__("FUN_08c4ab10");

int nfHandleOpAlpha(int a, int b)
{
    struct NfHandleAlphaT1 *t1 = (struct NfHandleAlphaT1 *)(nfHandleCallAlpha(a));
    t1->f8 = b;
    nfHandleCallBeta(a);
    return 1;
}

int nfHandleOpBeta(int a, struct NfHandleBetaB *b)
{
    struct NfHandleBetaT1 *t1 = (struct NfHandleBetaT1 *)(nfHandleCallGamma(a));
    t1->f164 = b->f4;
    nfHandleCallDelta(a);
    return 1;
}

int nfHandleOpGamma(struct NfHandleGammaA *a, int b, int c, int d)
{
    struct NfHandleGammaT1 *t1 = (struct NfHandleGammaT1 *)(a->f20);
    int t2 = a->f556;
    int t3 = nfHandleCallEpsilon((int)t1, t2, c, d);
    short t4 = t1->f16;
    int t5 = *(int *)((t3 + t4) + 36);
    return t5;
}

int nfHandleOpDelta(struct NfHandleDeltaA *a, int b, int c)
{
    int t1 = nfHandleCallZeta(b);
    int t2 = a->f12;
    nfHandleCallEta(c, (t2 + 4152));
    return t1;
}

int nfHandleOpEpsilon(int a, int b)
{
    struct NfHandleEpsilonT1 *t1 = (struct NfHandleEpsilonT1 *)(nfHandleLock(a));
    t1->f96 = b;
    nfHandleUnlock(a);
    return b;
}
