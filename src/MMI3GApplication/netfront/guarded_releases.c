/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing */

typedef struct FieldHolder {
    int slot[64];
} FieldHolder;

extern void composition_freeIndex(int, int, int, int) __asm__("FUN_08aef1a8");
extern void destroyHandle(int) __asm__("FUN_08b03e10");
extern void destroyHandleB(int, int, int, int) __asm__("FUN_08b03e10");
extern void freeMemory(int) __asm__("FUN_08b03ec4");
extern void freeMemoryB(int, int, int, int) __asm__("FUN_08b03ec4");
extern void imageSlotFree(int, int, int, int) __asm__("FUN_08a3e9a0");
extern void releaseHandle(int, int, int, int) __asm__("FUN_08b03e3c");
extern void resourcePause(int, int, int, int) __asm__("FUN_08a71f9c");
extern void socketDestroy(int) __asm__("FUN_08afdf54");
extern void unlockHandle(int, int, int, int) __asm__("FUN_08b03ea8");

void TextData_clear(FieldHolder *a) __asm__("FUN_089fbca0");
void FileData_clear(FieldHolder *a) __asm__("FUN_089fbccc");
void shellReleaseField(FieldHolder *a, int b, int c, int d) __asm__("FUN_089ff7cc");
void browserClearField(FieldHolder *a) __asm__("FUN_08a123d0");
void windowClassFree(int a, int b, int c, int d) __asm__("FUN_08a1fb0c");
void widgetReleaseIfPresent(int a, int b, int c, int d) __asm__("FUN_08a25360");
void widgetClearField(FieldHolder *a) __asm__("FUN_08a31580");
void widgetReleaseIfPresentB(int a, int b, int c, int d) __asm__("FUN_08a3d364");
void widgetClearFieldB(FieldHolder *a) __asm__("FUN_08a3dbb4");
void widgetReleaseField(FieldHolder *a, int b, int c, int d) __asm__("FUN_08a3ea10");
void cacheReleaseField(int a, FieldHolder *b, int c, int d) __asm__("FUN_08a6b264");
void cacheReleaseFieldB(int a, FieldHolder *b, int c, int d) __asm__("FUN_08a6b500");
void cursorClose(int a, FieldHolder *b, int c, int d) __asm__("FUN_08a6c230");
void cacheReleaseFieldC(int a, FieldHolder *b, int c, int d) __asm__("FUN_08a6cde0");
void cacheReplaceField(FieldHolder **a, int val) __asm__("FUN_08a6e6e0");
void cacheReplaceFieldB(FieldHolder **a, int val) __asm__("FUN_08a6e710");
void cacheReplaceFieldC(FieldHolder **a, int val) __asm__("FUN_08a6e788");
void cacheReplaceFieldD(FieldHolder **a, int val) __asm__("FUN_08a6e7b8");
void cacheReplaceFieldE(FieldHolder **a, int val) __asm__("FUN_08a6f2cc");
void cacheReleaseFieldD(FieldHolder *a, int b, int c, int d) __asm__("FUN_08a7279c");
void domTaskCleanup(FieldHolder *a, int b, int c, int d) __asm__("FUN_08a956a0");
void transferCallback14(FieldHolder *a, int b, int c, int d) __asm__("FUN_08b07944");
void transferReleaseOnFlag(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b19458");
void transferReleaseOnFlagB(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b19920");
void attrCbB2(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b1c118");
void transferReleaseOnFlagC(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b1c454");
void engineReleaseOnFlag(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b1c860");
void engineReleaseOnFlagB(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b1cb50");
void engineReleaseOnFlagC(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b1cdc4");
void engineReleaseOnFlagD(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b1d1c8");
void engineReleaseOnFlagE(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b1d704");
void engineReleaseOnFlagF(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b1d9b4");
void engineReleaseIfPresent(int a, int b, int c, int d) __asm__("FUN_08b2c25c");
void engineReleaseOnFlagG(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08b3b84c");
void styleReleaseField(FieldHolder *a, int b, int c, int d) __asm__("FUN_08b7e408");
void blocksFree(FieldHolder *a, int b, int c, int d) __asm__("FUN_08b95bc8");
void xmlReleaseOnFlag(FieldHolder *a, FieldHolder *b, int c, int d) __asm__("FUN_08bacc64");
void xmlReleaseField(int a, FieldHolder *b, int c, int d) __asm__("FUN_08bb8f94");
void viewAddRegion(int a, FieldHolder *b, int c, int d) __asm__("FUN_08bb93c4");
void jsClearField(FieldHolder *a) __asm__("FUN_08bfd818");
void coreReleaseIfPresent(int a, int b, int c, int d) __asm__("FUN_08c1bac8");
void coreReleaseIfPresentB(int a, int b, int c, int d) __asm__("FUN_08c36fc0");
void memoryFree(int a, int b, int c, int d) __asm__("FUN_08c40084");

void TextData_clear(FieldHolder *a)
{
    if (a->slot[0]) {
        freeMemory(a->slot[0]);
        a->slot[0] = 0;
    }
}

void FileData_clear(FieldHolder *a)
{
    if (a->slot[0]) {
        freeMemory(a->slot[0]);
        a->slot[0] = 0;
    }
}

void shellReleaseField(FieldHolder *a, int b, int c, int d)
{
    if (a->slot[0])
        freeMemoryB(a->slot[0], b, c, d);
}

void browserClearField(FieldHolder *a)
{
    if (a->slot[4]) {
        destroyHandle(a->slot[4]);
        a->slot[4] = 0;
    }
}

void windowClassFree(int a, int b, int c, int d)
{
    if (a)
        destroyHandleB(a, b, c, d);
}

void widgetReleaseIfPresent(int a, int b, int c, int d)
{
    if (a)
        releaseHandle(a, b, c, d);
}

void widgetClearField(FieldHolder *a)
{
    if (a->slot[10]) {
        freeMemory(a->slot[10]);
        a->slot[10] = 0;
    }
}

void widgetReleaseIfPresentB(int a, int b, int c, int d)
{
    if (a)
        destroyHandleB(a, b, c, d);
}

void widgetClearFieldB(FieldHolder *a)
{
    if (a->slot[3]) {
        freeMemory(a->slot[3]);
        a->slot[3] = 0;
    }
}

void widgetReleaseField(FieldHolder *a, int b, int c, int d)
{
    if (a->slot[3])
        imageSlotFree(a->slot[3], b, c, d);
}

void cacheReleaseField(int a, FieldHolder *b, int c, int d)
{
    if (b->slot[2])
        unlockHandle(b->slot[2], (int)b, c, d);
}

void cacheReleaseFieldB(int a, FieldHolder *b, int c, int d)
{
    if (b->slot[2])
        unlockHandle(b->slot[2], (int)b, c, d);
}

void cursorClose(int a, FieldHolder *b, int c, int d)
{
    if (b->slot[1])
        unlockHandle(b->slot[1], (int)b, c, d);
}

void cacheReleaseFieldC(int a, FieldHolder *b, int c, int d)
{
    if (b->slot[1])
        unlockHandle(b->slot[1], (int)b, c, d);
}

void cacheReplaceField(FieldHolder **a, int val)
{
    FieldHolder *e = *a;
    if (e->slot[5])
        freeMemory(e->slot[5]);
    e->slot[5] = val;
}

void cacheReplaceFieldB(FieldHolder **a, int val)
{
    FieldHolder *e = *a;
    if (e->slot[4])
        freeMemory(e->slot[4]);
    e->slot[4] = val;
}

void cacheReplaceFieldC(FieldHolder **a, int val)
{
    FieldHolder *e = *a;
    if (e->slot[10])
        freeMemory(e->slot[10]);
    e->slot[10] = val;
}

void cacheReplaceFieldD(FieldHolder **a, int val)
{
    FieldHolder *e = *a;
    if (e->slot[11])
        freeMemory(e->slot[11]);
    e->slot[11] = val;
}

void cacheReplaceFieldE(FieldHolder **a, int val)
{
    FieldHolder *e = *a;
    if (e->slot[9])
        socketDestroy(e->slot[9]);
    e->slot[9] = val;
}

void cacheReleaseFieldD(FieldHolder *a, int b, int c, int d)
{
    if (a->slot[11])
        freeMemoryB(a->slot[11], b, c, d);
}

void domTaskCleanup(FieldHolder *a, int b, int c, int d)
{
    if (a->slot[5])
        freeMemoryB(a->slot[5], b, c, d);
}

void transferCallback14(FieldHolder *a, int b, int c, int d)
{
    if (a->slot[10])
        resourcePause(a->slot[10], b, c, d);
}

void transferReleaseOnFlag(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void transferReleaseOnFlagB(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void attrCbB2(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void transferReleaseOnFlagC(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void engineReleaseOnFlag(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void engineReleaseOnFlagB(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void engineReleaseOnFlagC(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void engineReleaseOnFlagD(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void engineReleaseOnFlagE(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void engineReleaseOnFlagF(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void engineReleaseIfPresent(int a, int b, int c, int d)
{
    if (a)
        freeMemoryB(a, b, c, d);
}

void engineReleaseOnFlagG(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void styleReleaseField(FieldHolder *a, int b, int c, int d)
{
    if (a->slot[5])
        freeMemoryB(a->slot[5], b, c, d);
}

void blocksFree(FieldHolder *a, int b, int c, int d)
{
    if (a->slot[0])
        freeMemoryB(a->slot[0], b, c, d);
}

void xmlReleaseOnFlag(FieldHolder *a, FieldHolder *b, int c, int d)
{
    if ((a->slot[1] & 2) && b->slot[0])
        unlockHandle(b->slot[0], (int)b, c, d);
}

void xmlReleaseField(int a, FieldHolder *b, int c, int d)
{
    if (b->slot[6])
        composition_freeIndex(b->slot[6], (int)b, c, d);
}

void viewAddRegion(int a, FieldHolder *b, int c, int d)
{
    if (b->slot[6])
        composition_freeIndex(b->slot[6], (int)b, c, d);
}

void jsClearField(FieldHolder *a)
{
    if (a->slot[4]) {
        destroyHandle(a->slot[4]);
        a->slot[4] = 0;
    }
}

void coreReleaseIfPresent(int a, int b, int c, int d)
{
    if (a)
        destroyHandleB(a, b, c, d);
}

void coreReleaseIfPresentB(int a, int b, int c, int d)
{
    if (a)
        destroyHandleB(a, b, c, d);
}

void memoryFree(int a, int b, int c, int d)
{
    if (a)
        destroyHandleB(a, b, c, d);
}
