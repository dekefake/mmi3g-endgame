/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void coreCallback(void) __asm__("FUN_08c136bc");
extern void coreCallback2(void) __asm__("FUN_08c13728");
extern void coreCallback3(void) __asm__("FUN_08c15140");
extern void coreCallback4(void) __asm__("FUN_08c1ff58");
extern void coreCallback5(void) __asm__("FUN_08c20d4c");
extern void coreCallback6(void) __asm__("FUN_08c20d80");
extern char g_coreData[] __asm__("d_09d09e00");
extern const char s_Array[] __asm__("s_097a0908");
extern const char s_Boolean[] __asm__("s_097a0915");

struct CoreObject;
struct CoreBody;
struct CoreHandle;

struct CoreObject {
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
    int f_44;
    int f_48;
    int f_52;
    char pad0[36];
    int f_92;
    char pad1[4];
    int f_100;
    int f_104;
    char pad2[44];
    int f_152;
    int f_156;
    int f_160;
    char pad3[12];
    int f_176;
};

struct CoreBody {
    char pad0[24];
    int f_24;
};

struct CoreHandle {
    char pad0[2344];
    struct CoreBody *p_2344;
};

void coreInit(struct CoreObject *a, int b) __asm__("FUN_08c068a8");
void coreInit(struct CoreObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 0;
    a->f_16 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
}

void coreNoop(void) __asm__("FUN_08c08718");
void coreNoop(void) {}

int coreConst(void) __asm__("FUN_08c08e4c");
int coreConst(void) { return 1; }

void coreNoop2(void) __asm__("FUN_08c08e5e");
void coreNoop2(void) {}

int coreConst2(void) __asm__("FUN_08c09010");
int coreConst2(void) { return 35; }

int coreConst3(void) __asm__("FUN_08c09098");
int coreConst3(void) { return -1; }

int coreConst4(void) __asm__("FUN_08c090aa");
int coreConst4(void) { return -1; }

void coreNoop3(void) __asm__("FUN_08c1366c");
void coreNoop3(void) {}

void coreNoop4(void) __asm__("FUN_08c1367c");
void coreNoop4(void) {}

void coreNoop5(void) __asm__("FUN_08c136ac");
void coreNoop5(void) {}

void coreInit2(struct CoreObject *a) __asm__("FUN_08c1528c");
void coreInit2(struct CoreObject *a)
{
    a->f_0 = (int)coreCallback;
    a->f_4 = (int)coreCallback2;
    a->f_8 = (int)coreCallback3;
}

void coreNoop6(void) __asm__("FUN_08c152b4");
void coreNoop6(void) {}

int coreConst5(void) __asm__("FUN_08c1c25c");
int coreConst5(void) { return 1; }

int coreConst6(void) __asm__("FUN_08c1c26e");
int coreConst6(void) { return 1; }

int coreConst7(void) __asm__("FUN_08c1c280");
int coreConst7(void) { return 1; }

int coreConst8(void) __asm__("FUN_08c1c2b0");
int coreConst8(void) { return 0; }

void coreNoop7(void) __asm__("FUN_08c1c2c2");
void coreNoop7(void) {}

int coreConst9(void) __asm__("FUN_08c1c2d2");
int coreConst9(void) { return 0; }

int coreConst10(void) __asm__("FUN_08c1c2e4");
int coreConst10(void) { return 0; }

void coreNoop8(void) __asm__("FUN_08c1c34c");
void coreNoop8(void) {}

void coreNoop9(void) __asm__("FUN_08c1c35c");
void coreNoop9(void) {}

void coreNoop10(void) __asm__("FUN_08c1c36c");
void coreNoop10(void) {}

int coreConst11(void) __asm__("FUN_08c1c764");
int coreConst11(void) { return 1; }

void coreInit3(struct CoreObject *a) __asm__("FUN_08c1f20c");
void coreInit3(struct CoreObject *a)
{
    a->f_4 = 0;
    a->f_0 = 0;
}

void coreNoop11(void) __asm__("FUN_08c1f688");
void coreNoop11(void) {}

void coreNoop12(void) __asm__("FUN_08c1fdc0");
void coreNoop12(void) {}

int coreConst12(void) __asm__("FUN_08c1fe60");
int coreConst12(void) { return 1; }

void coreNoop13(void) __asm__("FUN_08c1fe72");
void coreNoop13(void) {}

void coreSetField(struct CoreObject *a) __asm__("FUN_08c200e4");
void coreSetField(struct CoreObject *a)
{
    a->f_104 = (int)coreCallback4;
}

void coreInit4(struct CoreObject *a) __asm__("FUN_08c20c24");
void coreInit4(struct CoreObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = -1;
    a->f_20 = 0;
    a->f_24 = 0;
    a->f_28 = 0;
    a->f_32 = 0;
    a->f_36 = 0;
}

