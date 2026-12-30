/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavDeviceRouteCtrl.h"

unsigned short deletedRoute(const void *function) __asm__("FUN_08e00b00");
int requestCriteria(CSNCNavRouteProxy *proxy, CSNCNavRouteClient *client, const CMostHandle &handle,
    unsigned short route) __asm__("FUN_081d2fb4");

void CNavDeviceRouteCtrl::requestRouteDelete(const CMostHandle &handle)
{
    unsigned short route = deletedRoute((const char *)m_fblock + 24200);
    CNavDeviceRouteCtrl *self = this;
    CSNCNavRouteClient *client = self;
    requestCriteria(m_proxy, client, handle, route);
}
