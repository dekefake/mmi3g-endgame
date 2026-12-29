/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void cacheCallback(void) __asm__("FUN_08a6dd20");
extern void cacheCallback2(void) __asm__("FUN_08a6dd32");
extern void cacheCallback3(void) __asm__("FUN_08a6dd42");
extern void cacheCallback4(void) __asm__("FUN_08a6dd58");
extern void cacheCallback5(void) __asm__("FUN_08a6dd68");
extern void cacheCallback6(void) __asm__("FUN_08a6dd78");
extern void cacheCallback7(void) __asm__("FUN_08a6dd88");
extern void cacheCallback8(void) __asm__("FUN_08a6dda4");

struct CacheBody;
struct CacheHandle;
struct CacheObject;

struct CacheBody {
    char pad0[12];
    int f_12;
    char pad1[4];
    int f_20;
    int f_24;
    int f_28;
    int f_32;
    int f_36;
    char pad2[20];
    int f_60;
    char pad3[12];
    int f_76;
    int f_80;
};

struct CacheHandle {
    struct CacheBody *p_0;
};

struct CacheObject {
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
};

int cacheIdentity(int a) __asm__("FUN_08a59d60");
int cacheIdentity(int a) { return a; }

void cacheNoop(void) __asm__("FUN_08a59de4");
void cacheNoop(void) {}

int cacheConst(void) __asm__("FUN_08a5bd00");
int cacheConst(void) { return 0; }

int cacheIdentity2(int a) __asm__("FUN_08a5bdb4");
int cacheIdentity2(int a) { return a; }

int cacheGetField(struct CacheHandle *a) __asm__("FUN_08a5bddc");
int cacheGetField(struct CacheHandle *a)
{
    return a->p_0->f_12;
}

void cacheNoop2(void) __asm__("FUN_08a5be30");
void cacheNoop2(void) {}

void cacheNoop3(void) __asm__("FUN_08a5e418");
void cacheNoop3(void) {}

void cacheNoop4(void) __asm__("FUN_08a5e45c");
void cacheNoop4(void) {}

void endPeekName(struct CacheObject *a) __asm__("FUN_08a5e5c0");
void endPeekName(struct CacheObject *a)
{
    a->f_16 = -1;
    a->f_20 = 0;
}

int suiteCount(struct CacheHandle *a) __asm__("FUN_08a5ec18");
int suiteCount(struct CacheHandle *a)
{
    return a->p_0->f_20;
}

int cacheGetField2(struct CacheHandle *a) __asm__("FUN_08a5ecf4");
int cacheGetField2(struct CacheHandle *a)
{
    return a->p_0->f_24;
}

int cacheGetField3(struct CacheHandle *a) __asm__("FUN_08a5fb6c");
int cacheGetField3(struct CacheHandle *a)
{
    return a->p_0->f_20;
}

void cacheNoop5(void) __asm__("FUN_08a62d0c");
void cacheNoop5(void) {}

void cacheInit(struct CacheObject *a, int b) __asm__("FUN_08a62d82");
void cacheInit(struct CacheObject *a, int b)
{
    a->f_0 = 0;
    a->f_4 = b;
}

void cacheInit2(struct CacheObject *a) __asm__("FUN_08a62d98");
void cacheInit2(struct CacheObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
}

void cacheNoop6(void) __asm__("FUN_08a6396c");
void cacheNoop6(void) {}

int cacheOp(struct CacheObject *a, int b) __asm__("FUN_08a64300");
int cacheOp(struct CacheObject *a, int b)
{
    a->f_4 = 0;
    a->f_0 = b;
    a->f_8 = -1;
    return 1;
}

int cacheConst2(void) __asm__("FUN_08a64d30");
int cacheConst2(void) { return 2147483647; }

void cacheNoop7(void) __asm__("FUN_08a66ca0");
void cacheNoop7(void) {}

void cacheNoop8(void) __asm__("FUN_08a66f80");
void cacheNoop8(void) {}

void cacheInit3(struct CacheObject *a) __asm__("FUN_08a67654");
void cacheInit3(struct CacheObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = -1;
}

void cacheNoop9(void) __asm__("FUN_08a6784c");
void cacheNoop9(void) {}

void freeLocks(void) __asm__("FUN_08a6b930");
void freeLocks(void) {}

int cacheConst3(void) __asm__("FUN_08a6dd20");
int cacheConst3(void) { return 0; }

void cacheNoop10(void) __asm__("FUN_08a6dd32");
void cacheNoop10(void) {}

int cacheOp2(int a, int b, struct CacheObject *c) __asm__("FUN_08a6dd42");
int cacheOp2(int a, int b, struct CacheObject *c)
{
    c->f_0 = 0;
    return 3;
}

