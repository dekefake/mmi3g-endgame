/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGSharedSurface11tryAllocateEP15CGSurfaceRegionRK11CScreenSize=0x08d11e1c _ZN15CGSharedSurface5resetEv=0x08d118c8 */
#include "CGGRSurfaceAllocator.h"

extern const char textSurfaceAllocatorFile[] __asm__("s_098307a8");

void CGSharedSurface::allocate(CGSurfaceRegion *region, const CScreenSize &size)
{
    if (region->isAllocated())
        hbAssertFailed(134, textSurfaceAllocatorFile);
    tryAllocate(region, size);
    if (!region->isAllocated()) {
        reset();
        tryAllocate(region, size);
    }
}
