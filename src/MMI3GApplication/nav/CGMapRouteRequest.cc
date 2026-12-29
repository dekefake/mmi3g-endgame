/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */

#include "CGNavDCHelperRT2.h"

int CGMapRouteRequest::color() const
{
    return m_color;
}

int CGMapRouteRequest::nightColor() const
{
    return m_nightColor;
}
