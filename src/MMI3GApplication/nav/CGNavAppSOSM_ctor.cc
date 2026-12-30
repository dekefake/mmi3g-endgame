/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV12CGNavAppSOSM=0x093f2dfc _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN22CSGNavAppEventListenerC2Ev=0x08108aec _ZN20CGNavAppStateMachineC2EP12CGNavAppImpl=0x08150b8c _ZN19CGNavAppSOInterfaceC2Ev=0x08135ef0 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN12CNavPositionC1Ev=0x0833c870 _ZN12CGNavAppSOSMC1EP12CGNavAppImpl=0x08136740 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGNavAppStateMachines.h"

void *operator new(unsigned size) throw();

extern const char s_cGNavAppSOSMCreated[] __asm__("s_093f36ec");
extern const CHBTraceInfo traceStatemachineSO __asm__("d_09a6dad4");

CGNavAppSOSM::CGNavAppSOSM(CGNavAppImpl *ctrl)
    : CGNavAppStateMachine(ctrl),
      m_timer(this),
      m_interval(0),
      m_updateId(0),
      m_requestSignpost(0),
      m_optionFlags(0)
{
    CHBTrace trace(&traceStatemachineSO);
    m_ctrl->getNav()->requestNotification(0xc000000a, this);
    m_ctrl->getNav()->requestNotification(0xc000002b, this);
    m_ctrl->getNav()->requestNotification(0xc000000b, this);
    if (trace.isEnabled(64))
        trace.debug(s_cGNavAppSOSMCreated);
}

class CNavigationAppConfig {
public:
    CGNavAppSOInterface *createSOSM(CGNavAppImpl *ctrl) __asm__("FUN_08126ea4");
};

CGNavAppSOInterface *CNavigationAppConfig::createSOSM(CGNavAppImpl *ctrl)
{
    return new CGNavAppSOSM(ctrl);
}
