/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096ea564 .LC1=0x0970df84 */
#include "CHBTrace.h"

#pragma interface

class CSGTelephonyClientBaseImpl;
class CPhonePart2;
class CPhonebookDownloadCtrl;
class CSGBTTelephonyClientBase;
class CSGTelephonyClientBaseBTImpl;
class CSGTelephonyDevicePhoneClientBase;
class CSGTelephonyDevicePhoneProxy;

class CSGTelephonyClientBaseImpl {
public:
    void setNotifications(int) __asm__("FUN_08994450");
};

class CPhonePart2 : public CSGTelephonyClientBaseImpl {
public:
    void doCPhonePart22() __asm__("FUN_089934ec");
};

class CPhonebookDownloadCtrl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    void responseDownload() __asm__("FUN_089a25bc");

    int m_pad4[180];
    int m_724;
};

class CSGBTTelephonyClientBase {
public:
    void request(int, int) __asm__("FUN_08fb758c");

    int m_0;
};

class CSGTelephonyClientBaseBTImpl : public CSGTelephonyClientBaseImpl {
public:
    void disconnect() __asm__("FUN_08993b2c");

    int m_pad0[8];
    CSGBTTelephonyClientBase m_32;
};

class CSGTelephonyDevicePhoneClientBase {
public:
    int requestAntennaState() __asm__("FUN_0895c3d0");

    int m_pad0[5];
    CSGTelephonyDevicePhoneProxy *m_20;
};

class CSGTelephonyDevicePhoneProxy {
public:
    int request1(CSGTelephonyDevicePhoneClientBase *) __asm__("FUN_084d7a78");
};

extern const CHBTraceInfo traceInfo __asm__("d_09d0702c");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d07080");
extern const CHBTraceInfo traceInfo3 __asm__("d_09d07adc");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

void telephonyObjectCall(int value, int *data) __asm__("FUN_089a2fac");

int CSGTelephonyDevicePhoneClientBase::requestAntennaState()
{
    CSGTelephonyDevicePhoneProxy *item;

    item = m_20;
    if (item)
        return item->request1(this);
    hbAssertFailed(1666, "CSPHSelfDiagnosisTrigger.cpp");
    return 0;
}

void CPhonePart2::doCPhonePart22()
{
    CHBTrace trace(&traceInfo);
    setNotifications(0);
}

void CSGTelephonyClientBaseBTImpl::disconnect()
{
    CHBTrace trace(&traceInfo2);
    m_32.request(-1073741824, 0);
    m_32.request(-1073741823, 0);
    setNotifications(0);
}

void CPhonebookDownloadCtrl::responseDownload()
{
    if (m_724)
        vf28();
    m_724 = 0;
}

void telephonyObjectCall(int value, int *data)
{
    CHBTrace trace(&traceInfo3);
    trace.info("&++++>2.) vcards send result:%d", *data);
}
