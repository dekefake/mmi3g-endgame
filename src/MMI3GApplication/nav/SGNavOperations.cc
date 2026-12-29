/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CGNavAppMapHandlerD1Ev=0x0814f120 _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN22CGNavAppPersistentFlagD1Ev=0x08137114 _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN5SGNavD1Ev=0x08150434 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN5SGNavD0Ev=0x081502e8 _ZTV5SGNav=0x093fc11c .LC0=0x093fd320 */
#include "CHBTrace.h"

#pragma interface

class CGNavAppBase;
class CGNavAppMapHandler;
class CGNavAppPersistentFlag;
class NavObject2;
class NavObject3;
class CGNavAppStateMachine;
class CGSNavSatellitePosition;
class CNavGeoPosition;
class CNavLocationDetails;
class NavObject4;
class NavObject5;
class CSGNavAppEventListener;
class CSGNavAppProxy;
class SGNav;

class CGNavAppBase {
public:
    CSGNavAppProxy *navDevCtrl() __asm__("FUN_08135edc");
};

class CGNavAppMapHandler {
public:
    ~CGNavAppMapHandler();

    int m_0;
};

class CGNavAppPersistentFlag {
public:
    ~CGNavAppPersistentFlag();

    int m_0;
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
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();

    CGNavAppBase *m_4;
};

class NavObject3 {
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
    virtual void vf2c();
    virtual void vf30();
};

class CGNavAppStateMachine : public NavObject2, public NavObject3 {
public:
    ~CGNavAppStateMachine();
};

class CGSNavSatellitePosition {
public:
    int getCoordinates() __asm__("FUN_080f905e");

    int m_0;
};

class CNavGeoPosition {
public:
    int operator=(int) __asm__("FUN_08340678");
};

class CNavLocationDetails {
public:
    ~CNavLocationDetails();

    int m_0;
};

class NavObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    int m_pad4[3];
};

class NavObject5 {
public:
    virtual void vf00();
};

class CSGNavAppEventListener : public NavObject4, public NavObject5 {
public:
    ~CSGNavAppEventListener();
};

class CSGNavAppProxy {
public:
    void cancel(int, CSGNavAppEventListener *) __asm__("FUN_08105c64");
};

class SGNav : public CGNavAppStateMachine, public CSGNavAppEventListener {
public:
    virtual ~SGNav();
    int vf08(CNavGeoPosition *) __asm__("FUN_08135f14");

    CGNavAppPersistentFlag m_32;
    int m_pad36[2];
    CGSNavSatellitePosition m_44;
    int m_pad48;
    CGNavAppMapHandler m_52;
    int m_pad56[12];
    CNavLocationDetails m_104;
};

extern const CHBTraceInfo s_trace __asm__("d_09a6db40");

int SGNav::vf08(CNavGeoPosition *data)
{
    return *data = m_44.getCoordinates();
}

SGNav::~SGNav()
{
    {
        CHBTrace trace(&s_trace);
        m_4->navDevCtrl()->cancel(-1073741806, this);
        m_4->navDevCtrl()->cancel(-1073741807, this);
        m_4->navDevCtrl()->cancel(-1073741795, this);
        m_4->navDevCtrl()->cancel(-1073741793, this);
        m_4->navDevCtrl()->cancel(-1073741794, this);
        m_4->navDevCtrl()->cancel(-1073741782, this);
        m_4->navDevCtrl()->cancel(-1073741809, this);
        if (trace.isEnabled(64))
            trace.debug("CGNavAppETCSM destroyed");
    }
}
