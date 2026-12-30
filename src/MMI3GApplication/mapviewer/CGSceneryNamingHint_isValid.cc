/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGSceneryGeometry.h"

int CGSceneryNamingHint::isValid() const
{
    return (m_name | m_length) != 0;
}
