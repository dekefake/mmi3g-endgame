/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CISPos.h"

IPathJunction *CISPosJunctionPointer::get() const
{
    return m_junction;
}
