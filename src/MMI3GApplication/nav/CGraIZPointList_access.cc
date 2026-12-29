/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */

#include "CGraIZLists.h"

unsigned int CGraIZPointList::count() const
{
    return m_count;
}
