/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN26CGGdbRoutePositionProviderD1Ev=0x08c9839c _ZN26CGGdbRoutePositionProviderD0Ev=0x08c983a8 _ZTV26CGGdbRoutePositionProvider=0x098106e4 _ZdlPv=0x0807e414 */
#include "CGGdbMostRouteProvider.h"

CGGdbRoutePositionProvider::~CGGdbRoutePositionProvider()
{
}

bool CGGdbRoutePositionProvider::getPosition()
{
    return false;
}

bool CGGdbRoutePositionProvider::requestSetPositionUpdateFrequency(unsigned)
{
    return false;
}
