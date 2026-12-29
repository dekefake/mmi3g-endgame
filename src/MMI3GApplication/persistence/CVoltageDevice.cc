/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CIOCPresCtrlVersions.h"

CVoltageAccess *CVoltageDevice::access()
{
    return &m_access;
}

CCableAccess *CCableDevice::access()
{
    return &m_access;
}
