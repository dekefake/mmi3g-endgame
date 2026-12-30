/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CAddressbookQueries.h"

int CAddressbookListEntry::get8() const
{
    return m_8;
}

void *CAddressbookListEntry::addr16()
{
    return &m_name;
}

int CAddressbookListEntry::get28() const
{
    return m_28;
}

int CAddressbookListEntry::get32() const
{
    return m_32;
}
