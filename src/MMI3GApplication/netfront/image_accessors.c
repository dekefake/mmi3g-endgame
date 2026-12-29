/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void imageCallback(void) __asm__("FUN_08a7c494");
extern void imageCallback10(void) __asm__("FUN_08a7d818");
extern void imageCallback11(void) __asm__("FUN_08a7e924");
extern void imageCallback12(void) __asm__("FUN_08a7e968");
extern void imageCallback13(void) __asm__("FUN_08a7f424");
extern void imageCallback14(void) __asm__("FUN_08a7eb30");
extern void imageCallback15(void) __asm__("FUN_08a7eba4");
extern void imageCallback16(void) __asm__("FUN_08a7f374");
extern void imageCallback17(void) __asm__("FUN_08a7f5f8");
extern void imageCallback18(void) __asm__("FUN_08a7f60c");
extern void imageCallback19(void) __asm__("FUN_08a7ff70");
extern void imageCallback2(void) __asm__("FUN_08a7c564");
extern void imageCallback20(void) __asm__("FUN_08a80058");
extern void imageCallback21(void) __asm__("FUN_08a800f8");
extern void imageCallback22(void) __asm__("FUN_08a80164");
extern void imageCallback23(void) __asm__("FUN_08a802d0");
extern void imageCallback24(void) __asm__("FUN_08a802e4");
extern void imageCallback25(void) __asm__("FUN_08a80988");
extern void imageCallback26(void) __asm__("FUN_08a80a5c");
extern void imageCallback27(void) __asm__("FUN_08a80b90");
extern void imageCallback28(void) __asm__("FUN_08a811a8");
extern void imageCallback29(void) __asm__("FUN_08a81e14");
extern void imageCallback3(void) __asm__("FUN_08a7c5c4");
extern void imageCallback30(void) __asm__("FUN_08a81e28");
extern void imageCallback4(void) __asm__("FUN_08a7c5dc");
extern void imageCallback5(void) __asm__("FUN_08a7d5d4");
extern void imageCallback6(void) __asm__("FUN_08a7d5e8");
extern void imageCallback7(void) __asm__("FUN_08a7d660");
extern void imageCallback8(void) __asm__("FUN_08a7d730");
extern void imageCallback9(void) __asm__("FUN_08a7d7c8");

struct ImageBody;
struct ImageHandle;
struct ImageObject;

struct ImageBody {
    char pad0[8];
    int f_8;
    char pad1[4];
    int f_16;
    int f_20;
};

struct ImageHandle {
    struct ImageBody *p_0;
};

struct ImageObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
    int f_32;
    char pad0[4];
    int f_40;
};

void imageNoop(void) __asm__("FUN_08a7bbaa");
void imageNoop(void) {}

int imageFrameCount(struct ImageHandle *a) __asm__("FUN_08a7bca4");
int imageFrameCount(struct ImageHandle *a)
{
    return a->p_0->f_8;
}

int imageGetField(struct ImageHandle *a) __asm__("FUN_08a7bcb8");
int imageGetField(struct ImageHandle *a)
{
    return a->p_0->f_16;
}

int imageGetField2(struct ImageHandle *a) __asm__("FUN_08a7bccc");
int imageGetField2(struct ImageHandle *a)
{
    return a->p_0->f_20;
}

int imageConst(void) __asm__("FUN_08a7d5d4");
int imageConst(void) { return -1; }

void imageInit(struct ImageObject *a) __asm__("FUN_08a7d604");
void imageInit(struct ImageObject *a)
{
    a->f_0 = (int)imageCallback;
    a->f_4 = (int)imageCallback2;
    a->f_8 = (int)imageCallback3;
    a->f_12 = (int)imageCallback4;
    a->f_16 = (int)imageCallback5;
    a->f_20 = (int)imageCallback6;
}

void imageInit2(struct ImageObject *a) __asm__("FUN_08a7d644");
void imageInit2(struct ImageObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
}

