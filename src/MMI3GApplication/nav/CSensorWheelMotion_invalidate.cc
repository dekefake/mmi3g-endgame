/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorWheelMotion.h"

void CSensorWheelMotion::invalidate()
{
    m_isValid = 0;
    m_distance = 0.0f;
}
