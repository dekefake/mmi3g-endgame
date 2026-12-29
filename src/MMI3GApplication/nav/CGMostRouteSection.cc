/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */

#include "CGNavDevRTSM_lists.h"

int CGMostRouteSection::isExpandable() const
{
    return m_expandable;
}
