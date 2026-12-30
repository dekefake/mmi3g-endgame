/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1Ei=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 .LC0=0x0994cc7c */
#include "CHBTrace.h"

#pragma interface

class SwdlObject2;
class CASWDownloadCtrlDataContainer;
class CASWDownloadCtrlDataContainerRef;
class CHBJobDU;
class CSwdlLock;

class SwdlObject2 {
public:
    unsigned char value() const { return m_0; }

    unsigned char m_0;
};

class CASWDownloadCtrlDataContainer {
public:
    int get() __asm__("FUN_08675408");

    int m_pad0[51];
    SwdlObject2 m_204;
};

class CASWDownloadCtrlDataContainerRef {
public:
    int isSelectionReady() __asm__("FUN_0867bfc4");

    int m_pad0[258];
    int m_1032;
};

class CHBJobDU {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int, int);
    void vf14(int) __asm__("FUN_08fa543c");
};

class CSwdlLock {
public:
    CSwdlLock(int);
    ~CSwdlLock();

    int m_pad0[2];
};

extern const CHBTraceInfo traceGetSelectedModule __asm__("d_09ce4580");
extern char traceContainer[] __asm__("d_09ce3c30");
extern const CHBTraceInfo traceInfo __asm__("d_09d77ea8");

int CASWDownloadCtrlDataContainer::get()
{
    CHBTrace trace(&traceGetSelectedModule);
    CSwdlLock lock((int)traceContainer);
    return m_204.value();
}

int CASWDownloadCtrlDataContainerRef::isSelectionReady()
{
    CSwdlLock lock((int)traceContainer);
    return m_1032;
}

void CHBJobDU::vf14(int value)
{
    CHBTrace trace(&traceInfo);
    if (value) {
        trace.error("IPC ERROR: %04x", (unsigned short)value);
        vf18(value, 0);
    }
}
