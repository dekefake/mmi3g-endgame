/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CGMmeRipImpl;

class CGMmeRipIf {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(const int *);
    virtual void v8(const int *);
    void handle(const int &metadataList) __asm__("FUN_083dfa8c");
    void clearRipCmdQueue() __asm__("FUN_083dfae4");
    void abortRecursiveDeleteFolder(const int &value) __asm__("FUN_083dfb34");
    void notifyRipMode(const int &ripMode) __asm__("FUN_083dfc14");
    void notifyEncodingState(const int &encodingState) __asm__("FUN_083dfd40");

    int m_pad[57];
    CGMmeRipImpl *m_mmeRipImpl;
};

class CGMmeRipImpl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(const int *);
    void abortRecursiveDelete(const int &) __asm__("FUN_083da9e4");
    void clearRequests() __asm__("FUN_083dc904");
};

extern const CHBTraceInfo traceUpdate __asm__("d_09cda748");
extern const CHBTraceInfo traceRequest __asm__("d_09cda754");
extern const char sGlobalRipRequestSetMetadataListItems[] __asm__("s_094fc8cc");
extern const char sGlobalRipRequestClearRipCmdQueue[] __asm__("s_094fc8fc");
extern const char sGlobalRipRequestAbortRecursiveDeleteFolder[] __asm__("s_094fc924");
extern const char sGlobalRipRipMode[] __asm__("s_094fc9d8");
extern const char sGlobalRipEncodingState[] __asm__("s_094fca64");

const char *ripModeName(int) __asm__("FUN_08f7443c");
const char *encodingStateName(int) __asm__("FUN_08f744a8");

void CGMmeRipIf::handle(const int &metadataList)
{
    CHBTrace trace(&traceRequest);
    trace.info(sGlobalRipRequestSetMetadataListItems, metadataList);
    CGMmeRipImpl *mmeRipImpl = m_mmeRipImpl;
    mmeRipImpl->v5(&metadataList);
}

void CGMmeRipIf::clearRipCmdQueue()
{
    CHBTrace trace(&traceRequest);
    trace.info(sGlobalRipRequestClearRipCmdQueue);
    m_mmeRipImpl->clearRequests();
}

void CGMmeRipIf::abortRecursiveDeleteFolder(const int &value)
{
    CHBTrace trace(&traceRequest);
    trace.info(sGlobalRipRequestAbortRecursiveDeleteFolder);
    m_mmeRipImpl->abortRecursiveDelete(value);
}

void CGMmeRipIf::notifyRipMode(const int &ripMode)
{
    CHBTrace trace(&traceUpdate);
    trace.info(sGlobalRipRipMode, ripModeName(ripMode));
    v8(&ripMode);
}

void CGMmeRipIf::notifyEncodingState(const int &encodingState)
{
    CHBTrace trace(&traceUpdate);
    trace.info(sGlobalRipEncodingState, encodingStateName(encodingState));
    v7(&encodingState);
}
