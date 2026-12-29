/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
#include "CGMapStylePoint.h"

int assignArea(int *target, const CScreenRect &area) __asm__("FUN_080bbd40");

struct STextImage {
    int m_kind;
    int m_4;
    unsigned m_color;
    int m_12[2];
    int m_area[4];
    int m_horizontal;
    int m_vertical;
    int m_first;
    int m_last;
    int m_isOpaque;
    const CGMapFont *m_font;
};

STextImage *appendTextImage(CGMapStyleImageInitializer *images) __asm__("FUN_092710a8");

void CGMapStyleImageInitializer::addText(const CGMapFont *font, unsigned color, const CScreenRect &area,
    int horizontal, int vertical, int first, int last, int isOpaque)
{
    STextImage *image = appendTextImage(this);
    if (image) {
        assignArea(image->m_area, area);
        image->m_font = font;
        image->m_color = color;
        image->m_horizontal = horizontal;
        image->m_vertical = vertical;
        image->m_isOpaque = isOpaque;
        image->m_first = first;
        image->m_last = last;
        image->m_kind = 2;
    }
}
