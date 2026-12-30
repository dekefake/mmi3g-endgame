/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CISPos.h"

int CISPosReader::isValid() const
{
    return m_isValid;
}

int CISPosReader::size() const
{
    return m_size;
}
