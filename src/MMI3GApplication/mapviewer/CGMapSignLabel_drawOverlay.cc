/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -DCHBSTRING_INLINE_COMPARE_ASSIGN -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN11CGPRFEngineC1Ev=0x08cfc1a0 */
#include "CGPRFEngine.h"
#include "CHBTrace.h"

class CGSignPostParser {
    int m_0[13];
};
struct CGStreetBlock;

extern const CHBTraceInfo traceDrawTurntoInfo __asm__("d_09d0f2cc");
extern const char s_empty[] __asm__("s_09838fcc");

void drawTurntoInfo(const CGMapStyleDB &styles, CGLContext &context, const CScreenSize &size, CScreenRect *area, int nameAmount,
                    const CHBString *names, const CHBString &exitName, unsigned roadAmount, const unsigned short *roadKinds,
                    const CHBString *roads, const CHBString *symbolNames, const CHBString &title, const unsigned short &exitKind,
                    const CHBString *directions) __asm__("FUN_08d52c2c");
void composeSignText(const CGSignPostParser &parser, const CHBString &turnToStreet, const CHBString &currentStreet,
                     int currentSignType, const CHBString &currentSignText, CHBString &result,
                     const CGStreetBlock *blocks, unsigned blockAmount) __asm__("FUN_08d51114");
void drawText(CGLContext &context, const CHBString &text, const CScreenRect &clip, const CGMapFont *font, int color,
              int horizontal, int vertical, unsigned flags,
              CScreenRect &area, const CScreenSize &size) __asm__("FUN_08d51f64");

class CGMapSignLabel {
public:
    void drawOverlay(const CGMapStyleDB &styles, CGLContext &context, const CScreenSize &size, CScreenRect *area) const
        __asm__("FUN_08d53724");

private:
    enum { LINES = 3 };

    void *m_vtable;
    CHBString m_streetName;
    CHBString m_exitName;
    CHBString m_signs[LINES];
    int m_signAmount;
    CHBString m_1c;
    CHBString m_20;
    CHBString m_24[LINES];
    CHBString m_30[LINES];
    CHBString m_3c[LINES];
    CHBString m_48[LINES];
    unsigned short m_54[LINES];
    int m_exitAmount;
    unsigned short m_60;
    int m_64[9];
    int m_style;
    CGSignPostParser m_parser;
};

static inline const CGMapTurnToSymbol *turnToSymbols(const CGMapStyleDB &styles, unsigned *amount)
{
    *amount = styles.m_maneuver.m_symbolAmount;
    return styles.m_maneuver.m_symbols;
}

static inline const CGMapSignOverlay *findOverlays(const CGMapStyleDB &styles, unsigned &amount)
{
    amount = styles.m_maneuver.m_overlayAmount;
    return styles.m_maneuver.m_overlays;
}

static inline int isWider(int width, int maximum)
{
    int isOver = 1;
    if (width <= maximum)
        isOver = 0;
    return isOver;
}

static inline int isBreak(const CHBString &text, int index)
{
    return text.charAt(index) == ' ' || text.charAt(index) == '-' || text.charAt(index) == '/';
}

void CGMapSignLabel::drawOverlay(const CGMapStyleDB &styles, CGLContext &context, const CScreenSize &size, CScreenRect *area) const
{
    CHBTrace trace(&traceDrawTurntoInfo);
    if (area)
        *area = CScreenRect(CScreenPoint(0, 0), CScreenSize(0, 0));
    unsigned amount;
    const CGMapSignOverlay *overlays = findOverlays(styles, amount);
    if (overlays && overlays->m_configuration >= 0) {
        CScreenRect rect;
        unsigned symbolAmount;
        const CGMapTurnToSymbol *symbols = turnToSymbols(styles, &symbolAmount);
        CHBString text;
        composeSignText(m_parser, m_exitName, m_streetName, 0, s_empty, text,
                        reinterpret_cast<const CGStreetBlock *>(symbols), symbolAmount);
        for (unsigned i = 0; i < amount; i++) {
            const CGMapJVOverlay &overlay = overlays[i];
            if (!text.length())
                continue;
            const CGMapFont *font = styles.textFont(overlay.m_configuration);
            if (!font)
                continue;
            int length = text.length();
            if (i + 1 < amount) {
                CGPRFEngine engine;
                engine.setFont(reinterpret_cast<const CGPRFont *>(font));
                CScreenRect extent(CScreenPoint(0, 0), CScreenSize(0, 0));
                engine.getExtent(text, extent, 0);
                while (isWider(extent.size().width(), overlay.m_rect.size().width())) {
                    length--;
                    while (length > 0 && !isBreak(text, length - 1))
                        length--;
                    engine.getExtent(text.left(length), extent, 0);
                }
                if (length <= 0) {
                    length = text.length();
                    engine.getExtent(text, extent, 0);
                    while (isWider(extent.size().width(), overlay.m_rect.size().width())) {
                        length--;
                        engine.getExtent(text.left(length), extent, 0);
                    }
                }
            }
            drawText(context, text.left(length), overlay.m_rect, font, overlay.m_color, overlay.m_isColorSet, overlay.m_fontSize, 2, rect,
                     size);
            text = text.mid(text.length() - length);
            if (area)
                *area |= rect;
        }
    } else {
        drawTurntoInfo(styles, context, size, area, m_signAmount, m_signs, m_20, m_exitAmount, m_54, m_24, m_3c, m_1c, m_60, m_48);
    }
}
