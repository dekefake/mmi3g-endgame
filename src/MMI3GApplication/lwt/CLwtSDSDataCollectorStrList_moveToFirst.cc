/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hb */
#include "CLwtSDSDataCollectorStrList.h"

int CLwtSDSDataCollectorStrList::moveToFirst()
{
    if (m_amount <= 0)
        return 0;
    if (!m_items || !*m_items)
        return 0;
    m_item = m_items;
    m_index = 1;
    return 1;
}
