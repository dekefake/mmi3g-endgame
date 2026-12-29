/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CMostScreens.h"

void CMostScreens::selectPage(int page)
{
    m_page = page;
    traceScreens(this, page, 103, 0, 0);
}
