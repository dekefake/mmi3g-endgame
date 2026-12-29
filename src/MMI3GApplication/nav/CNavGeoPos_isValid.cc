/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavLocation.h"

int CNavGeoPos::isValid() const
{
    return m_latitude != 0 || m_longitude != 0;
}