void imageInit3(struct ImageObject *a) __asm__("FUN_08a7ea08");
void imageInit3(struct ImageObject *a)
{
    a->f_0 = (int)imageCallback7;
    a->f_4 = (int)imageCallback8;
    a->f_8 = (int)imageCallback9;
    a->f_12 = (int)imageCallback10;
    a->f_16 = (int)imageCallback11;
    a->f_20 = (int)imageCallback12;
    a->f_24 = 10;
    a->f_28 = 100;
}

void imageNoop2(void) __asm__("FUN_08a7ea50");
void imageNoop2(void) {}

void imageNoop3(void) __asm__("FUN_08a7ea60");
void imageNoop3(void) {}

void imageNoop4(void) __asm__("FUN_08a7eb04");
void imageNoop4(void) {}

void imageInit4(struct ImageObject *a) __asm__("FUN_08a7eb88");
void imageInit4(struct ImageObject *a)
{
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_28 = 0;
    a->f_32 = 0;
    a->f_40 = 0;
}

int imageConst2(void) __asm__("FUN_08a7f5f8");
int imageConst2(void) { return -1; }

void imageInit5(struct ImageObject *a) __asm__("FUN_08a7f628");
void imageInit5(struct ImageObject *a)
{
    a->f_0 = (int)imageCallback13;
    a->f_4 = (int)imageCallback14;
    a->f_8 = (int)imageCallback15;
    a->f_12 = (int)imageCallback16;
    a->f_16 = (int)imageCallback17;
    a->f_20 = (int)imageCallback18;
    a->f_24 = 1;
    a->f_28 = 1;
    a->f_32 = 0;
}

void imageNoop5(void) __asm__("FUN_08a7f674");
void imageNoop5(void) {}

void pngWarn(void) __asm__("FUN_08a7f6d8");
void pngWarn(void) {}

int imageConst3(void) __asm__("FUN_08a802d0");
int imageConst3(void) { return -1; }

void imageInit6(struct ImageObject *a) __asm__("FUN_08a80300");
void imageInit6(struct ImageObject *a)
{
    a->f_0 = (int)imageCallback19;
    a->f_4 = (int)imageCallback20;
    a->f_8 = (int)imageCallback21;
    a->f_12 = (int)imageCallback22;
    a->f_16 = (int)imageCallback23;
    a->f_20 = (int)imageCallback24;
}

void imageNoop6(void) __asm__("FUN_08a80340");
void imageNoop6(void) {}

int gifExtraSize(void) __asm__("FUN_08a80488");
int gifExtraSize(void) { return 16440; }

void imageSetField(struct ImageObject *a) __asm__("FUN_08a80846");
void imageSetField(struct ImageObject *a)
{
    a->f_0 = 0;
}

void imageInit7(struct ImageObject *a, int b) __asm__("FUN_08a8085a");
void imageInit7(struct ImageObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
}

void imageSetField2(struct ImageObject *a) __asm__("FUN_08a80876");
void imageSetField2(struct ImageObject *a)
{
    a->f_0 = 0;
}

void imageSetField3(struct ImageObject *a) __asm__("FUN_08a808c8");
void imageSetField3(struct ImageObject *a)
{
    a->f_0 = 0;
}

int imageConst4(void) __asm__("FUN_08a81e14");
int imageConst4(void) { return -1; }

void imageInit8(struct ImageObject *a, int b, int c) __asm__("FUN_08a81e44");
void imageInit8(struct ImageObject *a, int b, int c)
{
    a->f_0 = (int)imageCallback25;
    a->f_4 = (int)imageCallback26;
    a->f_24 = b;
    a->f_8 = (int)imageCallback27;
    a->f_28 = c;
    a->f_12 = (int)imageCallback28;
    a->f_16 = (int)imageCallback29;
    a->f_20 = (int)imageCallback30;
}

void imageNoop7(void) __asm__("FUN_08a81e88");
void imageNoop7(void) {}
