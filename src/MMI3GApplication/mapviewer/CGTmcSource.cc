/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CGTmcRenderer.h"

int CGTmcSource::isEnabled() const
{
    return m_enabled;
}

int CGTmcSource::version() const
{
    return m_version;
}
