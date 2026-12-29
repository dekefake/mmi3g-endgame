/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CGNavAppRRSM=0x0984df4c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN24CGNavAppPersistentRoutesD1Ev=0x08da9b74 _ZN24CGNavAppPoiOnRouteSMItemD1Ev=0x08da9c28 _ZN12CGNavAppRRSMD1Ev=0x08da9d30 _ZN12CGNavAppRRSMD0Ev=0x08da9c88 .LC0=0x0984e008 */
#pragma interface

#include "CHBTrace.h"

extern const CHBTraceInfo traceNavAppRecentRoutes __asm__("d_09d0f964");

class CGNavAppStateMachine {
public:
    virtual ~CGNavAppStateMachine();

private:
    int m_4;
};

class IPNavPersistenceCtrlClient {
public:
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
};

class CGNavAppPersistentRoutesClient {
public:
    virtual void x0();
};

class CGNavAppPersistentRoutes {
public:
    ~CGNavAppPersistentRoutes();

private:
    int m_data[5];
};

class CGNavAppPoiOnRouteSMItem {
public:
    ~CGNavAppPoiOnRouteSMItem();

private:
    int m_data[37];
};

class CGNavAppRRSM : public CGNavAppStateMachine, public IPNavPersistenceCtrlClient, public CGNavAppPersistentRoutesClient {
public:
    virtual ~CGNavAppRRSM();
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
    virtual void v12();

private:
    CGNavAppPoiOnRouteSMItem m_item;
    CGNavAppPersistentRoutes m_routes;
    int m_184;
};

CGNavAppRRSM::~CGNavAppRRSM()
{
    CHBTrace trace(&traceNavAppRecentRoutes);
    if (trace.isEnabled(64))
        trace.debug("CGNavAppRRSM destroyed");
    m_184 = 0;
}
