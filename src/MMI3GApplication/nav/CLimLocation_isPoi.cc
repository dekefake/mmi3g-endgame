/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/navcore/names -Isrc/MMI3GApplication/hb */
#include "CLimLocation.h"

int CLimLocation::isPoi() const
{
    return m_poiType != 0;
}
