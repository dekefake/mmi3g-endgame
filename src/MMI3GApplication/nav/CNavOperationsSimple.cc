/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09419058 .LC1=0x09564ea0 .LC2=0x09577658 .LC3=0x098810f4 */
#include "CHBString.h"
#include "CHBTrace.h"

class CFeatureVisited;
class CGMapView;
class CGNavPersistentInt;
class CGNavPersistentIntItem;
class CGSNavState;
class CGSNavStateItem;
class CGSNavStateItem2;
class CJobMutex;
class CNavContainer;
class CNavLocation;
class CNavLocationDescriptor;
class CNavMessageHandlers;
class CRGTargetStatus;
class CSGNavLiPoiProxy;
class CSGNavListener;
class CSPHNavAudiNG3Impl;
class CSPHNavAudiNG3ImplItem;
class LiPoiAh;
class LiPoiAhItem;
class STraceChannel;

class CGNavPersistentInt {
public:
    void setValue(const int &value) __asm__("FUN_081374d8");

    int m_0;
    int m_4;
    int m_8;
    CGNavPersistentIntItem *m_12;
    int m_16;
};

class CGNavPersistentIntItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int vf20(int);
};

class CJobMutex {
public:
    int release() __asm__("FUN_081fd138");
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CRGTargetStatus {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    int store(int value, int value2) __asm__("FUN_0829ac30");
    int &operator[](int option) __asm__("FUN_0829aa90");
};

class CSPHNavAudiNG3Impl {
public:
    void vf1e4() __asm__("FUN_08571688");

    int m_0[582];
    CSPHNavAudiNG3ImplItem *m_2328;
};

class CSPHNavAudiNG3ImplItem {
public:
    void doUpdate(int) __asm__("FUN_08105d0c");
};

class LiPoiAh {
public:
    void requestPOI_EnterByPhonenumber(const CNavLocation &location) __asm__("FUN_0859eadc");

    int m_0;
    CSGNavLiPoiProxy *m_4;
    int m_8;
    LiPoiAhItem *m_12;
};

class CSGNavLiPoiProxy {
public:
    int requestPOI_EnterByPhonenumber(CSGNavListener *listener, const CNavLocation &location) __asm__("FUN_08176640");
};

class CSGNavListener {
public:
};

class LiPoiAhItem {
public:
    int m_0[475];
    CSGNavListener m_1900;
};

class CFeatureVisited {
public:
    int &operator[](int index) __asm__("FUN_08113974");
};

class CGMapView {
public:
    void handleContentChanged(int value) __asm__("FUN_08d3a410");
    void contentChanged(int isCurrent) __asm__("FUN_08d3a3e4");

    int m_0[10065];
    int m_40260;
    int m_40264[6];
    CFeatureVisited m_40288;
};

class CGSNavState {
public:
    void store(int value, const CHBString &text) __asm__("FUN_08db9744");

    CGSNavStateItem2 *m_0;
    CGSNavStateItem *m_4;
};

class CGSNavStateItem {
public:
    int m_0;
    CHBString m_4;
};

class CGSNavStateItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CNavContainer {
public:
    void clear() __asm__("FUN_08e3ed14");
};

class CNavLocationDescriptor {
public:
    void vf0c(const CHBString &text) __asm__("FUN_08e3950c");
    void vf10(int value, const CHBString &text) __asm__("FUN_08e395a0");

    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    CNavContainer m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavMessageHandlers {
public:
    void run() __asm__("FUN_08ea5a7c");
};

int writeBasket(int, const void *, unsigned) __asm__("FUN_08e82b04");
int muxUnlock(CJobMutex *) __asm__("FUN_08e8916c");
extern int s_rGTargetStatusValue __asm__("d_09a32d48");
extern STraceChannel controllerTrace __asm__("d_09a5b6a4");
extern CHBTraceInfo traceAfaRepeat __asm__("d_09ce0a74");
extern CHBTraceInfo traceLiPoiAh __asm__("d_09ce1450");

void CGNavPersistentInt::setValue(const int &value)
{
    int value2 = value;
    if (value2 != m_4) {
        m_4 = value2;
        if (m_12->vf20(value2) && m_16)
            m_12->vf1c();
    }
}

int CJobMutex::release()
{
    int value = muxUnlock(this);
    if (value)
        controllerTrace.print("Cannot unlock semaphore (%x), errorcode = %d", this, value);
    return 1;
}

int CRGTargetStatus::store(int value, int value2)
{
    int &value3 = operator[](value);
    int value4 = value3;
    if (value4 != s_rGTargetStatusValue) {
        value3 = value2;
        vf10();
    }
    return value4;
}

void CSPHNavAudiNG3Impl::vf1e4()
{
    CHBTrace trace(&traceAfaRepeat);
    if (trace.isEnabled(64))
        trace.debug("CSPHNavAudiNG3Impl::requestAudioTrigger");
    m_2328->doUpdate(1);
}

void LiPoiAh::requestPOI_EnterByPhonenumber(const CNavLocation &location)
{
    CHBTrace trace(&traceLiPoiAh);
    if (trace.isEnabled(64))
        trace.debug("LiPoiAh::requestPOI_EnterByPhonenumber()");
    m_4->requestPOI_EnterByPhonenumber(&m_12->m_1900, location);
}

void CGMapView::handleContentChanged(int value)
{
    if (m_40288.operator[](m_40260) != value) {
        m_40288.operator[](m_40260) = value;
        contentChanged(0);
    }
}

void CGSNavState::store(int value, const CHBString &text)
{
    m_4->m_0 = value;
    m_4->m_4.operator=(text);
    if (m_0)
        m_0->vf0c();
}

void CNavLocationDescriptor::vf0c(const CHBString &text)
{
    m_8 = 1;
    m_12.operator=(text);
    m_16.clear();
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
}

void CNavLocationDescriptor::vf10(int value, const CHBString &text)
{
    m_4 = value;
    m_8 = 1;
    m_12.operator=(text);
    m_16.clear();
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
}

void CNavMessageHandlers::run()
{
    int value = writeBasket(0, 0, 0);
    if (value)
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\dbmkorr.cpp Line %d: msg_write_basket(NULL) failed.", value, 2542);
}
