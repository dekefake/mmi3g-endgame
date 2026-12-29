/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotAcdCDConfig.h"

int SotAcdCDFile::isPresent() const
{
    return m_mode == 2 || m_mode == 4 || !m_mode;
}
