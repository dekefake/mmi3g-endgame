/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0940aa18 .LC1=0x0940aa50 */
#pragma interface

#include "CHBTrace.h"

class CHBLogFuncBase {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
    int removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CSdarsDataChannels {
public:
    int openView() __asm__("FUN_08c63c10");
    int closeChannel(unsigned short id) __asm__("FUN_08c6441c");
};

class CSDARSTunerFblock {
public:
    CSdarsDataChannels *dataChannels() __asm__("FUN_081facde");
    CHBLogFuncBase &channelState() { return m_channelState; }

private:
    int m_0[1875];
    CHBLogFuncBase m_channelState;
};

class CTmcLog {
public:
    void error(int level, const char *fmt, ...) __asm__("FUN_08df1c64");

private:
    int m_data[4];
};

class CSDARSTmcEventBroker {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void setChannels(const short &count);
    int openView(CSDARSTunerFblock *tuner) __asm__("FUN_081b7a90");
    void closeView(CSDARSTunerFblock *tuner) __asm__("FUN_081b7adc");
    void requestSDTPSetFilterGeneric() __asm__("FUN_081b7e8c");
    void activateRequests() __asm__("FUN_081b7d0c");

private:
    int m_4[39];
    CTmcLog m_log;
    int m_isActive;
    short m_view;
    int m_184;
    short m_188;
    short m_190;
    short m_192;
};

extern const CHBTraceInfo traceSetFilterGeneric __asm__("d_09a75e50");

int CSDARSTmcEventBroker::openView(CSDARSTunerFblock *tuner)
{
    int view = m_view;
    if (view == -1) {
        tuner->channelState().enableNotification();
        view = tuner->dataChannels()->openView();
        m_view = view;
    }
    return view;
}

void CSDARSTmcEventBroker::closeView(CSDARSTunerFblock *tuner)
{
    if (m_view != -1) {
        tuner->channelState().removeAllListeners();
        tuner->dataChannels()->closeChannel(m_view);
        m_view = -1;
    }
    if (m_192 == 0)
        m_192 = m_188;
    short count = 0;
    setChannels(count);
}

void CSDARSTmcEventBroker::requestSDTPSetFilterGeneric()
{
    CHBTrace trace(&traceSetFilterGeneric);
    if (m_isActive == 0)
        activateRequests();
    m_log.error(2, "Unexpected use of unimpl requestSDTPSetFilterGeneric\n");
    trace.warning("Unexpected use of unimpl requestSDTPSetFilterGeneric");
}
