/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV12CGNavAppRGSM=0x093f39ac _ZN24CGNavAppPersistentHandleD1Ev=0x0813718c _ZN24CGNavAppPersistentHandleC1ERKiRK9CHBStringP19CGNavAppPersistencei=0x08137fac _ZN23CGNavAppPersistentRouteD1Ev=0x08137154 _ZN23CGNavAppPersistentRouteC1ERK9CNavRouteRK9CHBStringP19CGNavAppPersistencei=0x08137f54 _ZN23CGNavAppPersistentCountD1Ev=0x08137134 _ZN23CGNavAppPersistentCountC1ERKjRK9CHBStringP19CGNavAppPersistencei=0x08137f10 _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN22CSGNavAppEventListenerC2Ev=0x08108aec _ZN22CGNavAppPersistentFlagD1Ev=0x08137114 _ZN22CGNavAppPersistentFlagC1ERKiRK9CHBStringP19CGNavAppPersistencei=0x08137ecc _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN20CGNavAppStateMachineC2EP12CGNavAppImpl=0x08150b8c _ZN19CGNavAppRGInterfaceC2Ev=0x081370fc _ZN12CGNavAppRGSMD1Ev=0x08138414 _ZN12CGNavAppRGSMD0Ev=0x08138190 _ZN12CGNavAppRGSMC1EP12CGNavAppImpl=0x08138680 _ZdlPv=0x0807e414 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN15CNavRouteOptionC1Ev=0x0833d098 _ZN15CNavRouteOptionD1Ev=0x0833d48c _ZN9CNavRouteC1Ev=0x0833eed4 _ZN9CNavRouteD1Ev=0x0833edd4 _ZTV19CGNavAppRGInterface=0x093f3af8 */
#include "CGNavAppStateMachines.h"

void *operator new(unsigned size) throw();

extern const char s_isGuidanceActive[] __asm__("s_093f3d4c");
extern const char s_reachedDestinations[] __asm__("s_093f3d60");
extern const char s_currentRoute[] __asm__("s_093f3d74");
extern const char s_routeHandle[] __asm__("s_093f3d84");
extern const char s_cGNavAppRGSMCreated[] __asm__("s_093f3d90");
extern const char s_cGNavAppRGSMDestroyed[] __asm__("s_093f3d34");
extern const CHBTraceInfo traceStatemachineRG __asm__("d_09a6daec");
CGNavAppRGInterface::CGNavAppRGInterface()
{
}


CGNavAppRGSM::CGNavAppRGSM(CGNavAppImpl *ctrl)
    : CGNavAppStateMachine(ctrl),
      m_isBootstrapped(0),
      m_isGuidanceActive(0, s_isGuidanceActive, m_ctrl->getPersistence(), 1),
      m_reachedDestinations(0, s_reachedDestinations, m_ctrl->getPersistence(), 1),
      m_currentRoute(CNavRoute(), s_currentRoute, m_ctrl->getPersistence(), 1),
      m_routeHandle(0, s_routeHandle, m_ctrl->getPersistence(), 1),
      m_signPostState(0),
      m_prepareState(0),
      m_preparedRouteHandle(0),
      m_ignoreRouteUpdate(1)
{
    CHBTrace trace(&traceStatemachineRG);
    m_ctrl->getNav()->requestNotification(0xc0000020, this);
    m_ctrl->getNav()->requestNotification(0xc0000001, this);
    m_ctrl->getNav()->requestNotification(0xc000000d, this);
    m_ctrl->getNav()->requestNotification(0xc0000005, this);
    m_ctrl->getNav()->requestNotification(0xc0000003, this);
    m_ctrl->getNav()->requestNotification(0xc0000014, this);
    m_ctrl->getNav()->requestNotification(0xc0000004, this);
    m_ctrl->getNav()->requestNotification(0xc0000039, this);
    m_ctrl->getNav()->requestNotification(0xc0000000, this);
    m_ctrl->getNav()->requestNotification(0xc0000026, this);
    m_ctrl->getNav()->requestNotification(0xc0000002, this);
    m_ctrl->getNav()->requestNotification(0xc0000010, this);
    m_ctrl->getNav()->requestNotification(0xc000000c, this);
    m_ctrl->getNav()->requestNotification(0xc0000043, this);
    m_ctrl->getNav()->requestNotification(0xc000003f, this);
    m_ctrl->getNav()->requestNotification(0xc000000b, this);
    m_ctrl->getNav()->requestNotification(0xc0000032, this);
    m_ctrl->getNav()->requestNotification(0xc0000033, this);
    m_ctrl->getNav()->requestNotification(0xc0000034, this);
    m_ctrl->getPersistence()->addClient(this);
    if (trace.isEnabled(64))
        trace.debug(s_cGNavAppRGSMCreated);
}

CGNavAppRGSM::~CGNavAppRGSM()
{
    CHBTrace trace(&traceStatemachineRG);
    m_ctrl->getNav()->cancelNotification(0xc0000020, this);
    m_ctrl->getNav()->cancelNotification(0xc0000001, this);
    m_ctrl->getNav()->cancelNotification(0xc000000d, this);
    m_ctrl->getNav()->cancelNotification(0xc0000005, this);
    m_ctrl->getNav()->cancelNotification(0xc0000003, this);
    m_ctrl->getNav()->cancelNotification(0xc0000014, this);
    m_ctrl->getNav()->cancelNotification(0xc0000004, this);
    m_ctrl->getNav()->cancelNotification(0xc0000039, this);
    m_ctrl->getNav()->cancelNotification(0xc0000000, this);
    m_ctrl->getNav()->cancelNotification(0xc0000026, this);
    m_ctrl->getNav()->cancelNotification(0xc0000002, this);
    m_ctrl->getNav()->cancelNotification(0xc0000010, this);
    m_ctrl->getNav()->cancelNotification(0xc000000c, this);
    m_ctrl->getNav()->cancelNotification(0xc0000043, this);
    m_ctrl->getNav()->cancelNotification(0xc000003f, this);
    if (m_ctrl->isRouteCalculationAvailable()) {
        m_ctrl->getNav()->cancelNotification(0xc0000034, this);
        m_ctrl->getNav()->cancelNotification(0xc0000035, this);
    } else {
        m_ctrl->getNav()->cancelNotification(0xc0000021, this);
    }
    m_ctrl->getNav()->cancelNotification(0xc000000b, this);
    m_ctrl->getNav()->cancelNotification(0xc0000032, this);
    m_ctrl->getNav()->cancelNotification(0xc0000033, this);
    if (trace.isEnabled(64))
        trace.debug(s_cGNavAppRGSMDestroyed);
}

class CNavigationAppConfig {
public:
    CGNavAppRGInterface *createRGSM(CGNavAppImpl *ctrl) __asm__("FUN_08126d94");
};

CGNavAppRGInterface *CNavigationAppConfig::createRGSM(CGNavAppImpl *ctrl)
{
    return new CGNavAppRGSM(ctrl);
}
