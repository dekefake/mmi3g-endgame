/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNdrTelegram.h"

const char *CNdrTelegram::value()
{
    if (m_data && m_size > 24)
        return &m_data[24];
    return 0;
}
