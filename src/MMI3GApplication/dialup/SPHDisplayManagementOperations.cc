/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096a246c */
#include "CHBTrace.h"

class CDisplayManagementPresCtrl;
class SPHDisplayManagement;

class CDisplayManagementPresCtrl {
public:
    int request9(int) __asm__("FUN_088ccb30");

    int m_0;
};

class SPHDisplayManagement {
public:
    void call(int *) __asm__("FUN_088cd9a0");
    void update(int, int) __asm__("FUN_088cee1c");
    void update2(int, int, int) __asm__("FUN_088cef3c");

    int m_pad0[5];
    char m_20[324];
    CDisplayManagementPresCtrl m_344;
};

extern const CHBTraceInfo traceInfo __asm__("d_09d01728");

int mapServiceDisplayable(void *, int) __asm__("FUN_088cec34");
int mapServiceDisplayState(void *, int) __asm__("FUN_088ced9c");
void post(void *, int *, int *) __asm__("FUN_0917ad54");
void post2(void *, int *, int *, int *) __asm__("FUN_0917afd4");

void SPHDisplayManagement::call(int *data)
{
    CHBTrace trace(&traceInfo);
    trace.info("Request display power state for display %d", *data);
    m_344.request9(*data);
}

void SPHDisplayManagement::update(int value, int value2)
{
    void *item;
    int value3;
    int value4;

    item = m_20;
    value3 = value;
    value4 = mapServiceDisplayState(this, value2);
    post(item, &value3, &value4);
}

void SPHDisplayManagement::update2(int value, int value2, int value3)
{
    void *item;
    int value6;
    int value4;
    int value5;

    item = m_20;
    value4 = value2;
    value5 = value3;
    value6 = mapServiceDisplayable(this, value);
    post2(item, &value6, &value4, &value5);
}
