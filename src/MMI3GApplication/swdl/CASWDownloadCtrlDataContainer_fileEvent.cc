/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 .LC0=0x095b7760 */
#pragma interface

#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const CHBTraceInfo traceReportSWDLContainerEvent __asm__("d_09ce42e0");

class CSwdlMutex;
extern CSwdlMutex g_swdlMutex __asm__("d_09ce3c30");

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *mutex);
    ~CSwdlLock();

private:
    CSwdlMutex *m_mutex;
    int m_4;
};

class CSwdlFileListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(int event, int handle);
};

class CSwdlClientHandles {
public:
    int clientHandleOf(int handle) const __asm__("FUN_086cd664");

private:
    int m_data[32];
};

class CASWDownloadCtrlDataContainer {
public:
    void notifyFile(int event, int handle) __asm__("FUN_086746ec");

private:
    int m_0[54];
    CSwdlClientHandles m_handles;
    CSwdlFileListener *m_listener;
};

void CASWDownloadCtrlDataContainer::notifyFile(int event, int handle)
{
    CHBTrace trace(&traceReportSWDLContainerEvent);
    CSwdlLock lock(&g_swdlMutex);
    if (m_listener == 0)
        hbAssertFailed(5595, "CASWDownloadCtrlDataContainer.cpp");
    m_listener->v2(event, m_handles.clientHandleOf(handle));
}
