/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CSGOnOffListenerD2Ev=0x0876c2a4 _ZN25CSPHMediaRecorderListenerD2Ev=0x0919d924 _ZTV22CPMMEMediaRecorderCINH=0x09605920 _ZN22CPMMEMediaRecorderCINHD0Ev=0x087a9f30 _ZdlPv=0x0807e414 */
#pragma interface
#include "CHBTrace.h"

class CSGOnOffListener {
public:
    virtual ~CSGOnOffListener();
    virtual void vf02();
    virtual void vf03();

private:
    int m_4[3];
};

class CSPHMediaRecorderListener {
public:
    virtual ~CSPHMediaRecorderListener();

private:
    int m_4[3];
};

class CSGOnOffProxy {
public:
    void unsubscribeAll(CSGOnOffListener *listener) __asm__("FUN_0876b750");
    void release() __asm__("FUN_0876b6c8");
};

class CSPHMediaRecorderProxy {
public:
    void unsubscribeAll(CSPHMediaRecorderListener *listener) __asm__("FUN_0919d36c");
    void release() __asm__("FUN_0919d2e4");
};

extern const CHBTraceInfo tiMediaRecorderDtor __asm__("d_09cf987c");

class CPMMEMediaRecorderCINH : public CSGOnOffListener, public CSPHMediaRecorderListener {
public:
    virtual ~CPMMEMediaRecorderCINH();

private:
    int m_32;
    CSGOnOffProxy *m_onOffProxy;
    CSPHMediaRecorderProxy *m_mediaProxy;
};

CPMMEMediaRecorderCINH::~CPMMEMediaRecorderCINH()
{
    CHBTrace trace(&tiMediaRecorderDtor);
    m_onOffProxy->unsubscribeAll(this);
    m_onOffProxy->release();
    m_mediaProxy->unsubscribeAll(this);
    m_mediaProxy->release();
}
