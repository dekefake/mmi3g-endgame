/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_3943144700513[] __asm__("s_0977cd98");

struct EngineObject;

struct EngineObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    char pad0[36];
    int f_60;
    int f_64;
};

int engineConst(void) __asm__("FUN_08b1c99c");
int engineConst(void) { return 0; }

int engineConst2(void) __asm__("FUN_08b1cc8c");
int engineConst2(void) { return 0; }

int engineConst3(void) __asm__("FUN_08b1cf00");
int engineConst3(void) { return 0; }

int engineOp(int a, int b, int c, int d, struct EngineObject *s0) __asm__("FUN_08b1da34");
int engineOp(int a, int b, int c, int d, struct EngineObject *s0)
{
    s0->f_0 = 0;
    return 0;
}

int engineConst4(void) __asm__("FUN_08b1da4c");
int engineConst4(void) { return 0; }

void engineNoop(void) __asm__("FUN_08b1f078");
void engineNoop(void) {}

void engineInit(struct EngineObject *a, int b, int c) __asm__("FUN_08b27050");
void engineInit(struct EngineObject *a, int b, int c)
{
    a->f_0 = b;
    a->f_4 = c;
    a->f_8 = 0;
}

void engineInit2(struct EngineObject *a, int b) __asm__("FUN_08b27190");
void engineInit2(struct EngineObject *a, int b)
{
    a->f_64 = b;
    a->f_60 = 0;
}

void engineInit3(struct EngineObject *a, int b, int c, int d) __asm__("FUN_08b2931c");
void engineInit3(struct EngineObject *a, int b, int c, int d)
{
    a->f_0 = c;
    a->f_4 = d;
    a->f_8 = b;
    a->f_12 = 0;
    a->f_16 = 0;
    a->f_20 = 0;
}

int engineGetField(struct EngineObject *a) __asm__("FUN_08b29e94");
int engineGetField(struct EngineObject *a)
{
    return a->f_4;
}

void engineNoop2(void) __asm__("FUN_08b29f18");
void engineNoop2(void) {}

int engineConst5(void) __asm__("FUN_08b2a6a8");
int engineConst5(void) { return -5; }

const char *engineName3943144700513(void) __asm__("FUN_08b2e144");
const char *engineName3943144700513(void) { return s_3943144700513; }

void engineInit4(struct EngineObject *a, int b) __asm__("FUN_08b32394");
void engineInit4(struct EngineObject *a, int b)
{
    a->f_0 = 0;
    a->f_4 = b;
}

void engineNoop3(void) __asm__("FUN_08b33cb8");
void engineNoop3(void) {}

int engineConst6(void) __asm__("FUN_08b39f7c");
int engineConst6(void) { return 1; }

void engineNoop4(void) __asm__("FUN_08b39fe4");
void engineNoop4(void) {}

int engineConst7(void) __asm__("FUN_08b3b05c");
int engineConst7(void) { return 0; }

int engineConst8(void) __asm__("FUN_08b3b510");
int engineConst8(void) { return 0; }

int engineConst9(void) __asm__("FUN_08b3b5c4");
int engineConst9(void) { return 0; }

int engineConst10(void) __asm__("FUN_08b3b678");
int engineConst10(void) { return 0; }

int engineConst11(void) __asm__("FUN_08b3c64c");
int engineConst11(void) { return 0; }

int engineConst12(void) __asm__("FUN_08b3c65e");
int engineConst12(void) { return 0; }

void engineNoop5(void) __asm__("FUN_08b3c940");
void engineNoop5(void) {}

void engineInit5(struct EngineObject *a) __asm__("FUN_08b3c950");
void engineInit5(struct EngineObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
}

void engineNoop6(void) __asm__("FUN_08b40368");
void engineNoop6(void) {}

void engineNoop7(void) __asm__("FUN_08b43848");
void engineNoop7(void) {}
