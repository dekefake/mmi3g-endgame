/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */

#include "SotVectorInfo.h"

int SotVectorInfo::isRestricted() const
{
    return m_isRestricted;
}

int SotVectorInfo::kind() const
{
    return m_kind;
}
