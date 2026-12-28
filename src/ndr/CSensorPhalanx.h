#ifndef NDR_CSENSORPHALANX_H
#define NDR_CSENSORPHALANX_H

#pragma interface

#include <stdarg.h>

struct SenOdo;
struct GpsData;

class CSensorPhalanx {
public:
    CSensorPhalanx();
    virtual int Command(int c) __asm__("FUN_08064e2c");
    virtual void v1() __asm__("FUN_080707b0");
    virtual void v2() __asm__("FUN_080713b8");
    virtual ~CSensorPhalanx();
    virtual unsigned Now() = 0;
    virtual void Load(char *p, int *n) = 0;
    virtual void Save(const char *p, int n) = 0;
    virtual void GetBuffer(char **p, int *n) = 0;
    virtual void v9() __asm__("FUN_08064d98");
    virtual void Log(int kind, const char *fmt, va_list ap) __asm__("FUN_08064da6");
    virtual void v11() __asm__("FUN_08064db4");
    virtual void v12() __asm__("FUN_08064dc2");
    virtual void v13(int *p) __asm__("FUN_08064dd0");
    virtual void SetX(int v) __asm__("FUN_0806f474");
    virtual void SetOdo(const SenOdo *o) __asm__("FUN_0806f482");
    virtual void SetGps(const GpsData *g) __asm__("FUN_0806f490");
    virtual void SetDirection(int a, int b) __asm__("FUN_0806f49e");
    virtual void SetVec(float x, float y, float z) __asm__("FUN_0806f4ac");
    virtual void v19() __asm__("FUN_08064de2");
    virtual int v20() __asm__("FUN_08064df0");
    virtual void v21() __asm__("FUN_08064e00");
    virtual void v22() __asm__("FUN_08064e0e");
    virtual void v23() __asm__("FUN_08064e1c");
    virtual void Set24(int v) __asm__("FUN_0806f4ba");
    virtual void Set25(int v) __asm__("FUN_0806f4c8");
    virtual void Set26(short v) __asm__("FUN_0806f4d6");
    virtual void Do27() __asm__("FUN_0806f4e4");
    virtual void Do28() __asm__("FUN_0806f4f2");
    virtual void v29() __asm__("FUN_08072aac");

    int Command(int c, int arg) __asm__("FUN_0807081c");
    void Finish(int how) __asm__("FUN_08070948");
    void LoadState() __asm__("FUN_0807062c");
    int ResetSensors(int a, int b) __asm__("FUN_08072850");
    const char *Execute(const char *cmd, const char *arg) __asm__("FUN_08073184");
    void Trace(int level, const char *fmt, ...) __asm__("FUN_08064e44");
};

#endif
