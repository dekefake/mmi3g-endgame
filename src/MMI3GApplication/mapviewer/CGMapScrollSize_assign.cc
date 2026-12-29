/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMap2DCtrl.h"

CGMapScrollSize &CGMapScrollSize::operator=(const CGMapScrollSize &other)
{
    if (&other != this) {
        m_width = other.m_width;
        m_height = other.m_height;
    }
    return *this;
}
