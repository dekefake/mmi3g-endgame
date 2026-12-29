/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISLitSearch.h"

int CISLitSearch::getType() const
{
    return m_entries[m_current].m_type;
}

int CISLitSearch::isNumberOpen() const
{
    return 2 >= (unsigned)(m_entries[m_current].m_kind - 4);
}

const CISLitSearchEntry *CISLitSearch::getEntry(int index) const
{
    if (index >= 0 && m_amount > index & index <= 39)
        return &m_entries[index];
    return &m_entries[39];
}
