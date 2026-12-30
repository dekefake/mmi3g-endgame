/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x099e29dc .LC1=0x099e2a24 */
#include "CHBTrace.h"

#pragma interface

extern const CHBTraceInfo traceNetworkMaster __asm__("d_09d833c8");

class CShutDownStateProperty
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void prepare();
    int setState(int state) __asm__("FUN_09210be0");
    void reset() __asm__("FUN_08741d84");
    int send() __asm__("FUN_08099b1a");

    void setValid()
    {
        m_84 = 0;
        m_132 = 1;
        send();
    }

    int m_4[20];
    int m_84;
    int m_88[11];
    int m_132;
};

class CAudiNetworkMaster
{
public:
    int m_0[565];
    CShutDownStateProperty m_shutDownState;
};

class CPDeviceAudiNetworkMasterImpl
{
public:
    void broadcastShutDownState(int state) __asm__("FUN_09211488");
    int m_0[27];
    CAudiNetworkMaster *m_master;
    int m_112[2];
    int m_state;
};

void CPDeviceAudiNetworkMasterImpl::broadcastShutDownState(int state)
{
    CHBTrace trace(&traceNetworkMaster);
    trace.info("CPDeviceAudiNetworkMasterImpl::broadcastShutDownState - State: 0x%02X", (unsigned char)state);
    m_state = state;
    CShutDownStateProperty *property = &m_master->m_shutDownState;
    property->prepare();
    if (!property->setState(state)) {
        trace.info("CPDeviceAudiNetworkMasterImpl- broadcastShutDownStateOnMost- "
                   "setShutDownStateOnMost_State failed");
    } else {
        property->reset();
        property->setValid();
    }
}
