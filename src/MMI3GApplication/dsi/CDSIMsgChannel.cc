/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CDSIOcb;
class CDSIServiceAdapterListener;
class CDSISocketChannelConnection;
class CDSIStream;
class CDSIThreadParameters;

class CDSISocketChannel {
public:
    bool sendStream(CDSIStream *dsiStream) __asm__("FUN_086fbcc0");

    int m_pad[12];
    CDSISocketChannelConnection *m_dsiSocketChannelConnection;
};

class CDSISocketChannelConnection {
public:
    bool sendStream(CDSIStream *) __asm__("FUN_08701c58");
};

class CDSIStream {
public:
    virtual void v0();
    virtual void v1();
};

class CDSIReceiver {
public:
    short start(const char *text) __asm__("FUN_086fbe14");
};

class CDSIMsgChannel {
public:
    void enqueueStream(CDSIStream *) __asm__("FUN_086fc780");
    int sendStream(CDSIStream *dsiStream) __asm__("FUN_086fc874");
};

class CDSIProxy {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    const char *name() __asm__("FUN_086fcfd8");

    int m_pad[10];
};

class CDSIServiceAdapter : public CDSIProxy {
public:
    void disconnect() __asm__("FUN_086fd6c8");

    CDSIServiceAdapterListener *m_dsiServiceAdapterListener;
};

class CDSIServiceAdapterListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CDSIShellSA : public CDSIProxy {
public:
    void setAllAttributeNotifications() __asm__("FUN_087041ac");
};

class CDSIMsgChannelThread {
public:
    static int writeDbg(int, int, CDSIOcb *) __asm__("FUN_08702d10");
};

void callback() __asm__("FUN_086fbed8");
void runMessageJob() __asm__("FUN_086fc73c");
extern const CHBTraceInfo traceSendStream __asm__("d_09cf5f68");
extern const CHBTraceInfo traceSendStream2 __asm__("d_09cf5fd4");
extern const CHBTraceInfo traceDisconnect __asm__("d_09cf604c");
extern const CHBTraceInfo traceWriteDbg __asm__("d_09cf6194");
extern const CHBTraceInfo traceSetAllAttributeNotifications __asm__("d_09cf6274");
extern const char sNoActiveConnectionStreamDiscarded[] __asm__("s_095d4658");
extern const char sCDSIServiceAdapterCpp[] __asm__("s_095d4d18");
extern const char sDisconnectingRemovingListenersReleasingProxies[] __asm__("s_095d4f54");
extern const char sSettingAllAttributeNotifications[] __asm__("s_095d6c50");

short createThread2(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int handle2(CDSIServiceAdapterListener *) __asm__("FUN_086ff0ec");
void handle(CDSIServiceAdapterListener *, CDSIServiceAdapter *) __asm__("FUN_086ff14c");
short createThread(CDSIThreadParameters *dsiThreadParameters, const char *text) __asm__("FUN_086fc5d0");

bool CDSISocketChannel::sendStream(CDSIStream *dsiStream)
{
    bool result = 0;
    CHBTrace trace(&traceSendStream);
    CDSISocketChannelConnection *dsiSocketChannelConnection = m_dsiSocketChannelConnection;
    if (dsiSocketChannelConnection)
        result = dsiSocketChannelConnection->sendStream(dsiStream);
    else
        trace.warning(sNoActiveConnectionStreamDiscarded);
    if (dsiStream)
        dsiStream->v1();
    return result;
}

short CDSIReceiver::start(const char *text)
{
    CDSIReceiver *dsiReceiver = this;
    return createThread2(callback, &dsiReceiver, text);
}

short createThread(CDSIThreadParameters *dsiThreadParameters, const char *text)
{
    return createThread2(runMessageJob, &dsiThreadParameters, text);
}

int CDSIMsgChannel::sendStream(CDSIStream *dsiStream)
{
    CHBTrace trace(&traceSendStream2);
    enqueueStream(dsiStream);
    return 1;
}

void CDSIServiceAdapter::disconnect()
{
    CHBTrace trace(&traceDisconnect);
    if (trace.isEnabled(64))
        trace.debug(sDisconnectingRemovingListenersReleasingProxies, name());
    handle(m_dsiServiceAdapterListener, this);
    if (handle2(m_dsiServiceAdapterListener) != 1)
        hbAssertFailed(727, sCDSIServiceAdapterCpp);
    CDSIServiceAdapterListener *dsiServiceAdapterListener = m_dsiServiceAdapterListener;
    dsiServiceAdapterListener->v3();
    v7();
}

int CDSIMsgChannelThread::writeDbg(int, int, CDSIOcb *)
{
    CHBTrace trace(&traceWriteDbg);
    return 0;
}

void CDSIShellSA::setAllAttributeNotifications()
{
    CHBTrace trace(&traceSetAllAttributeNotifications);
    trace.info(sSettingAllAttributeNotifications, name());
}
