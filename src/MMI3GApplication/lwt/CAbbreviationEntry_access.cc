/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */

#include "CAbbreviationEntry.h"

int CAbbreviationEntry::isPrefix() const
{
    return m_4;
}

int CAbbreviationEntry::isPostfix() const
{
    return m_8;
}
