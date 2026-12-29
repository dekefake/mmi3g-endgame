/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CStreamData.h"

int CDirectoryBlock::getKind() const
{
    return m_kind;
}
