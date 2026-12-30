/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapLineStyles.h"

CGMapLineFlags &CGMapLineFlags::operator=(const CGMapLineFlags &other)
{
    if (this != &other) {
        m_value[0] = other.m_value[0];
        m_value[1] = other.m_value[1];
    }
    return *this;
}
