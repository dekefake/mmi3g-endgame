/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHRINode.h"

int CHRIWay::number() const
{
    return m_data[11] == 1 ? 3 : m_data[2];
}
