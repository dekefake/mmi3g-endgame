/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBIOStreamC2Ev=0x08095a50 _ZN12CMapInfoListD1Ev=0x08112394 _ZN13CGMapViewCtrlD2Ev=0x0804d544 _ZN13CGNavAppADRSMD1Ev=0x08150df8 _ZN16CGMapNameHitListD1Ev=0x081117ac _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN20CHBDeviceInputStreamC1Eii=0x0807c970 _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN6ObjectD0Ev=0x0811edfc _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBObjectD2Ev=0x080753b4 _ZTV20CHBDeviceInputStream=0x093d5828 _ZTV6Object=0x093eb6e4 _ZdlPv=0x0807e414 _ZTV13CGNavAppADRSM=0x093fd468 .LC0=0x093fd514 */
#include "CHBTrace.h"

#pragma interface

class CGMapNameHitList;
class CGMapViewCtrl;
class NavObject4;
class NavObject5;
class CGNavAppStateMachine;
class CSGNavAppEventListener;
class CGNavAppADRSM;
class CGNavAppBase;
class NavObject2;
class NavObject3;
class CHBIOStream;
class CHBDeviceInputStream;
class CHBObject;
class CMapInfoList;
class CSGNavAppProxy;
class CSGNavProxy;
class Object;

class CGMapNameHitList {
public:
    ~CGMapNameHitList();

    int m_0;
};

class CGMapViewCtrl {
public:
    virtual ~CGMapViewCtrl();

    int m_pad4[3];
};

class NavObject4 {
public:
    virtual ~NavObject4();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();

    CGNavAppBase *m_4;
};

class NavObject5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CGNavAppStateMachine : public NavObject4, public NavObject5 {
public:
    ~CGNavAppStateMachine();
};

class CSGNavAppEventListener {
public:
    virtual void vf00();
    ~CSGNavAppEventListener();
};

class CGNavAppADRSM : public CGNavAppStateMachine, public CSGNavAppEventListener {
public:
    virtual ~CGNavAppADRSM();
};

class CGNavAppBase {
public:
    CSGNavAppProxy *navDevCtrl() __asm__("FUN_08135edc");
};

class NavObject2 {
public:
    virtual ~NavObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};

class NavObject3 {
public:
    virtual void vf00();
};

class CHBIOStream : public NavObject2, public NavObject3 {
public:
    CHBIOStream();
};

class CHBDeviceInputStream : public CHBIOStream {
public:
    CHBDeviceInputStream(int, int);
    virtual ~CHBDeviceInputStream();

    int m_8;
    int m_12;
    int m_16;
};

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();

    int m_pad4[4];
};

class CMapInfoList {
public:
    ~CMapInfoList();

    int m_0;
};

class CSGNavAppProxy {
public:
    void cancel(int, CSGNavAppEventListener *) __asm__("FUN_08105c64");
};

class CSGNavProxy {
public:
    void release() __asm__("FUN_08105bf0");
};

class Object : public CHBObject, public CGMapViewCtrl, public CSGNavAppEventListener {
public:
    virtual ~Object();

    int m_pad40[3];
    CSGNavProxy *m_52;
    int m_pad56[3];
    CGMapNameHitList m_68;
    int m_pad72[28];
    CMapInfoList m_184;
};

extern const CHBTraceInfo traceADR __asm__("d_09a6db4c");

CHBDeviceInputStream::CHBDeviceInputStream(int value, int value2)
{
    m_8 = value;
    m_12 = value2;
    m_16 = value2;
}

Object::~Object()
{
    m_52->release();
    m_52 = 0;
}

CGNavAppADRSM::~CGNavAppADRSM()
{
    {
        CHBTrace trace(&traceADR);
        m_4->navDevCtrl()->cancel(-1073741816, this);
        m_4->navDevCtrl()->cancel(-1073741815, this);
        if (trace.isEnabled(64))
            trace.debug("CGNavAppADRSM destroyed");
    }
}
