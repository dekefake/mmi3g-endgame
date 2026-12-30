/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBVariant.h"

void CHBVariant::setChar(int value)
{
    release();
    m_type = 2;
    m_int = value != 0;
}
