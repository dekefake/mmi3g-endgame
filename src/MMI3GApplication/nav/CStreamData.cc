/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CStreamData.h"

const char *CStreamData::getEnd() const
{
    return m_end;
}

const char *CStreamData::getPosition() const
{
    return m_position;
}
