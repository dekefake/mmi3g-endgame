/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN7CGColorC1Ei=0x08cf939e _ZN7CGColorC1Ej=0x08cf939e _ZN11CGPRFEngineC1Ev=0x08cfc1a0 _ZN18CGLetterImageCacheC1Ev=0x08cfa26c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGPRFEngine.h"
#include "CGLetterImageCreator.h"

class CGPRFontProvider {
public:
    virtual const CGPRFont *font(UInt8 configuration) const = 0;
};

void drawText(const CHBString &text, const CGMapJVOverlay *overlay, const CGPRFont *font, CGLetterDevice &device,
              const CScreenSize &size, int alignment) __asm__("FUN_08cf982c");
void drawText(const CHBString &text, const CGMapJVOverlay *overlay, const CGPRFontProvider &fonts, CGLetterDevice &device,
              const CScreenSize &size, int alignment) __asm__("FUN_08cf9a44");
void drawText(const CHBString &text, const CGMapJVOverlay *overlay, const CGPRFont *font, CGLetterDevice &device,
              const CScreenSize &size, CScreenRect &area, const CScreenRect *limit) __asm__("FUN_08cf9e5c");

CHBString left(const CHBString &text, int length) __asm__("FUN_080793a8");

extern const char twoDots[] __asm__("s_0982e2e4");
extern const char threeDots[] __asm__("s_0982e2e8");

enum { MaximumGlyphs = 200, OutlineCopies = 4 };
enum TextOutline { OutlineNone = 0, OutlineDiagonal = 1, OutlineStraight = 2, OutlineShadow = 4 };

static inline int hasOutline(const CGMapJVOverlay *overlay)
{
    return (overlay->m_30 != OutlineNone) & (overlay->m_30 != OutlineShadow);
}

static inline int isTextCut(const CGMapJVOverlay *overlay) { return overlay->m_44 & 1; }

static inline int isTextShortened(const CGMapJVOverlay *overlay) { return (static_cast<unsigned>(overlay->m_44) >> 1) & 1; }

static inline int isWider(const CScreenRect &a, const CScreenRect &b) { return a.m_size.m_width > b.m_size.m_width; }

static inline void limitText(CHBString &text, const CGPRFont *font, const CScreenRect &limit, const CGMapJVOverlay *overlay)
{
    int isCut = isTextCut(overlay);
    CGPRFEngine engine;
    engine.setFont(font);
    CScreenRect extent;
    CHBString ellipsis(isCut ? twoDots : threeDots);
    int length = text.length();
    engine.getExtent(text, extent, 0);
    int isEmpty = 0;
    while (isWider(extent, limit) && !isEmpty) {
        length--;
        text = left(text, length);
        isEmpty = text.length() == 0;
        if (!isEmpty && ellipsis.length())
            text += ellipsis;
        engine.getExtent(text, extent, 0);
    }
}

static inline int layoutText(const CGMapJVOverlay *overlay, const CHBString &text, const CGPRFont *font, CGPRFGlyph *glyphs)
{
    CGPRFEngine engine;
    int x = overlay->m_rect.m_position.m_x;
    int y = overlay->m_rect.m_position.m_y;
    int left = x;
    int top = y;
    int margin = 0;
    if (overlay->m_30 == OutlineDiagonal || overlay->m_30 == OutlineStraight)
        margin = overlay->m_34.m_x;
    if (overlay->m_isColorSet == CGPRFEngine::AlignLeft)
        x += margin;
    if (overlay->m_isColorSet == CGPRFEngine::AlignRight)
        x = overlay->m_rect.m_size.m_width + left - margin;
    if (overlay->m_isColorSet == CGPRFEngine::AlignCenter)
        x = (overlay->m_rect.m_size.m_width + left + left - 1) >> 1;
    if (overlay->m_fontSize == CGPRFEngine::AlignBottom)
        y += overlay->m_rect.m_size.m_height - 1;
    if (overlay->m_fontSize == CGPRFEngine::AlignBaseline) {
        if (overlay->m_2c)
            y = top + overlay->m_2c;
        else
            y = overlay->m_rect.m_size.m_height + top - 1;
    }
    if (overlay->m_fontSize == CGPRFEngine::AlignMiddle)
        y = (overlay->m_rect.m_size.m_height + top + top - 1) >> 1;
    engine.setFont(font);
    engine.setAlignment(static_cast<CGPRFEngine::HorizontalAlignment>(overlay->m_isColorSet),
                        static_cast<CGPRFEngine::VerticalAlignment>(overlay->m_fontSize));
    return engine.layout(CScreenPoint(x, y), text, glyphs);
}

