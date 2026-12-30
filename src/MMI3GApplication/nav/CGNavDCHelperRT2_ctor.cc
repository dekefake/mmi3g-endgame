/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CGNavDCHelperRT2ObjectC1Ev=0x08da7950 _ZN13CGNavDCHelperC2Ev=0x08da8ed4 _ZTV22CGNavDCHelperRT2Object=0x0984d9fc _ZN16CGMapRouteStatesC1Ev=0x081138a8 _ZN17CGNavWaypointListC1Ev=0x08da77e8 */
#include "CGNavDCHelperObject.h"

void *operator new(unsigned size) throw();

extern const char deviceName[] __asm__("s_0984dae4");

CGNavDCHelperRT2Object::CGNavDCHelperRT2Object()
    : m_routeProxy(CGNavMapDeviceProxy::getInstance(deviceName))
{
    registerClient();
    m_routeProxy->requestNotification(0xc0000034, this);
    m_isDrivenLeft = CGNavConfiguration::instance()->isDrivenLeft();
}

CGNavPositionSource *createCGNavDCHelperRT2Object() __asm__("FUN_08da5dbc");
CGNavPositionSource *createCGNavDCHelperRT2Object()
{
    return new CGNavDCHelperRT2Object;
}
