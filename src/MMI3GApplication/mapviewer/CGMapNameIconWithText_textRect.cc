/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGMapNameRectC1ERK14SGMapNamePointRK13SGMapNameSize=0x080bc2a0 */
#define MAPNAME_FILE "s_09a008a8"
#include "CGMapNameIconWithText.h"

void CGMapNameIconWithText::textRect(CGMapNameRect *rect)
{
    for (unsigned char i = 0; i < labelCount(); i++) {
        const SGMapNamePoint &position = m_labels[i].m_position;
        const CGMapNameRect &area = m_labels[i].m_rect;
        int left = position.m_x + area.x();
        int top = position.m_y + area.y();
        int right = left + area.width();
        int bottom = top + area.height();
        if (i == 0)
            *rect = CGMapNameRect(SGMapNamePoint(left, top), SGMapNameSize(right - left + 1, bottom - top + 1));
        else
            rect->unite(CGMapNameRect(SGMapNamePoint(left, top), SGMapNameSize(right - left + 1, bottom - top + 1)));
    }
}