void drawText(const CHBString &text, const CGMapJVOverlay *overlay, const CGPRFont *font, CGLetterDevice &device,
              const CScreenSize &size, int alignment)
{
    if (!font)
        return;
    CGPRFGlyph glyphs[MaximumGlyphs];
    if ((unsigned)text.length() < MaximumGlyphs && layoutText(overlay, text, font, glyphs)) {
        for (unsigned i = 0; i < (unsigned)text.length(); i++) {
            getLetterCache().drawLetter(glyphs[i].m_code, font, glyphs[i].m_angle, glyphs[i].m_position, &device, size,
                                        CGColor(overlay->m_color), alignment % 2 ? &overlay->m_rect : 0);
        }
    }
}

void drawText(const CHBString &text, const CGMapJVOverlay *overlay, const CGPRFontProvider &fonts, CGLetterDevice &device,
              const CScreenSize &size, int alignment)
{
    const CGPRFont *font = fonts.font(overlay->m_configuration);
    if (!font)
        return;
    CGPRFGlyph glyphs[MaximumGlyphs];
    if ((unsigned)text.length() < MaximumGlyphs && layoutText(overlay, text, font, glyphs)) {
        if (hasOutline(overlay)) {
            CScreenPoint offsets[OutlineCopies] = {
                CScreenPoint(-overlay->m_34.x(), overlay->m_30 == OutlineDiagonal ? -overlay->m_34.y() : 0),
                CScreenPoint(overlay->m_30 == OutlineDiagonal ? -overlay->m_34.x() : 0, overlay->m_34.y()),
                CScreenPoint(overlay->m_34.x(), overlay->m_30 == OutlineDiagonal ? overlay->m_34.y() : 0),
                CScreenPoint(overlay->m_30 == OutlineDiagonal ? overlay->m_34.x() : 0, -overlay->m_34.y()),
            };
            for (unsigned i = 0; i < (unsigned)text.length(); i++) {
                for (int j = OutlineCopies - 1; j >= 0; j--) {
                    getLetterCache().drawLetter(glyphs[i].m_code, font, glyphs[i].m_angle, glyphs[i].m_position + offsets[j],
                                                &device, size, CGColor(overlay->m_3c), alignment % 2 ? &overlay->m_rect : 0);
                }
            }
        }
        for (unsigned i = 0; i < (unsigned)text.length(); i++) {
            getLetterCache().drawLetter(glyphs[i].m_code, font, glyphs[i].m_angle, glyphs[i].m_position, &device, size,
                                        CGColor(overlay->m_color), alignment % 2 ? &overlay->m_rect : 0);
        }
    }
}

void drawText(const CHBString &text, const CGMapJVOverlay *overlay, const CGPRFont *font, CGLetterDevice &device,
              const CScreenSize &size, CScreenRect &area, const CScreenRect *limit)
{
    area = CScreenRect(CScreenPoint(0, 0), CScreenSize(0, 0));
    CHBString shortened(text);
    if (font) {
        if (limit && (isTextCut(overlay) || isTextShortened(overlay)))
            limitText(shortened, font, *limit, overlay);
        CGPRFGlyph glyphs[MaximumGlyphs];
        if ((unsigned)shortened.length() < MaximumGlyphs && layoutText(overlay, shortened, font, glyphs)) {
            for (unsigned i = 0; i < (unsigned)shortened.length(); i++) {
                getLetterCache().drawLetter(glyphs[i].m_code, font, glyphs[i].m_angle, glyphs[i].m_position, &device, size,
                                            CGColor(overlay->m_color), limit);
                area |= CScreenRect(glyphs[i].m_position, CScreenSize(glyphs[i].width(), glyphs[i].height()));
            }
        }
    }
}
