/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV12CGNavAppRISM=0x093f6bac _ZN23CGNavAppPersistentRouteC1ERK9CNavRouteRK9CHBStringP19CGNavAppPersistencei=0x08137f54 _ZN22CSGNavAppEventListenerC2Ev=0x08108aec _ZN22CGNavAppPersistentFlagC1ERKiRK9CHBStringP19CGNavAppPersistencei=0x08137ecc _ZN20CGNavAppStateMachineC2EP12CGNavAppImpl=0x08150b8c _ZN19CGNavAppRIInterfaceC2Ev=0x0813ad28 _ZN12CGNavAppRISMC1EP12CGNavAppImpl=0x0813bc00 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN15CNavRouteOptionC1Ev=0x0833d098 _ZN19CNavLocationDetailsC1Ev=0x08345418 _ZN9CNavRouteC1Ev=0x0833eed4 _ZN9CNavRouteD1Ev=0x0833edd4 */
#include "CGNavAppStateMachines.h"

void *operator new(unsigned size) throw();

extern const char s_rICResumeGuidance[] __asm__("s_093f6f84");
extern const char s_rICPreviousRoute[] __asm__("s_093f6f98");
extern const char s_cGNavAppRISMCreated[] __asm__("s_093f6fac");
extern const CHBTraceInfo traceStatemachineRI __asm__("d_09a6db04");

CGNavAppRISM::CGNavAppRISM(CGNavAppImpl *ctrl)
    : CGNavAppStateMachine(ctrl),
      m_hasLocation(0),
      m_isBusy(0),
      m_isTransformed(0),
      m_useLocation(0),
      m_state(0),
      m_resumeGuidance(0, s_rICResumeGuidance, m_ctrl->getPersistence(), 1),
      m_previousRoute(CNavRoute(), s_rICPreviousRoute, m_ctrl->getPersistence(), 1)
{
    CHBTrace trace(&traceStatemachineRI);
    if (trace.isEnabled(64))
        trace.debug(s_cGNavAppRISMCreated);
    m_ctrl->setRIC_Status(0);
    m_ctrl->getNav()->requestNotification(0xc0000037, this);
    m_ctrl->getNav()->requestNotification(0xc0000038, this);
}

class CNavigationAppConfig {
public:
    CGNavAppRIInterface *createRISM(CGNavAppImpl *ctrl) __asm__("FUN_08126dd0");
};

CGNavAppRIInterface *CNavigationAppConfig::createRISM(CGNavAppImpl *ctrl)
{
    return new CGNavAppRISM(ctrl);
}
