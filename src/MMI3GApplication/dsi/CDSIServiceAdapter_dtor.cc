/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CDSIServiceAdapter=0x095d4ca4 _ZN30CDSIAccessNotificationListenerD2Ev=0x09089208 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN14CDSIRequestMapD1Ev=0x086fda10 _ZN11CSwdlIntMapD1Ev=0x0865d840 _ZN18CDSIServiceAdapterD0Ev=0x086fdb00 _ZN18CDSIServiceAdapterD1Ev=0x086fdbc8 _ZN18CDSIServiceAdapterD2Ev=0x086fdc78 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZdaPv=0x0807e79c .LC0=0x095d4d18 */
#include "CHBTrace.h"

#pragma interface

class CDsiInitObj
{
public:
    int get36() __asm__("FUN_086ff0ec");
};
class CDSIChannel;

class CDSIServiceInterface
{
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
};

class CDSIAccessNotificationListener
{
public:
    virtual ~CDSIAccessNotificationListener();
    int m_4[7];
};

class CPersistenceIntArray
{
public:
    ~CPersistenceIntArray();
    int m_0[6];
};

class CDSIRequestMap
{
public:
    ~CDSIRequestMap();
    int m_0[11];
};

class CSwdlIntMap
{
public:
    ~CSwdlIntMap();
    int m_0[7];
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void releaseChannel(CDSIChannel *channel) __asm__("FUN_09088c38");
extern const CHBTraceInfo traceDSIServiceAdapter __asm__("d_09cf6094");

class CDSIServiceAdapter : public CDSIServiceInterface, public CDSIAccessNotificationListener
{
public:
    virtual ~CDSIServiceAdapter();
    CDSIChannel *m_36;
    char *m_40;
    CDsiInitObj *m_44;
    CPersistenceIntArray m_48;
    CDSIRequestMap m_72;
    CSwdlIntMap m_116;
};

CDSIServiceAdapter::~CDSIServiceAdapter()
{
    CHBTrace trace(&traceDSIServiceAdapter);
    if (m_44->get36())
        hbAssertFailed(79, "CDSIServiceAdapter.cpp");
    releaseChannel(m_36);
    delete[] m_40;
}
