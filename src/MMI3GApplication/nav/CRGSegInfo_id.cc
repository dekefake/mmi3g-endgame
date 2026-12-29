/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRGSegInfo.h"

int CRGSegInfo::id()
{
    if (!m_valid) {
        load();
        if (!m_valid)
            return 0;
    }
    return m_record.m_0;
}
