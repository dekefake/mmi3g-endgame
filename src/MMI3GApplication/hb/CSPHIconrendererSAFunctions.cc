/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CHBErrorMemoryListener;

class CHBDmsAdministrationClientBaseBroker {
public:
    static CHBDmsAdministrationClientBaseBroker *attach(const char *text, CHBErrorMemoryListener *errorMemoryListener) __asm__("FUN_08f5a304");
};

class CHBVariantList {
public:
    CHBVariantList &operator=(CHBVariantList &) __asm__("FUN_083287dc");
};

class CHBDmsRowValues : public CHBVariantList {
public:
    CHBDmsRowValues &operator=(CHBDmsRowValues &dmsRowValues) __asm__("FUN_08f5f184");
};

class CSGVCardClientBaseBroker {
public:
    static CSGVCardClientBaseBroker *attach(const char *text, CHBErrorMemoryListener *errorMemoryListener) __asm__("FUN_08fde04c");
};

class CHBErrorMemory {
public:
    static CHBErrorMemory *attach(const char *text, CHBErrorMemoryListener *errorMemoryListener) __asm__("FUN_0902a3f0");
};

class CSGErrorMemoryCtrlClientBaseBroker {
public:
    static CSGErrorMemoryCtrlClientBaseBroker *attach(const char *text, CHBErrorMemoryListener *errorMemoryListener) __asm__("FUN_0902c568");
};

class CHBErrorMemoryListener {
public:
};

class CErrorMemoryApplication : public CHBErrorMemoryListener {
public:
};

class CErrorMemoryCtrlClient {
public:
    static CErrorMemoryCtrlClient *create(const char *text, CErrorMemoryApplication *errorMemoryApplication) __asm__("FUN_0902ef30");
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
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(int);
    const char *name() __asm__("FUN_086fcfd8");
};

class CSPHIconrendererSA : public CDSIProxy {
public:
    void setAllAsyncResponseNotifications() __asm__("FUN_09051604");
    void setAllAttributeNotifications() __asm__("FUN_0905167c");
};

class CSPHMapViewerSA : public CDSIProxy {
public:
    void setAllAsyncResponseNotifications() __asm__("FUN_09053290");
    void setAllAttributeNotifications() __asm__("FUN_09053324");
};

class CSPHTmcSA : public CDSIProxy {
public:
    void setAllAsyncResponseNotifications() __asm__("FUN_0905a358");
    void setAllAttributeNotifications() __asm__("FUN_0905a3ec");
};

