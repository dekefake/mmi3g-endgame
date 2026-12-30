/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGRLineRenderer.h"

int SGGRPointDelta::largest() const
{
    return m_x * m_x + m_y * m_y;
}
