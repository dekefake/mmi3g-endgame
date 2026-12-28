/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#define MAPNAME_FILE "s_09a00120"
#include "CGMapNameIconWithText.h"

static inline void setSum(SGMapNamePoint &to, const SGMapNamePoint &a, const SGMapNamePoint &b)
{
    int sum = a.m_x + b.m_x;
    int x = sum;
    sum = a.m_y + b.m_y;
    to.m_y = sum;
    to.m_x = x;
}

void CGMapNameIconWithText::move(const SGMapNamePoint &offset)
{
    CGMapNameIcon::move(offset);
    unsigned char i = 0;
    do {
        setSum(m_labels[i].m_position, m_position, m_textOffsets[i]);
        i++;
    } while (i < m_labelCount);
}
