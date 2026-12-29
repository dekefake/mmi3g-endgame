/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CGrmSendOption.h"

unsigned CRouteInfoTypes::count() const
{
    return m_count;
}

unsigned CSectionTypes::count() const
{
    return m_count;
}
