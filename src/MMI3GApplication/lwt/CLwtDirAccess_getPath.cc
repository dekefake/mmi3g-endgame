/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hb */
#include "CLwtDirAccess.h"

const char *CLwtDirAccess::getPath() const
{
    if (m_path[0])
        return m_path;
    return 0;
}
