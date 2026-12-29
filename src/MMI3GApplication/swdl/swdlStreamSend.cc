/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSwdlLogStringAC1Ev=0x08609ac0 _ZN15CSwdlLogStringAD1Ev=0x08609ae0 _ZN15CSwdlSocketCrcAC1Ei=0x086c4c4c _ZN15CSwdlSocketCrcAD1Ev=0x086c4c74 */
#pragma interface

struct CSwdlLogStringA {
    CSwdlLogStringA();
    ~CSwdlLogStringA();
    int a;
    int b;
    int c;
};

struct CSwdlLogSink {
    virtual void v0();
    virtual void v1();
    virtual void beginEvent(int id);
    virtual void v3();
    virtual void v4();
    virtual void writeEvent(CSwdlLogStringA *s, int val, int id);
};

struct CSwdlLogSource {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void readEvent(CSwdlLogStringA *s, int *val, int id);
};

struct CSwdlLogEventArg {
    char pad[36];
    int id;
};

struct CSwdlLogProcessor {
    char pad[104];
    CSwdlLogSink *sink;
    CSwdlLogSource *source;
    void processEvent(CSwdlLogEventArg *arg) __asm__("FUN_086a44f8");
};

void CSwdlLogProcessor::processEvent(CSwdlLogEventArg *arg) {
    CSwdlLogStringA s;
    int val;
    int id = arg->id;
    source->readEvent(&s, &val, id);
    sink->beginEvent(id);
    sink->writeEvent(&s, val, id);
}

struct CSwdlSocketCrcA {
    CSwdlSocketCrcA(int init);
    ~CSwdlSocketCrcA();
    int f0;
    int f4;
    int value;
};

void swdlSocketPrepare(void *self) __asm__("FUN_086be7c8");
void swdlCrcUpdate(CSwdlSocketCrcA *c, void *buf, int len) __asm__("FUN_086c4dec");
void swdlSocketWriteHeader(void *self, const void *buf, int len) __asm__("FUN_086be8b0");
int swdlSocketWriteRaw(void *self, const void *buf, int len) __asm__("FUN_08c77084");

struct CSwdlCheckedSocket {
    char pad[12];
    int valid;
    void *buf;
    int len;
    void send() __asm__("FUN_086be980");
};

void CSwdlCheckedSocket::send() {
    swdlSocketPrepare(this);
    CSwdlSocketCrcA crc(1);
    swdlCrcUpdate(&crc, buf, len);
    int zero = 0;
    swdlSocketWriteHeader(this, &zero, 4);
    swdlSocketWriteHeader(this, &zero, 4);
    swdlSocketWriteHeader(this, &len, 4);
    int c = crc.value;
    swdlSocketWriteHeader(this, &c, 4);
    swdlSocketWriteRaw(this, buf, len);
    signed char end = -1;
    if (swdlSocketWriteRaw(this, &end, 1) != 1)
        valid = 0;
    len = 0;
}

extern int d_09a583c0 __asm__("d_09a583c0");
extern unsigned char d_09d0ada8 __asm__("d_09d0ada8");
extern char d_09d0adb0[] __asm__("d_09d0adb0");
void hbMutexInit(void *m) __asm__("FUN_08081b74");
int atexit(void (*fn)()) __asm__("FUN_0804bfac");
void destroySwdlMutex() __asm__("FUN_08c78558");
void hbMutexLock(void *m) __asm__("FUN_0806b8b0");
void hbMutexUnlock(void *m) __asm__("FUN_0806b908");
void swdlInitEnv(char *s) __asm__("FUN_0804bb4c");

void initSwdlOnce(char **p) __asm__("FUN_08c78574");
void initSwdlOnce(char **p) {
    if (!d_09a583c0) {
        if (!d_09d0ada8) {
            hbMutexInit(d_09d0adb0);
            d_09d0ada8 = 1;
            atexit(destroySwdlMutex);
        }
        hbMutexLock(d_09d0adb0);
        if (!d_09a583c0) {
            swdlInitEnv(*p + 17);
            d_09a583c0 = 1;
        }
        hbMutexUnlock(d_09d0adb0);
    }
}