void coreNoop14(void) __asm__("FUN_08c20db2");
void coreNoop14(void) {}

void coreNoop15(void) __asm__("FUN_08c20eb8");
void coreNoop15(void) {}

void coreInit5(struct CoreObject *a) __asm__("FUN_08c20ec8");
void coreInit5(struct CoreObject *a)
{
    a->f_0 = (int)coreCallback5;
    a->f_4 = (int)coreCallback6;
}

int coreGetField(struct CoreObject *a) __asm__("FUN_08c21910");
int coreGetField(struct CoreObject *a)
{
    return a->f_4;
}

void coreSetField2(struct CoreObject *a) __asm__("FUN_08c21b4c");
void coreSetField2(struct CoreObject *a)
{
    a->f_32 = 1;
}

void coreSetField3(struct CoreObject *a) __asm__("FUN_08c21b60");
void coreSetField3(struct CoreObject *a)
{
    a->f_32 = 2;
}

int coreConst13(void) __asm__("FUN_08c2265c");
int coreConst13(void) { return 1; }

int coreOp(struct CoreHandle *a) __asm__("FUN_08c2c1fc");
int coreOp(struct CoreHandle *a)
{
    return a->p_2344->f_24 + 236;
}

int coreConst14(void) __asm__("FUN_08c31f20");
int coreConst14(void) { return 0; }

int coreConst15(void) __asm__("FUN_08c34694");
int coreConst15(void) { return 0; }

void coreNoop16(void) __asm__("FUN_08c36298");
void coreNoop16(void) {}

void coreNoop17(void) __asm__("FUN_08c362a8");
void coreNoop17(void) {}

void coreNoop18(void) __asm__("FUN_08c36308");
void coreNoop18(void) {}

int coreConst16(void) __asm__("FUN_08c36374");
int coreConst16(void) { return 0; }

void coreNoop19(void) __asm__("FUN_08c36386");
void coreNoop19(void) {}

void *coreData(void) __asm__("FUN_08c36878");
void *coreData(void) { return g_coreData; }

void coreInit6(struct CoreObject *a, int b, int c, int d) __asm__("FUN_08c368d8");
void coreInit6(struct CoreObject *a, int b, int c, int d)
{
    a->f_44 = b;
    a->f_48 = c;
    a->f_52 = d;
}

const char *coreNameArray(void) __asm__("FUN_08c3b0d0");
const char *coreNameArray(void) { return s_Array; }

const char *coreNameBoolean(void) __asm__("FUN_08c3cdc4");
const char *coreNameBoolean(void) { return s_Boolean; }

void coreNoop20(void) __asm__("FUN_08c400ec");
void coreNoop20(void) {}

void coreSetField4(struct CoreObject *a, int b) __asm__("FUN_08c4aca8");
void coreSetField4(struct CoreObject *a, int b)
{
    a->f_92 = b;
}

void coreInit7(struct CoreObject *a, int b, int c) __asm__("FUN_08c4b0ac");
void coreInit7(struct CoreObject *a, int b, int c)
{
    a->f_100 = b;
    a->f_104 = c;
}

void coreInit8(struct CoreObject *a, int b, int c) __asm__("FUN_08c4b178");
void coreInit8(struct CoreObject *a, int b, int c)
{
    a->f_100 = b;
    a->f_104 = c;
}

void coreSetField5(struct CoreObject *a, int b) __asm__("FUN_08c4d764");
void coreSetField5(struct CoreObject *a, int b)
{
    a->f_176 = b;
}

int coreOp2(struct CoreObject *a) __asm__("FUN_08c4d778");
int coreOp2(struct CoreObject *a)
{
    a->f_152 = 3;
    a->f_156 = 0;
    a->f_160 = 0;
    return 1;
}

int coreGetField2(struct CoreObject *a) __asm__("FUN_08c4d914");
int coreGetField2(struct CoreObject *a)
{
    return a->f_156;
}

int coreConst17(void) __asm__("FUN_08c4ded4");
int coreConst17(void) { return 1; }

int coreConst18(void) __asm__("FUN_08c4dee6");
int coreConst18(void) { return 1; }

int coreConst19(void) __asm__("FUN_08c4def8");
int coreConst19(void) { return 0; }

void coreSetField6(struct CoreObject *a, int b) __asm__("FUN_08c4e144");
void coreSetField6(struct CoreObject *a, int b)
{
    a->f_152 = b;
}

int coreOp3(struct CoreObject *a, int b, int c) __asm__("FUN_08c4e728");
int coreOp3(struct CoreObject *a, int b, int c)
{
    a->f_40 = b;
    a->f_36 = c;
    a->f_44 = 0;
    return 1;
}
