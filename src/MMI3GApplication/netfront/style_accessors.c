/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void styleCallback(void) __asm__("FUN_08b599dc");
extern void styleCallback2(void) __asm__("FUN_08b59a10");
extern void styleCallback3(void) __asm__("FUN_08b5cdd0");
extern void styleCallback4(void) __asm__("FUN_08b5cd30");
extern void styleCallback5(void) __asm__("FUN_08b7022c");
extern void styleCallback6(void) __asm__("FUN_08b76f70");
extern void styleCallback7(void) __asm__("FUN_08b43898");

struct StyleObject;
struct StyleBody;
struct StyleHandle;
struct StyleObject2;

struct StyleObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
    char pad0[20];
    int f_52;
    int f_56;
    int f_60;
    int f_64;
    char pad1[20];
    int f_88;
    int f_92;
    int f_96;
    int f_100;
    char pad2[164];
    int f_268;
    char pad3[4];
    int f_276;
    int f_280;
};

struct StyleBody {
    char pad0[4];
    short f_4;
    char pad1[2];
    int f_8;
    int f_12;
    char pad2[12];
    int f_28;
    char pad3[104];
    int f_136;
    char pad4[36];
    int f_176;
};

struct StyleHandle {
    struct StyleBody *p_0;
    struct StyleBody *p_4;
};

struct StyleObject2 {
    short f_0;
    short f_2;
};

int styleConst(void) __asm__("FUN_08b51fbc");
int styleConst(void) { return 1; }

int styleConst2(void) __asm__("FUN_08b51fce");
int styleConst2(void) { return 1; }

int styleConst3(void) __asm__("FUN_08b52124");
int styleConst3(void) { return 1; }

int styleConst4(void) __asm__("FUN_08b52136");
int styleConst4(void) { return 1; }

int styleConst5(void) __asm__("FUN_08b5216c");
int styleConst5(void) { return 1; }

int styleConst6(void) __asm__("FUN_08b5222c");
int styleConst6(void) { return 1; }

int styleConst7(void) __asm__("FUN_08b5223e");
int styleConst7(void) { return 1; }

int styleConst8(void) __asm__("FUN_08b52d1c");
int styleConst8(void) { return 1; }

int styleConst9(void) __asm__("FUN_08b539b0");
int styleConst9(void) { return 1; }

int styleConst10(void) __asm__("FUN_08b53b94");
int styleConst10(void) { return 1; }

int styleConst11(void) __asm__("FUN_08b53d88");
int styleConst11(void) { return 1; }

int styleConst12(void) __asm__("FUN_08b54e44");
int styleConst12(void) { return 1; }

int styleConst13(void) __asm__("FUN_08b55390");
int styleConst13(void) { return 1; }

int styleConst14(void) __asm__("FUN_08b553f8");
int styleConst14(void) { return 1; }

int styleConst15(void) __asm__("FUN_08b5540a");
int styleConst15(void) { return 1; }

int styleConst16(void) __asm__("FUN_08b555e8");
int styleConst16(void) { return 1; }

int styleConst17(void) __asm__("FUN_08b555fa");
int styleConst17(void) { return 1; }

int styleConst18(void) __asm__("FUN_08b55da4");
int styleConst18(void) { return 1; }

int styleConst19(void) __asm__("FUN_08b55fc4");
int styleConst19(void) { return 1; }

int styleConst20(void) __asm__("FUN_08b56018");
int styleConst20(void) { return 1; }

int styleConst21(void) __asm__("FUN_08b56150");
int styleConst21(void) { return 1; }

void styleNoop(void) __asm__("FUN_08b599cc");
void styleNoop(void) {}

void styleInit(struct StyleObject *a) __asm__("FUN_08b59a80");
void styleInit(struct StyleObject *a)
{
    a->f_0 = (int)styleCallback;
    a->f_4 = (int)styleCallback2;
}

int styleConst22(void) __asm__("FUN_08b5a80c");
int styleConst22(void) { return 0; }

int styleOp(struct StyleHandle *a) __asm__("FUN_08b5aa28");
int styleOp(struct StyleHandle *a)
{
    return (int)&a->p_4->f_28;
}

void styleInit2(struct StyleObject *a) __asm__("FUN_08b5ca18");
void styleInit2(struct StyleObject *a)
{
    a->f_52 = 0;
    a->f_56 = 0;
    a->f_60 = 0;
    a->f_64 = 0;
}

void styleInit3(struct StyleObject *a) __asm__("FUN_08b5cfc8");
void styleInit3(struct StyleObject *a)
{
    a->f_0 = (int)styleCallback3;
    a->f_4 = (int)styleCallback4;
}

int styleConst23(void) __asm__("FUN_08b5d01a");
int styleConst23(void) { return 1; }

void styleInit4(struct StyleObject *a) __asm__("FUN_08b5dbd8");
void styleInit4(struct StyleObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_12 = 0;
    a->f_20 = 0;
    a->f_24 = 0;
    a->f_28 = 0;
}

int styleIdentity(int a) __asm__("FUN_08b5dbf6");
int styleIdentity(int a) { return a; }

void styleNoop2(void) __asm__("FUN_08b5f960");
void styleNoop2(void) {}

int styleOp2(int a, struct StyleObject *b) __asm__("FUN_08b6c220");
int styleOp2(int a, struct StyleObject *b)
{
    b->f_4 = 0;
    return 1;
}

