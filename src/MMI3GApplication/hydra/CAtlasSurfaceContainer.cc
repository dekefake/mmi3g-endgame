/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15COrionContainerD2Ev=0x08cdf6c8 _ZTV19CAtlasBaseContainer=0x0980adf0 _ZN22CAtlasSurfaceContainerD1Ev=0x08c8c558 _ZN22CAtlasSurfaceContainerD0Ev=0x08c8c574 _ZTV22CAtlasSurfaceContainer=0x0980ae00 _ZdlPv=0x0807e414 */
#include "CAtlasSurfaceContainer.h"

inline CAtlasBaseContainer::~CAtlasBaseContainer()
{
    CGnTraceNull trace;
}

CAtlasSurfaceContainer::~CAtlasSurfaceContainer()
{
    CGnTraceNull trace;
}
