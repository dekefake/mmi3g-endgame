/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapProjection.h"

float CGMapProjection::pitch() const
{
    return m_pitch;
}

float CGMapProjection::distance() const
{
    return m_farPlane;
}
