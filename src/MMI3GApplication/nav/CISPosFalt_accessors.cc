/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#include "CISPos.h"

int CISPosFalt::getOffset()
{
    return m_offset + 0.5f;
}

void CISPosFalt::setMatchValue(int value)
{
    if (m_match.m_mean < 360 - value)
        m_match.raise(value);
}
