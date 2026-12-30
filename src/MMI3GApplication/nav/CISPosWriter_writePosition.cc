/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "CISPos.h"

int CISPosWriter::writePosition(const CISPosGeo &position)
{
    if (writeLong(position.m_x)) {
        if (writeLong(position.m_y))
            return 1;
    }
    return 0;
}
