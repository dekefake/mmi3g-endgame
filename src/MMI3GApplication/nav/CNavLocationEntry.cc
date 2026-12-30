/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CNavLocation.h"

int CNavLocationEntry::getFormat() const
{
    return m_format;
}

void CNavLocationEntry::setSubtype(int subtype)
{
    m_format = subtype;
}
