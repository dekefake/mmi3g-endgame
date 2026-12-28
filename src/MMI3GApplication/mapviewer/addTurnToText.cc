/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN11CGPRFEngineC1Ev=0x08cfc1a0 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGPRFEngine.h"

struct CGMapTurnToItem {
    CGMapTurnToItem() : m_type(-1), m_line(0), m_flags(0), m_image(0), m_offset(0), m_style(0) {}

    int m_type;
    unsigned m_line;
    unsigned m_flags;
    const CGImage *m_image;
    CHBString m_text;
    int m_offset;
    const CGMapJVLabelStyle *m_style;
};

void addTurnToText(const CGMapStyleDB &styles, const CHBString &text, const CGMapTurnToSymbol &symbol, CGMapTurnToItem *items,
                   const CGMapJVOverlay *overlay, unsigned &line, unsigned &amount, int &offset) __asm__("FUN_08d52a30");

void addTurnToText(const CGMapStyleDB &styles, const CHBString &text, const CGMapTurnToSymbol &symbol, CGMapTurnToItem *items,
                   const CGMapJVOverlay *overlay, unsigned &line, unsigned &amount, int &offset)
{
    const int isPossible = items && overlay;
    if (isPossible) {
        const unsigned maximum = styles.m_overlayAmount;
        if (offset)
            offset += symbol.m_spacing;
        int origin = 0;
        CGPRFEngine engine;
        engine.setFont(reinterpret_cast<const CGPRFont *>(styles.textFont(overlay[line].m_configuration)));
        CScreenRect extent(CScreenPoint(origin, origin), CScreenSize(origin, origin));
        engine.getExtent(text, extent, 0);
        const int width = extent.size().width();
        bool isNewLine = false;
        if (symbol.m_flags >> 7 & 1 && offset)
            isNewLine = true;
        if (isNewLine) {
            line++;
            offset = 0;
        }
        if (symbol.m_flags >> 8 & 1 && line < maximum - 1 && width > overlay[line].m_rect.m_size.m_width - offset) {
            CScreenRect rect;
            CHBString copy(text);
            int unused[36];
            line = items[amount].m_line;
        } else {
            items[amount].m_offset = offset;
            items[amount].m_type = symbol.m_type;
            items[amount].m_text = text;
            items[amount].m_line = line;
            offset += width;
            amount++;
        }
    }
}
