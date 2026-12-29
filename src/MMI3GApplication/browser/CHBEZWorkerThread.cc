/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN22CHBEZWorkerThreadEntryC1Ev=0x083a4194 _ZN22CHBEZWorkerThreadEntryD1Ev=0x083a41a2 */
#include "CHBTrace.h"

#pragma interface

class CHBRunnable {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5();
    void leave() __asm__("FUN_08082f7e");
    void enter() __asm__("FUN_08082f98");

    int m_pad;
};

class CHBSemaphore {
public:
    int wait(int) __asm__("FUN_080804bc");
};

class CHBEZWorkerThread : public CHBRunnable {
public:
    void deleteBrowser(bool) __asm__("FUN_083aec7c");
    void restart() __asm__("FUN_083b09e8");
    int wait() __asm__("FUN_08c7839c");

    CHBSemaphore m_semaphore;
    int m_pad[7];
    int m_value;
    int m_pad2[43];
    int m_value2;
};

class CHBEZWorkerThreadEntry {
public:
    CHBEZWorkerThreadEntry();
    ~CHBEZWorkerThreadEntry();

    int m_pad;
};

class CSGBrowserClientBaseBroker {
public:
    static CSGBrowserClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08f6a180");
};

void createProxy() __asm__("FUN_08f6a8d0");
extern const CHBTraceInfo traceHandleMSG __asm__("d_09cd9960");
extern const char sBZIHandleRestartBrowser[] __asm__("s_094edf28");
extern const char sSGBrowser[] __asm__("s_09930f80");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void handle(CHBEZWorkerThreadEntry *) __asm__("FUN_083b09c8");

void CHBEZWorkerThread::restart()
{
    CHBTrace trace(&traceHandleMSG);
    trace.info(sBZIHandleRestartBrowser);
    deleteBrowser(0);
    m_value2 = 0;
    CHBEZWorkerThreadEntry ezWorkerThreadEntry;
    handle(&ezWorkerThreadEntry);
}

int CHBEZWorkerThread::wait()
{
    int result;
    while (m_value) {
        enter();
        int result2 = v5();
        leave();
        result = m_semaphore.wait(result2);
    }
    return result;
}

CSGBrowserClientBaseBroker *CSGBrowserClientBaseBroker::attach(const char *text, int value)
{
    return (CSGBrowserClientBaseBroker *)hbGetProxyMajor(sSGBrowser, text, createProxy, value, 1);
}
