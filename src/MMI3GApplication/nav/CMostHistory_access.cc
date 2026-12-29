/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CMostScreens.h"

void CMostHistory::init(char *entries, int capacity)
{
    m_entries = entries;
    m_capacity = capacity;
    m_size = 0;
}