void styleSetField(struct StyleObject *a) __asm__("FUN_08b70424");
void styleSetField(struct StyleObject *a)
{
    a->f_100 = (int)styleCallback5;
}

int styleConst24(void) __asm__("FUN_08b750b0");
int styleConst24(void) { return -1; }

void styleInit5(struct StyleObject *a) __asm__("FUN_08b76fb0");
void styleInit5(struct StyleObject *a)
{
    a->f_0 = (int)styleCallback6;
    a->f_4 = (int)styleCallback7;
}

int styleOp3(int a, int b, int c, int d, struct StyleObject *s0) __asm__("FUN_08b783b8");
int styleOp3(int a, int b, int c, int d, struct StyleObject *s0)
{
    s0->f_0 = 0;
    return -8;
}

void styleNoop3(void) __asm__("FUN_08b78f44");
void styleNoop3(void) {}

void styleInit6(struct StyleObject *a) __asm__("FUN_08b7e270");
void styleInit6(struct StyleObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
    a->f_20 = 0;
}

void styleSetField2(struct StyleObject *a, int b) __asm__("FUN_08b7e680");
void styleSetField2(struct StyleObject *a, int b)
{
    a->f_88 = b;
}

void styleInit7(struct StyleObject *a, int b) __asm__("FUN_08b7e694");
void styleInit7(struct StyleObject *a, int b)
{
    a->f_92 = b;
    a->f_96 = 0;
}

void styleSetField3(struct StyleObject *a, int b) __asm__("FUN_08b7e6ac");
void styleSetField3(struct StyleObject *a, int b)
{
    a->f_100 = b;
}

void styleInit8(struct StyleObject *a) __asm__("FUN_08b7f684");
void styleInit8(struct StyleObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
}

void styleInit9(struct StyleObject *a) __asm__("FUN_08b804b0");
void styleInit9(struct StyleObject *a)
{
    a->f_0 = -1;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_4 = -1;
}

void styleSetField4(struct StyleObject *a, int b) __asm__("FUN_08b806e2");
void styleSetField4(struct StyleObject *a, int b)
{
    a->f_0 = b;
}

void styleNoop4(void) __asm__("FUN_08b806f4");
void styleNoop4(void) {}

void styleSetField5(struct StyleObject *a, int b) __asm__("FUN_08b80704");
void styleSetField5(struct StyleObject *a, int b)
{
    a->f_0 = b;
}

void styleNoop5(void) __asm__("FUN_08b80716");
void styleNoop5(void) {}

void styleInit10(struct StyleObject *a, int b, int c, int d) __asm__("FUN_08b808a0");
void styleInit10(struct StyleObject *a, int b, int c, int d)
{
    a->f_0 = c;
    a->f_4 = b;
    a->f_8 = d;
}

void styleNoop6(void) __asm__("FUN_08b808b6");
void styleNoop6(void) {}

void styleNoop7(void) __asm__("FUN_08b81958");
void styleNoop7(void) {}

int styleConst25(void) __asm__("FUN_08b81968");
int styleConst25(void) { return 1; }

void styleNoop8(void) __asm__("FUN_08b8197a");
void styleNoop8(void) {}

void styleSetField6(struct StyleHandle *a, int b) __asm__("FUN_08b81fe0");
void styleSetField6(struct StyleHandle *a, int b)
{
    a->p_0->f_12 = b;
}

int styleGetField(struct StyleHandle *a) __asm__("FUN_08b81ff4");
int styleGetField(struct StyleHandle *a)
{
    return a->p_0->f_12;
}

int styleGetField2(struct StyleObject *a) __asm__("FUN_08b82456");
int styleGetField2(struct StyleObject *a)
{
    return a->f_268;
}

int styleGetField3(struct StyleObject *a) __asm__("FUN_08b8246c");
int styleGetField3(struct StyleObject *a)
{
    return a->f_276;
}

int styleGetField4(struct StyleObject *a) __asm__("FUN_08b82482");
int styleGetField4(struct StyleObject *a)
{
    return a->f_280;
}

int styleGetField5(struct StyleHandle *a) __asm__("FUN_08b8c720");
int styleGetField5(struct StyleHandle *a)
{
    return a->p_0->f_4;
}

int styleGetField6(struct StyleHandle *a) __asm__("FUN_08b8c7bc");
int styleGetField6(struct StyleHandle *a)
{
    return a->p_0->f_136;
}

int styleGetField7(struct StyleHandle *a) __asm__("FUN_08b8c7f4");
int styleGetField7(struct StyleHandle *a)
{
    return a->p_0->f_176;
}

int styleGetField8(struct StyleHandle *a) __asm__("FUN_08b8c80a");
int styleGetField8(struct StyleHandle *a)
{
    return a->p_0->f_8;
}

int styleConst26(void) __asm__("FUN_08b8d584");
int styleConst26(void) { return 1; }

int styleConst27(void) __asm__("FUN_08b8d596");
int styleConst27(void) { return 0; }

void styleNoop9(void) __asm__("FUN_08b8d5c8");
void styleNoop9(void) {}

void styleInit11(struct StyleObject2 *a) __asm__("FUN_08b8d700");
void styleInit11(struct StyleObject2 *a)
{
    a->f_0 = 0;
    a->f_2 = -1;
}
