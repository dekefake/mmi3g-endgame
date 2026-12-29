/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISGdbLitDirectory.h"

static inline void resetCursors(CISLitCursorTable *cursors)
{
    cursors->m_amount = 0;
}

int CISGdbLitBlock::recover(int addressDifference)
{
    if (m_data + addressDifference != (char *)(this + 1))
        return 0;
    m_data += addressDifference;
    resetCursors(&m_cursors);
    return 1;
}
