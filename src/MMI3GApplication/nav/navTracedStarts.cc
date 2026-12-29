/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CNavComponentWorker {
public:
    void start() __asm__("FUN_08db704c");
};

class CNavComponent {
public:
    void start() __asm__("FUN_08db7354");

    int m_0[36];
    CNavComponentWorker m_worker;
};

class CNavComponent2Worker {
public:
    void start() __asm__("FUN_08db8d84");
};

class CNavComponent2 {
public:
    void start() __asm__("FUN_08dba03c");

    int m_0[253];
    CNavComponent2Worker m_worker;
};

class CNavComponent3Worker {
public:
    void start() __asm__("FUN_08db73c8");
};

class CNavComponent3 {
public:
    void start() __asm__("FUN_08dc61dc");

    int m_0[36];
    CNavComponent3Worker m_worker;
};

extern const CHBTraceInfo navComponentTrace __asm__("d_09d0f9ac");
extern const char navComponentStarting[] __asm__("s_0984f850");
extern const CHBTraceInfo navComponent2Trace __asm__("d_09d0f9c4");
extern const char navComponent2Starting[] __asm__("s_09850160");
extern const CHBTraceInfo navComponent3Trace __asm__("d_09d0fa60");
extern const char navComponent3Starting[] __asm__("s_098513d0");

void CNavComponent::start()
{
    CHBTrace trace(&navComponentTrace);
    trace.info(navComponentStarting);
    m_worker.start();
}

void CNavComponent2::start()
{
    CHBTrace trace(&navComponent2Trace);
    trace.info(navComponent2Starting);
    m_worker.start();
}

void CNavComponent3::start()
{
    CHBTrace trace(&navComponent3Trace);
    trace.info(navComponent3Starting);
    m_worker.start();
}