void cacheNoop11(void) __asm__("FUN_08a6dd58");
void cacheNoop11(void) {}

void cacheNoop12(void) __asm__("FUN_08a6dd68");
void cacheNoop12(void) {}

void cacheNoop13(void) __asm__("FUN_08a6dd78");
void cacheNoop13(void) {}

void cacheNoop14(void) __asm__("FUN_08a6dda4");
void cacheNoop14(void) {}

void cacheInit4(struct CacheObject *a, int b, int c) __asm__("FUN_08a6ddb4");
void cacheInit4(struct CacheObject *a, int b, int c)
{
    a->f_0 = (int)cacheCallback;
    a->f_4 = (int)cacheCallback2;
    a->f_32 = b;
    a->f_8 = (int)cacheCallback3;
    a->f_36 = c;
    a->f_12 = (int)cacheCallback4;
    a->f_16 = (int)cacheCallback5;
    a->f_20 = (int)cacheCallback6;
    a->f_24 = (int)cacheCallback7;
    a->f_28 = (int)cacheCallback8;
    a->f_40 = 0;
}

void cacheNoop15(void) __asm__("FUN_08a6de0c");
void cacheNoop15(void) {}

int cacheIdentity3(int a) __asm__("FUN_08a6de1c");
int cacheIdentity3(int a) { return a; }

int cacheGetField4(int a, struct CacheObject *b) __asm__("FUN_08a6deac");
int cacheGetField4(int a, struct CacheObject *b)
{
    return b->f_0;
}

void cacheNoop16(void) __asm__("FUN_08a6debe");
void cacheNoop16(void) {}

void cacheSetField(struct CacheHandle *a, int b) __asm__("FUN_08a6e68e");
void cacheSetField(struct CacheHandle *a, int b)
{
    a->p_0->f_24 = b;
}

void cacheSetField2(struct CacheHandle *a, int b) __asm__("FUN_08a6e6a2");
void cacheSetField2(struct CacheHandle *a, int b)
{
    a->p_0->f_28 = b;
}

void cacheSetField3(struct CacheHandle *a, int b) __asm__("FUN_08a6e6b6");
void cacheSetField3(struct CacheHandle *a, int b)
{
    a->p_0->f_32 = b;
}

void cacheSetField4(struct CacheHandle *a, int b) __asm__("FUN_08a6e6ca");
void cacheSetField4(struct CacheHandle *a, int b)
{
    a->p_0->f_36 = b;
}

void cacheSetField5(struct CacheHandle *a, int b) __asm__("FUN_08a6f22c");
void cacheSetField5(struct CacheHandle *a, int b)
{
    a->p_0->f_80 = b;
}

void cacheSetField6(struct CacheHandle *a, int b) __asm__("FUN_08a6f242");
void cacheSetField6(struct CacheHandle *a, int b)
{
    a->p_0->f_60 = b;
}

void cacheSetField7(struct CacheHandle *a, int b) __asm__("FUN_08a6f256");
void cacheSetField7(struct CacheHandle *a, int b)
{
    a->p_0->f_76 = b;
}

void cacheSetField8(struct CacheHandle *a, int b) __asm__("FUN_08a6f2b8");
void cacheSetField8(struct CacheHandle *a, int b)
{
    a->p_0->f_24 = b;
}

void cacheInit5(struct CacheObject *a) __asm__("FUN_08a6f624");
void cacheInit5(struct CacheObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_20 = 0;
    a->f_12 = 0;
    a->f_24 = 0;
    a->f_16 = -1;
    a->f_28 = -2;
    a->f_32 = 0;
    a->f_36 = 0;
    a->f_40 = -1;
    a->f_44 = 0;
    a->f_48 = 0;
    a->f_52 = 0;
}

int cacheGetField5(struct CacheHandle *a) __asm__("FUN_08a70cfa");
int cacheGetField5(struct CacheHandle *a)
{
    return a->p_0->f_20;
}

int cacheGetField6(struct CacheHandle *a) __asm__("FUN_08a71704");
int cacheGetField6(struct CacheHandle *a)
{
    return a->p_0->f_24;
}

int cacheGetField7(struct CacheHandle *a) __asm__("FUN_08a71718");
int cacheGetField7(struct CacheHandle *a)
{
    return a->p_0->f_12;
}

void cacheInit6(struct CacheObject *a, int b, int c) __asm__("FUN_08a7232c");
void cacheInit6(struct CacheObject *a, int b, int c)
{
    a->f_32 = c;
    a->f_20 = b;
}

void cacheNoop17(void) __asm__("FUN_08a739b8");
void cacheNoop17(void) {}

void cacheInit7(struct CacheObject *a, int b) __asm__("FUN_08a75840");
void cacheInit7(struct CacheObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 0;
    a->f_8 = 0;
}
