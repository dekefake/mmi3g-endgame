/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CMostArrayProperty.h"

void CMostArrayProperty::setPartial(int partial)
{
    m_8c[11] = 255;
    if (partial)
        m_8c[12] = 1;
    else
        m_8c[12] = partial;
}
