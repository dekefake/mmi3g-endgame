/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09985e04 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceIconrendererRelease __asm__("d_09d7ddb8");
extern const CHBTraceInfo traceIconrendererAvailable __asm__("d_09d7ddac");
extern const CHBTraceInfo traceMapViewerRelease __asm__("d_09d7de58");
extern const char mapViewerReleaseText[] __asm__("d_099869a4");

class CDSIProxy {
public:
    const char *name() const __asm__("FUN_086fcfd8");

private:
    int m_0[45];
};

class CSPHIconrendererProxy {
public:
    void release() __asm__("FUN_0905ed58");
    static int isAvailable(const char *name) __asm__("FUN_0905ece0");
};

class CSPHMapViewerProxy {
public:
    void release() __asm__("FUN_09065004");
};

class CSPHIconrendererSA : public CDSIProxy {
public:
    void releaseProxy() __asm__("FUN_090513b8");
    int isAvailable(const char *name) __asm__("FUN_090515c4");

private:
    CSPHIconrendererProxy *m_proxy;
};

class CSPHMapViewerSA : public CDSIProxy {
public:
    void releaseProxy() __asm__("FUN_09052ca0");

private:
    CSPHMapViewerProxy *m_proxy;
};

void CSPHIconrendererSA::releaseProxy()
{
    CHBTrace trace(&traceIconrendererRelease);
    trace.info("%s: releasing proxy", name());
    if (m_proxy)
        m_proxy->release();
}

int CSPHIconrendererSA::isAvailable(const char *name)
{
    CHBTrace trace(&traceIconrendererAvailable);
    return CSPHIconrendererProxy::isAvailable(name);
}

void CSPHMapViewerSA::releaseProxy()
{
    CHBTrace trace(&traceMapViewerRelease);
    trace.info(mapViewerReleaseText, name());
    if (m_proxy)
        m_proxy->release();
}
