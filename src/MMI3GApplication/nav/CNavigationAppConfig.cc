/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CNavigationSubsystemC1EPviiiiiiiii=0x0814b5f0 _ZN15CRouteSubsystemC1EiiPvPFvS0_E=0x0814d7e4 */
#include "CPNavAudiNG3App.h"

void routeCallback(void *context) __asm__("FUN_0814dbe8");

CSubsystemInterface *CNavigationAppConfig::createNavigationSubsystem(void *config)
{
    return new CNavigationSubsystem(config, 0, 1, 1, 1, 1, 0, 0, 0, 0);
}

CSubsystemInterface *CNavigationAppConfig::createRouteSubsystem(void *config)
{
    return new CRouteSubsystem(0, 50, config, routeCallback);
}
