/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

extern const char dbmSourceFile[] __asm__("s_09436888");
int unpackChunkHigh(unsigned int v) __asm__("FUN_082827ec");
int unpackChunkLow(unsigned int v) __asm__("FUN_08282844");
void dbmAssertFail(int a, const char *f, int line) __asm__("FUN_08e8ba78");

static inline int readBe24(const unsigned char *p) {
    int b = *p++;
    b = (b << 8) | *p++;
    b = (b << 8) | *p;
    return b;
}

unsigned int packDbmPositionChunk(const signed char *p) __asm__("FUN_0827f870");
unsigned int packDbmPositionChunk(const signed char *p) {
    const signed char *q = p;
    p += 2;
    short a = (short)((q[0] << 8) | (unsigned char)q[1]);
    int b = readBe24((const unsigned char *)p);
    unsigned int r = ((a & 0xfff) << 16) | (b & 0xffff) | 0x80000000u;
    if (a != unpackChunkHigh(r) || b != unpackChunkLow(r))
        dbmAssertFail(0, dbmSourceFile, 1874);
    return r;
}

int dbmResetSub(void *a) __asm__("FUN_0827d974");
int dbmFlushCache() __asm__("FUN_08ec0e3c");
int dbmSetMode(unsigned char v) __asm__("FUN_0827275c");

struct CDbmInstaller {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void onComplete();
    int state;
    char pad[23776];
    unsigned char mode;
    void finish() __asm__("FUN_08ebbccc");
};

void CDbmInstaller::finish() {
    dbmResetSub(&state);
    dbmFlushCache();
    dbmSetMode(mode);
    onComplete();
}

void routeCursorSeek(void *a, int b) __asm__("FUN_08ed6de8");

struct CRouteCursorMeta {
    int f0;
    int offset;
};

struct CRouteCursorInner {
    int m0;
    int m4;
    CRouteCursorMeta *meta;
    void advance(int delta) { routeCursorSeek(this, delta + meta->offset); }
};

struct CRouteCursor {
    int f0;
    int f4;
    CRouteCursorInner inner;
    CRouteCursor *advanceBy(int delta) __asm__("FUN_08ecc068");
};

CRouteCursor *CRouteCursor::advanceBy(int delta) {
    inner.advance(delta);
    return this;
}
