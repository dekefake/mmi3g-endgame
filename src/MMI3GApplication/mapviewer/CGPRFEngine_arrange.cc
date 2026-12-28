/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 __fpscr_values=0x09a61230 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGPRFEngine.h"

extern const char fileName[] __asm__("s_0982e354");

static inline int nextX(const CGPRFGlyph &glyph)
{
    const CScreenPoint &origin = glyph.m_origin;
    int x = origin.m_x;
    x += static_cast<int>(glyph.m_direction.m_x);
    return x;
}

static inline int right(const CGPRFGlyph &glyph)
{
    int x = glyph.m_position.m_x;
    x += glyph.m_width - 1;
    return x;
}

static inline int inkWidth(const CGPRFGlyph &glyph) { return glyph.m_width - glyph.m_position.m_x; }

int CGPRFEngine::arrange(CGPRFGlyph *glyphs, int count, const CScreenRect &area, const CScreenPoint &first, const CScreenPoint &last, unsigned flags) const
{
    if (!glyphs || !m_font)
        return count;
    CScreenPoint start(first);
    CScreenPoint end(last);
    CGPRFGlyph *glyph;
    int code = TwoDotLeader;
    if ((flags >> 1 & 1) && !m_font->hasGlyph(TwoDotLeader))
        code = Ellipsis;
    if ((flags >> 1 & 1) && end.m_x - start.m_x + 1 > area.m_size.m_width && m_font->hasGlyph(static_cast<UInt16>(code))) {
        CGPRFGlyph ellipsis;
        m_font->createGlyph(static_cast<UInt16>(code), ellipsis, 0, 1, 0, 0);
        for (int i = 0; i < count; i++) {
            glyph = &glyphs[i];
            int endX = nextX(*glyph) + inkWidth(ellipsis) - 1;
            if (endX - start.m_x >= area.m_size.m_width) {
                *glyph = ellipsis;
                glyph->m_code = static_cast<UInt16>(code);
                if (i > 0)
                    glyph->m_position.m_x = nextX(glyphs[i - 1]);
                end.m_x = right(*glyph);
                count = i + 1;
                break;
            }
        }
    }
    glyph = 0;
    CScreenPoint offset(0, 0);
    switch (static_cast<unsigned>(m_horizontal)) {
    case AlignCenter:
        offset.m_x = (area.m_size.m_width - (end.m_x - start.m_x)) / 2 + (area.m_position.m_x - start.m_x);
        break;
    case AlignLeft:
        offset.m_x = area.m_position.m_x - start.m_x;
        break;
    case AlignRight:
        offset.m_x = area.m_position.m_x + area.m_size.m_width - end.m_x - 1;
        break;
    default:
        hbAssertFailed(480, fileName);
        break;
    }
    switch (static_cast<unsigned>(m_vertical)) {
    case AlignMiddle:
        offset.m_y = (area.m_size.m_height - (end.m_y - start.m_y)) / 2 + (area.m_position.m_y - start.m_y);
        break;
    case AlignTop:
        offset.m_y = area.m_position.m_y - start.m_y;
        break;
    case AlignBottom:
        offset.m_y = area.m_position.m_y + area.m_size.m_height - end.m_y - 1;
        break;
    case AlignBaseline:
        offset.m_y = area.m_position.m_y + area.m_size.m_height - 1;
        break;
    default:
        hbAssertFailed(507, fileName);
        break;
    }
    for (int i = count - 1; i >= 0; i--) {
        glyphs[i].m_origin += offset;
        glyphs[i].m_position += offset;
    }
    return count;
}

int CGPRFEngine::arrange(const int *text, CGPRFGlyph *glyphs, const CScreenRect &area, unsigned flags, int length) const
{
    int isInvalid;
    if (!glyphs || (isInvalid = !m_font || !text))
        return 0;
    int count = 0;
    CScreenPoint first(0x7fffffff, 0x7fffffff);
    CScreenPoint last(0x80000000, 0x80000000);
    int x = 0;
    CGPRFGlyph *glyph = glyphs;
    int isMore;
    while (isMore = text[count] && count < length) {
        glyph->m_code = text[count];
        m_font->createGlyph(glyph->m_code, *glyph, 0, 1, 0, 0);
        CScreenPoint origin(x, 0);
        glyph->m_origin = origin;
        glyph->m_position += origin;
        if (glyph->m_position.m_x < first.m_x)
            first.m_x = glyph->m_position.m_x;
        if (glyph->m_position.m_y < first.m_y)
            first.m_y = glyph->m_position.m_y;
        if (glyph->m_position.m_x + glyph->m_width > last.m_x)
            last.m_x = glyph->m_position.m_x + glyph->m_width;
        if (glyph->m_position.m_y + glyph->m_height > last.m_y)
            last.m_y = glyph->m_position.m_y + glyph->m_height;
        x += static_cast<int>(glyph->m_direction.m_x);
        count++;
        glyph++;
    }
    last -= CScreenPoint(1, 1);
    return arrange(glyphs, count, area, first, last, flags);
}

int CGPRFEngine::arrange(const CHBString &text, CGPRFGlyph *glyphs, const CScreenRect &area, unsigned flags) const
{
    if (!glyphs || !m_font)
        return 0;
    int count = 0;
    CScreenPoint first(0x7fffffff, 0x7fffffff);
    CScreenPoint last(0x80000000, 0x80000000);
    int x = 0;
    CGPRFGlyph *glyph = glyphs;
    while (count < static_cast<unsigned>(text.length())) {
        glyph->m_code = text.charAt(count);
        m_font->createGlyph(glyph->m_code, *glyph, 0, 1, 0, 0);
        CScreenPoint origin(x, 0);
        glyph->m_origin = origin;
        glyph->m_position += origin;
        if (glyph->m_position.m_x < first.m_x)
            first.m_x = glyph->m_position.m_x;
        if (glyph->m_position.m_y < first.m_y)
            first.m_y = glyph->m_position.m_y;
        if (glyph->m_position.m_x + glyph->m_width > last.m_x)
            last.m_x = glyph->m_position.m_x + glyph->m_width;
        if (glyph->m_position.m_y + glyph->m_height > last.m_y)
            last.m_y = glyph->m_position.m_y + glyph->m_height;
        x += static_cast<int>(glyph->m_direction.m_x);
        count++;
        glyph++;
    }
    last -= CScreenPoint(1, 1);
    return arrange(glyphs, count, area, first, last, flags);
}
