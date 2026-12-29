/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDLFileCopy.h"

void CASWDLFileCopy::writeCheckpoints()
{
    if (m_checkpoint.m_isPending) {
        if (!writeCheckpoint(m_checkpoint, 0))
            reportError(137);
        m_checkpoint.m_isPending = 0;
    }
    if (m_crcCheckpoint.m_isPending) {
        if (!writeCheckpoint(m_crcCheckpoint, 1))
            reportError(137);
        m_crcCheckpoint.m_isPending = 0;
    }
}
