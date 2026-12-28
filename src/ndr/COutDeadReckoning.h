#ifndef NDR_COUTDEADRECKONING_H
#define NDR_COUTDEADRECKONING_H

#include <semaphore.h>
#include <string.h>
#include <stdio.h>
#include "CContainer.h"
#include "CTrace.h"

void *operator new(unsigned n) throw();

struct CDrCmd {
    CDrCmd(int t, unsigned short i0 = 0) : type(t), id(i0), len(0) {}
    int type;
    unsigned short id;
    unsigned short len;
    union {
        int i;
        float f;
        char data[0x1b4];
    };
};

class CDrKalman {
public:
    void start() __asm__("FUN_08074308");
    void stop() __asm__("FUN_08074348");
    void reset() __asm__("FUN_08077630");
    void reset(int v) __asm__("FUN_0807608c");
    void setX(int v) { mX = v; }
    void setF(float v) { mF = v; }
    char m0[0x448];
    float mF;
    int mX;
};

class CDrAdapter {
public:
    CDrAdapter();
    virtual ~CDrAdapter();
    void Close() __asm__("FUN_08065b68");
    void SetMapFeedback(int v) __asm__("FUN_08065cec");
    void shutdown() __asm__("FUN_08070ab8");
    void start() __asm__("FUN_080671c4");
    void setIgnition(int on) __asm__("FUN_080635f4");
    void setX(int v) __asm__("FUN_08063660");
    void setF(float v) __asm__("FUN_0806367a");
    void resetKalman(unsigned short id) __asm__("FUN_08063694");
    void resetKalman(unsigned short id, int v) __asm__("FUN_080636c8");
    void data(const void *p, unsigned short len) __asm__("FUN_08072698");
    void dispatch(CDrCmd *c) __asm__("FUN_080636fc");

    char m4[0x5a4 - 4];
    CDrKalman mKalman;
    char m5a4[0xcac - 0x5a4 - sizeof(CDrKalman)];
    int mIgnition;
    char mcb0[0xfc4 - 0xcb0];
    short mResetId;
};

class CDrCore {
public:
    CDrCore() { init(); }
    void init() __asm__("FUN_08081858");
    char m[0x400];
};

void multicoreLog(int module, int kind, const char *fmt, ...) __asm__("FUN_0806ee38");

int drCoreRun(void *core, const char *cmd, char *buf, int size, int *len) __asm__("FUN_08081658");

class CDrEngine {
public:
    CDrEngine(CDrCore *core) : mCore(core) {}
    static CDrEngine *instance() __asm__("FUN_08063518");
    int run(const char *cmd) __asm__("FUN_08063590");
    CDrCore *mCore;
};

class COutBase : public CContainer {
public:
    COutBase(int id, const char *name, const char *b);
    virtual ~COutBase();
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_0805fc00");
    virtual void send(const void *data, unsigned short len) __asm__("FUN_0805f3e0");
    char m8c[0xa0 - 0x8c];
    short mA0;
};

class COutDeadReckoning : public COutBase {
public:
    COutDeadReckoning(int id, const char *name, const char *b);
    virtual ~COutDeadReckoning();
    static const char *typeName();
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_08063944");
    virtual void send(const void *data, unsigned short len) __asm__("FUN_080638d0");
    virtual int waitData() __asm__("FUN_08063e54");
    virtual void close() __asm__("FUN_08063e6c");

    int post();
    int wait() __asm__("FUN_08063e04");
    static unsigned short now10() __asm__("FUN_08063ecc");

    int mA4;
    sem_t mSem;
    int mClosed;
    CDrAdapter mAdapter;
};

extern int drNoMapMatch __asm__("d_08099570");

struct CDrState {
    unsigned value;
    int id;
};

struct CDrMapData {
    int a;
    int b;
    int c;
    int d;
    unsigned short e;
    short f;
};

struct CDrMapMatch {
    unsigned long v[8];
};

class CDrFrame {
public:
    CDrFrame();
    virtual ~CDrFrame();
    unsigned short convert(unsigned short senTime, int sync) __asm__("FUN_08063f6c");
    unsigned short m4;
    int m8;
    int mC;
    short m10[32];
    unsigned short m50;
    short m52;
};

#endif
