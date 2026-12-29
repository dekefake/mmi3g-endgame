/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTmcRdsDriver.h"

void CTmcRdsDriver::selection(int x)
{
    int result;
    if (x <= 3)
        result = x;
    else
        result = 3;
    if (m_level < result)
        m_level = result;
}
