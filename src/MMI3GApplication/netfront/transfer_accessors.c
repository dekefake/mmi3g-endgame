/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_Object[] __asm__("s_0977c6f8");

struct TransferObject;
struct TransferBody;
struct TransferHandle;

struct TransferObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
    int f_32;
    int f_36;
    int f_40;
};

struct TransferBody {
    char pad0[12];
    int f_12;
};

struct TransferHandle {
    struct TransferBody *p_0;
};

void transferInit(struct TransferObject *a, int b) __asm__("FUN_08af48c4");
void transferInit(struct TransferObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
}

int copyUrl(struct TransferHandle *a) __asm__("FUN_08afe048");
int copyUrl(struct TransferHandle *a)
{
    a->p_0->f_12 = a->p_0->f_12 + 1;
    return a;
}

void transferNoop(void) __asm__("FUN_08b015f8");
void transferNoop(void) {}

void transferNoop2(void) __asm__("FUN_08b03e00");
void transferNoop2(void) {}

void transferInit2(struct TransferObject *a, int b) __asm__("FUN_08b05e80");
void transferInit2(struct TransferObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 1;
}

void transferInit3(struct TransferObject *a, int b) __asm__("FUN_08b05e96");
void transferInit3(struct TransferObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
}

void transferNoop3(void) __asm__("FUN_08b06174");
void transferNoop3(void) {}

void transferSetField(int a, struct TransferObject *b) __asm__("FUN_08b06344");
void transferSetField(int a, struct TransferObject *b)
{
    b->f_0 = 0;
}

void transferInit4(struct TransferObject *a, int b, int c, int d) __asm__("FUN_08b06a90");
void transferInit4(struct TransferObject *a, int b, int c, int d)
{
    a->f_8 = -1;
    a->f_0 = b;
    a->f_4 = c;
    a->f_12 = d;
    a->f_16 = 0;
    a->f_24 = 0;
    a->f_20 = 0;
    a->f_28 = 0;
    a->f_32 = 0;
    a->f_36 = 0;
    a->f_40 = 0;
}

void transferNoop4(void) __asm__("FUN_08b06aba");
void transferNoop4(void) {}

int transferOp(int a, struct TransferObject *b) __asm__("FUN_08b085d0");
int transferOp(int a, struct TransferObject *b)
{
    b->f_0 = 0;
    return 1;
}

void transferNoop5(void) __asm__("FUN_08b088a4");
void transferNoop5(void) {}

void transferSetField2(struct TransferObject *a, int b) __asm__("FUN_08b0c2c8");
void transferSetField2(struct TransferObject *a, int b)
{
    a->f_0 = b;
}

void transferNoop6(void) __asm__("FUN_08b0c2da");
void transferNoop6(void) {}

void transferNoop7(void) __asm__("FUN_08b0c308");
void transferNoop7(void) {}

const char *transferNameObject(void) __asm__("FUN_08b1086c");
const char *transferNameObject(void) { return s_Object; }

void transferNoop8(void) __asm__("FUN_08b11528");
void transferNoop8(void) {}

void transferNoop9(void) __asm__("FUN_08b130a0");
void transferNoop9(void) {}

void transferNoop10(void) __asm__("FUN_08b130b0");
void transferNoop10(void) {}

int transferGetField(struct TransferObject *a) __asm__("FUN_08b13ab4");
int transferGetField(struct TransferObject *a)
{
    return a->f_4;
}

void transferNoop11(void) __asm__("FUN_08b13bd0");
void transferNoop11(void) {}

void transferInit5(struct TransferObject *a) __asm__("FUN_08b13fb8");
void transferInit5(struct TransferObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
}

void transferInit6(struct TransferObject *a, int b) __asm__("FUN_08b14b24");
void transferInit6(struct TransferObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 1;
}

void transferNoop12(void) __asm__("FUN_08b14b3a");
void transferNoop12(void) {}

void transferSetField3(struct TransferObject *a, int b) __asm__("FUN_08b14b4a");
void transferSetField3(struct TransferObject *a, int b)
{
    a->f_28 = b;
}

void transferNoop13(void) __asm__("FUN_08b14b5c");
void transferNoop13(void) {}

void transferNoop14(void) __asm__("FUN_08b1b124");
void transferNoop14(void) {}

int transferOp2(int a, int b, int c, int d, struct TransferObject *s0) __asm__("FUN_08b1b1f8");
int transferOp2(int a, int b, int c, int d, struct TransferObject *s0)
{
    s0->f_0 = 0;
    return 0;
}

int transferConst(void) __asm__("FUN_08b1b210");
int transferConst(void) { return 0; }
