/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN18CPersistenceClientD2Ev=0x0871a394 _ZN22CTDiagPersistenceAgentD1Ev=0x088c83f4 _ZN22CTDiagPersistenceAgentD0Ev=0x088c8458 _ZTV22CTDiagPersistenceAgent=0x0969f748 */
#include "CHBTrace.h"

#pragma interface

class CSPHPersistenceProxy;

class CSPHPersistenceListener {
public:
    virtual void v0();

    int m_pad[6];
};

class CPersistenceClient : public CSPHPersistenceListener {
public:
    virtual ~CPersistenceClient();

};

class CTDiagPersistenceAgent : public CPersistenceClient {
public:
    virtual ~CTDiagPersistenceAgent();

    CSPHPersistenceProxy *m_persistenceProxy;
};

class CSPHPersistenceProxy {
public:
    static void release(const char *) __asm__("FUN_08719578");
    void addListener(int, CSPHPersistenceListener *) __asm__("FUN_087195f0");
    void removeListener(CSPHPersistenceListener *) __asm__("FUN_08719618");
};

class TDiagPersistenceAgent : public CSPHPersistenceListener {
public:
    void notify(int &value, int value2) __asm__("FUN_088c87b4");

    CSPHPersistenceProxy *m_persistenceProxy;
};

extern const CHBTraceInfo traceDestructor __asm__("d_09d01378");
extern const char sPersistencePresCtrl[] __asm__("s_0969f944");

CTDiagPersistenceAgent::~CTDiagPersistenceAgent()
{
    CHBTrace trace(&traceDestructor);
    CSPHPersistenceProxy *persistenceProxy = m_persistenceProxy;
    if (persistenceProxy) {
        persistenceProxy->removeListener(this);
        CSPHPersistenceProxy::release(sPersistencePresCtrl);
    }
}

void TDiagPersistenceAgent::notify(int &value, int value2)
{
    if (!value) {
        value = 1;
        m_persistenceProxy->addListener(value2, this);
    }
}
