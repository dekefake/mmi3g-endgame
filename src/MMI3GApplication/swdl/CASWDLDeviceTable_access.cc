/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CASWDownloadCtrlDataContainerClient.h"

int CASWDLDeviceTable::count() const
{
    return m_count;
}

int CASWDLModuleTable::count() const
{
    return m_count;
}
