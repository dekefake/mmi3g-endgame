/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09934870 .LC1=0x0993487c */
#pragma interface

#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo traceNavPersistence __asm__("d_09d76ad0");

class CNavPersistenceClient {
public:
    virtual void stateChanged(int state);
};

class CNavPersistenceRegistry {
public:
    void registerName(const CHBString &name) __asm__("FUN_08529688");
};

class CPNavPersistenceStorage {
public:
    void setClient(CNavPersistenceClient *client) __asm__("FUN_08f766a8");
    void enable() __asm__("FUN_08f76720");

private:
    int m_0[32];
    int m_isEnabled;
    CNavPersistenceClient *m_client;
    CHBString m_name;
    int m_140[7];
    CNavPersistenceRegistry *m_registry;
};

void CPNavPersistenceStorage::setClient(CNavPersistenceClient *client)
{
    CHBTrace trace(&traceNavPersistence);
    trace.info("setClient");
    m_client = client;
    if (m_isEnabled) {
        if (client) {
            m_registry->registerName(m_name);
            m_client->stateChanged(2);
        }
    }
}

void CPNavPersistenceStorage::enable()
{
    CHBTrace trace(&traceNavPersistence);
    trace.info("enable");
    m_isEnabled = 1;
    if (m_client) {
        m_registry->registerName(m_name);
        m_client->stateChanged(2);
    }
}
