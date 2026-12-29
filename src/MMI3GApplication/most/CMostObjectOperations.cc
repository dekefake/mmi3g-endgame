/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095df260 .LC1=0x095df2b0 */
#include "CHBTrace.h"

class CPResourcePrioManagerDevImpl;
class CPrioChannels;
class CPrioListener;

class CPResourcePrioManagerDevImpl {
public:
    void release(const unsigned char &channel, const int &state) __asm__("FUN_08743f44");

    int m_0[180];
    CPrioListener *m_720;
    CPrioChannels *m_724;
};

class CPrioChannels {
public:
    void release(unsigned char channel) __asm__("FUN_09034590");
};

class CPrioListener {
public:
    void release(unsigned char channel) __asm__("FUN_0874aee4");
};

extern CHBTraceInfo traceCPResourcePrioManager __asm__("d_09cf6c78");

void CPResourcePrioManagerDevImpl::release(const unsigned char &channel, const int &state)
{
    CHBTrace trace(&traceCPResourcePrioManager);
    trace.info("CPResourcePrioManagerDevImpl::onSyncChannelsAvailableUpdate(): Channels: %d.", channel);
    if (state == 2 && m_724 && m_720) {
        m_724->release(channel);
        m_720->release(channel);
    } else {
        trace.error("CPResourcePrioManagerDevImpl::onSyncChannelsAvailableUpdate(): %p %p", m_724, m_720);
    }
}
