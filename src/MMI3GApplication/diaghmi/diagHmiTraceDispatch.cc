/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern CHBTraceInfo d_09d012c4 __asm__("d_09d012c4");
extern CHBTraceInfo d_09d01294 __asm__("d_09d01294");
extern CHBTraceInfo d_09d0127c __asm__("d_09d0127c");

extern const char s_0969f884[] __asm__("s_0969f884");
extern const char s_0969f8bc[] __asm__("s_0969f8bc");
extern const char s_0969f8d4[] __asm__("s_0969f8d4");

struct CDiagHmiHandler {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void onIntA(int a);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void onIntB(int a);
    virtual void v11();
    virtual void v12();
    virtual void onByte(unsigned char a);
};

struct CDiagHmiProxy {
    char pad[124];
    CDiagHmiHandler *handler;
    void dispatchIntB(const int *p) __asm__("FUN_088c8110");
    void dispatchByte(const unsigned char *p) __asm__("FUN_088c81c4");
    void dispatchIntA(const int *p) __asm__("FUN_088c8220");
};

void CDiagHmiProxy::dispatchIntB(const int *p) {
    CHBTrace tr(&d_09d012c4);
    tr.info(s_0969f884, *p);
    handler->onIntB(*p);
}

void CDiagHmiProxy::dispatchByte(const unsigned char *p) {
    CHBTrace tr(&d_09d01294);
    tr.info(s_0969f8bc, *p);
    handler->onByte(*p);
}

void CDiagHmiProxy::dispatchIntA(const int *p) {
    CHBTrace tr(&d_09d0127c);
    tr.info(s_0969f8d4, *p);
    handler->onIntA(*p);
}
