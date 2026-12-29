/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

enum { UPD_ID_RESPONSE_UNFREEZE_CONFIRMED = -2147483636, SCANNER_ON = 1, SCANNER_CONFLICT };

extern const CHBTraceInfo traceMapEvents __asm__("d_09d0ecd4");
extern const CHBTraceInfo traceConflict __asm__("d_09d0fdf4");
extern const CHBTraceInfo traceStoreRegistry __asm__("d_09d0fc78");
extern const char unfreezeConfirmedText[] __asm__("s_09835130");
extern const char conflictTimeoutText[] __asm__("s_098551c4");
extern const char storeRegistryText[] __asm__("s_09852c64");

class CHBProxy;

struct SMapEvent {
    int m_0[7];
    int m_id;
};

class CGDummyMapEventConsumer {
public:
    void processEvent(const SMapEvent *event) __asm__("FUN_08d40044");
};

class CGDeviceScanner {
public:
    void onConflictTimeout() __asm__("FUN_08ddcf4c");
    void startScan() __asm__("FUN_08ddcd44");

private:
    int m_0[20];
    int m_state;
};

int storeRegistry(CHBProxy *proxy, const int *client, const void *registry) __asm__("FUN_08deed04");

class CGNetworkMasterDiagnostics {
public:
    int storeDefaultRegistry(const void *registry) __asm__("FUN_08dd6590");

private:
    int m_0[39];
    int m_client[5];
    CHBProxy *m_proxy;
};

void CGDummyMapEventConsumer::processEvent(const SMapEvent *event)
{
    CHBTrace trace(&traceMapEvents);
    if (event->m_id == UPD_ID_RESPONSE_UNFREEZE_CONFIRMED)
        trace.info(unfreezeConfirmedText);
}

int CGNetworkMasterDiagnostics::storeDefaultRegistry(const void *registry)
{
    int isStored = 1;
    CHBTrace trace(&traceStoreRegistry);
    if (m_proxy) {
        trace.info(storeRegistryText);
        storeRegistry(m_proxy, m_client, registry);
    } else {
        isStored = 0;
    }
    return isStored;
}

void CGDeviceScanner::onConflictTimeout()
{
    CHBTrace trace(&traceConflict);
    if (m_state == SCANNER_CONFLICT) {
        trace.info(conflictTimeoutText);
        m_state = SCANNER_ON;
        startScan();
    }
}
