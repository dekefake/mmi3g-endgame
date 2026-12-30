/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CMapviewerComponent {
public:
    static void start() __asm__("FUN_080bab44");
};

class CMapviewerComponent2 {
public:
    static void start() __asm__("FUN_080bb0a8");
};

class CMapviewerComponent3 {
public:
    static void start() __asm__("FUN_080bb0e4");
};

class CMapviewerComponent4Worker {
public:
    void start() __asm__("FUN_0932503c");
};

class CMapviewerComponent4 {
public:
    void start() __asm__("FUN_0930c4c0");

    int m_0[875];
    CMapviewerComponent4Worker m_worker;
};

extern const CHBTraceInfo mapviewerComponentTrace __asm__("d_09a6c4d0");
extern const CHBTraceInfo mapviewerComponent2Trace __asm__("d_09a6c410");
extern const CHBTraceInfo mapviewerComponent3Trace __asm__("d_09a6c404");
extern const CHBTraceInfo mapviewerComponent4Trace __asm__("d_09d8a364");
extern const char mapviewerComponent4Starting[] __asm__("s_09a0c538");

void CMapviewerComponent::start()
{
    CHBTrace trace(&mapviewerComponentTrace);
}

void CMapviewerComponent2::start()
{
    CHBTrace trace(&mapviewerComponent2Trace);
}

void CMapviewerComponent3::start()
{
    CHBTrace trace(&mapviewerComponent3Trace);
}

void CMapviewerComponent4::start()
{
    CHBTrace trace(&mapviewerComponent4Trace);
    trace.info(mapviewerComponent4Starting);
    m_worker.start();
}