void createProxy() __asm__("FUN_08f5a734");
void createProxy2() __asm__("FUN_08fde248");
void createProxy3() __asm__("FUN_0902a648");
void createProxy4() __asm__("FUN_0902c83c");
void createProxy5() __asm__("FUN_0902f108");
extern const char sSGErrorMemoryCtrlClient[] __asm__("d_0997cdf8");
extern const CHBTraceInfo traceSetAllAttributeNotifications __asm__("d_09d7dd7c");
extern const CHBTraceInfo traceSetAllAsyncResponseNotifications __asm__("d_09d7dd88");
extern const CHBTraceInfo traceSetAllAttributeNotifications2 __asm__("d_09d7de1c");
extern const CHBTraceInfo traceSetAllAsyncResponseNotifications2 __asm__("d_09d7de28");
extern const CHBTraceInfo traceSetAllAttributeNotifications3 __asm__("d_09d7debc");
extern const CHBTraceInfo traceSetAllAsyncResponseNotifications3 __asm__("d_09d7dec8");
extern const char sHBDmsAdministration[] __asm__("s_0992ff84");
extern const char sSGVCard[] __asm__("s_099700e8");
extern const char sSGErrorMemoryApp[] __asm__("s_0997c704");
extern const char sSGErrorMemoryCtrl[] __asm__("s_0997c9d4");
extern const char sSettingAllAsyncResponseNotifications[] __asm__("s_09985e78");
extern const char sSettingAllAttributeNotifications[] __asm__("s_09985ea8");
extern const char sSettingAllAsyncResponseNotifications2[] __asm__("s_09986a14");
extern const char sSettingAllAttributeNotifications2[] __asm__("s_09986a44");
extern const char sSettingAllAsyncResponseNotifications3[] __asm__("s_099899c0");
extern const char sSettingAllAttributeNotifications3[] __asm__("s_099899f0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), CHBErrorMemoryListener *, int) __asm__("FUN_08094160");

CHBDmsAdministrationClientBaseBroker *CHBDmsAdministrationClientBaseBroker::attach(const char *text, CHBErrorMemoryListener *errorMemoryListener)
{
    return (CHBDmsAdministrationClientBaseBroker *)hbGetProxyMajor(sHBDmsAdministration, text, createProxy, errorMemoryListener, 1);
}

CHBDmsRowValues &CHBDmsRowValues::operator=(CHBDmsRowValues &dmsRowValues)
{
    if (this != &dmsRowValues)
        CHBVariantList::operator=(dmsRowValues);
    return *this;
}

CSGVCardClientBaseBroker *CSGVCardClientBaseBroker::attach(const char *text, CHBErrorMemoryListener *errorMemoryListener)
{
    return (CSGVCardClientBaseBroker *)hbGetProxyMajor(sSGVCard, text, createProxy2, errorMemoryListener, 1);
}

CHBErrorMemory *CHBErrorMemory::attach(const char *text, CHBErrorMemoryListener *errorMemoryListener)
{
    return (CHBErrorMemory *)hbGetProxyMajor(sSGErrorMemoryApp, text, createProxy3, errorMemoryListener, 1);
}

CSGErrorMemoryCtrlClientBaseBroker *CSGErrorMemoryCtrlClientBaseBroker::attach(const char *text, CHBErrorMemoryListener *errorMemoryListener)
{
    return (CSGErrorMemoryCtrlClientBaseBroker *)hbGetProxyMajor(sSGErrorMemoryCtrl, text, createProxy4, errorMemoryListener, 1);
}

CErrorMemoryCtrlClient *CErrorMemoryCtrlClient::create(const char *text, CErrorMemoryApplication *errorMemoryApplication)
{
    return (CErrorMemoryCtrlClient *)hbGetProxyMajor(sSGErrorMemoryCtrlClient, text, createProxy5, errorMemoryApplication, 0);
}

void CSPHIconrendererSA::setAllAsyncResponseNotifications()
{
    CHBTrace trace(&traceSetAllAsyncResponseNotifications);
    trace.info(sSettingAllAsyncResponseNotifications, name());
    v12(0x80000000);
    v12(0x80000001);
    v12(0x80000002);
}

void CSPHIconrendererSA::setAllAttributeNotifications()
{
    CHBTrace trace(&traceSetAllAttributeNotifications);
    trace.info(sSettingAllAttributeNotifications, name());
}

void CSPHMapViewerSA::setAllAsyncResponseNotifications()
{
    CHBTrace trace(&traceSetAllAsyncResponseNotifications2);
    trace.info(sSettingAllAsyncResponseNotifications2, name());
    v12(0x80000001);
    v12(0x80000000);
    v12(0x80000002);
    v12(0x80000003);
    v12(0x80000004);
}

void CSPHMapViewerSA::setAllAttributeNotifications()
{
    CHBTrace trace(&traceSetAllAttributeNotifications2);
    trace.info(sSettingAllAttributeNotifications2, name());
    v12(0xC0000002);
    v12(0xC0000006);
    v12(0xC0000012);
    v12(0xC0000014);
    v12(0xC0000017);
    v12(0xC0000008);
    v12(0xC0000007);
    v12(0xC0000005);
    v12(0xC0000000);
    v12(0xC0000009);
    v12(0xC000000A);
    v12(0xC0000001);
    v12(0xC0000004);
    v12(0xC0000003);
    v12(0xC000000B);
    v12(0xC000000C);
    v12(0xC000000D);
    v12(0xC000000E);
    v12(0xC000000F);
    v12(0xC0000016);
    v12(0xC0000015);
    v12(0xC0000010);
    v12(0xC0000011);
    v12(0xC0000013);
    v12(0xC0000018);
    v12(0xC0000019);
    v12(0xC000001A);
    v12(0xC000001B);
    v12(0xC000001C);
    v12(0xC000001D);
}

void CSPHTmcSA::setAllAsyncResponseNotifications()
{
    CHBTrace trace(&traceSetAllAsyncResponseNotifications3);
    trace.info(sSettingAllAsyncResponseNotifications3, name());
    v12(0x80000000);
    v12(0x80000001);
    v12(0x80000002);
    v12(0x80000003);
    v12(0x80000004);
}

void CSPHTmcSA::setAllAttributeNotifications()
{
    CHBTrace trace(&traceSetAllAttributeNotifications3);
    trace.info(sSettingAllAttributeNotifications3, name());
    v12(0xC0000000);
    v12(0xC0000001);
    v12(0xC0000002);
    v12(0xC0000003);
    v12(0xC0000004);
    v12(0xC0000005);
    v12(0xC0000006);
    v12(0xC0000007);
}
