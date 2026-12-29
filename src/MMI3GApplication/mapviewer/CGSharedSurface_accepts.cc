/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGRSurfaceAllocator.h"

int CGSharedSurface::accepts(int format, int flags) const
{
    return format == m_format && flags == m_flags;
}
