/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGNavAppCtrl.h"

int hbListCheckRemove(const void *list, int first, int last, int line) __asm__("FUN_08084924");

void CGNavAppRouteList::remove(int first, int last)
{
    if (!hbListCheckRemove(this, first, last, 779))
        return;
    for (int i = last + 1, j = first; i < m_count; j++, i++)
        m_items[j] = m_items[i];
    m_count += first - last - 1;
}
