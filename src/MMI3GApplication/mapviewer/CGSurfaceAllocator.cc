/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGGRSurfaceAllocator.h"

void CGSurfaceAllocator::set20(int value)
{
    m_configuration = value;
}
