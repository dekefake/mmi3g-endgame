/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "xacHouse.h"

char *xacGetNameChunk(int chunk) __asm__("FUN_08eb3c24");

int xacRefreshHouse(SXacHouse *house)
{
    const char *base;
    if (!house)
        return -1;
    base = xacGetNameChunk(house->m_chunk);
    if (base && house->m_version > 1) {
        house->m_index = base + house->m_24;
        house->m_base = base + house->m_12;
        return 0;
    }
    return -1;
}
