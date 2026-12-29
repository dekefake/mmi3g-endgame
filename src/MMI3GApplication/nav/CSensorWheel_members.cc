/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CSensorWheel.h"

unsigned short CSensorWheel::get20() const
{
    return m_time;
}
