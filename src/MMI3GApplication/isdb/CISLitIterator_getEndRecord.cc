/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISLitIterator.h"

int CISLitIterator::getEndRecord() const
{
    if (~m_index.m_text < 0)
        return m_recordNumber + m_index.m_text + 1;
    return m_recordNumber + 1;
}
