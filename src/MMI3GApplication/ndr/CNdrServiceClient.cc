/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN16CNdrNotifyThreadC1Ei=0x08542de8 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZTV16CNdrNotifyThread=0x09554bd4 */
#include "CHBTrace.h"

#pragma interface

class CNdrMessage;

class CNdrServiceImpl {
public:
    void dispatch(CNdrMessage &) __asm__("FUN_085418d0");
};

class CNdrService {
public:
    void dispatch(CNdrMessage &ndrMessage) __asm__("FUN_08540df4");

    int m_pad[5];
    CNdrServiceImpl m_ndrServiceImpl;
};

class CUnsignedIntList {
public:
    void append(const unsigned &) __asm__("FUN_0806bec8");
};

class KbbL : public CUnsignedIntList {
public:
    int indexOf(const unsigned &) __asm__("FUN_08073e94");
};

class CNdrServiceClient {
public:
    int findNotification(unsigned value) __asm__("FUN_08541564");
    void addNotification(unsigned value) __asm__("FUN_08541cb8");

    int m_pad[3];
    KbbL m_kbbL;
};

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual void v0();

    int m_pad[10];
};

class CNdrNotifyThread : public CHBWorkerThread {
public:
    CNdrNotifyThread(int value);

    int m_value;
    int m_value2;
};

void callback() __asm__("FUN_085412ec");
extern const CHBTraceInfo traceProcessNotifyData __asm__("d_09cdfd2c");
extern const CHBTraceInfo traceCtor __asm__("d_09cdfe38");

short createThread2(void (*)(), void *, const char *) __asm__("FUN_080834e8");
short createThread(int value, const char *text) __asm__("FUN_0854126c");

void CNdrService::dispatch(CNdrMessage &ndrMessage)
{
    CHBTrace trace(&traceProcessNotifyData);
    m_ndrServiceImpl.dispatch(ndrMessage);
}

short createThread(int value, const char *text)
{
    return createThread2(callback, &value, text);
}

int CNdrServiceClient::findNotification(unsigned value)
{
    return m_kbbL.indexOf(value);
}

void CNdrServiceClient::addNotification(unsigned value)
{
    if (m_kbbL.indexOf(value) == -1)
        m_kbbL.append(value);
}

CNdrNotifyThread::CNdrNotifyThread(int value)
{
    m_value2 = 0;
    m_value = value;
    CHBTrace trace(&traceCtor);
}
