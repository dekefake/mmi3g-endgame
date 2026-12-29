/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CGNavAppLDSM=0x093fbd20 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN31CGNavPersistentLastDestinationsD1Ev=0x0814d4f0 _ZN18CGNavAppAttributeWD1Ev=0x081310c0 _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN12CGNavAppLDSMD1Ev=0x0814d748 _ZN12CGNavAppLDSMD0Ev=0x0814d6a0 .LC0=0x093fbe0c */
#pragma interface

#include "CHBTrace.h"

class CGNavPersistentLastDestinations {
public:
    ~CGNavPersistentLastDestinations();

private:
    int m_data[5];
};

class CGNavAppAttributeW {
public:
    ~CGNavAppAttributeW();

private:
    int m_data[29];
};

class CGNavAppStateMachine {
public:
    virtual ~CGNavAppStateMachine();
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
    int m_4;
};

class CGNavAppClient {
public:
    virtual void clientEvent();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};

class IPNavPersistenceCtrlClient {
public:
    virtual void persistenceEvent();
};

class CGNavAppLDSM : public CGNavAppStateMachine, public CGNavAppClient, public IPNavPersistenceCtrlClient {
public:
    virtual ~CGNavAppLDSM();

private:
    CGNavAppAttributeW m_attribute;
    CGNavPersistentLastDestinations m_destinations;
    int m_152;
};

extern const CHBTraceInfo traceLDSM __asm__("d_09a6db34");

CGNavAppLDSM::~CGNavAppLDSM()
{
    CHBTrace trace(&traceLDSM);
    if (trace.isEnabled(64))
        trace.debug("CGNavAppLDSM destroyed");
    m_152 = 0;
}
