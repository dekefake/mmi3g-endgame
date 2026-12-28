/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-rerun-cse-after-loop -fno-strict-aliasing */
/* asmtree-syms: _ZN11CGNameColorC1Ej=0x08cf939e _ZN11CGNameColorC1Effff=0x08cf9324 _ZN12CGNameEngineC1Ev=0x08cfc1a0 _ZN10CGNameRectC1ERK11CGNamePointRK10CGNameSize=0x080bc2a0 pthread_mutex_lock=0x0804c770 pthread_mutex_unlock=0x0804bd28 */
#include "CGMapStyleCity.h"

extern const char mapStyleCityFile[] __asm__("s_099fcb34");

class CGNameSize {
public:
    CGNameSize(int width, int height) : m_width(width), m_height(height) {}
    ~CGNameSize() {}

    int m_width;
    int m_height;
};

class CGNameRect {
public:
    CGNameRect(const CGNamePoint &position, const CGNameSize &size);

    CGNamePoint m_position;
    CGNameSize m_size;
};

struct SGMapCityLabel {
    unsigned short m_first;
    unsigned short m_last;
    CGNamePoint m_position;
    int m_area[4];
};

extern "C" int pthread_mutex_lock(void *mutex);
extern "C" int pthread_mutex_unlock(void *mutex);

class CGNameOpaqueColor : public CGNameColor {
public:
    CGNameOpaqueColor(const CGNameColor &color) : CGNameColor(color) { m_value |= 0xff000000; }
    ~CGNameOpaqueColor() {}
};

class CGMapNameLabel {
public:
    CGMapNameLabel() : m_scaleX(0.0f), m_scaleY(0.0f), m_glyphs(0), m_quadrant(0), m_56(0) {}

    CGNamePoint m_position;
    CGNamePoint m_center;
    CGNamePoint m_rotatedPosition;
    short width() const { return m_quadrant & 1 ? m_height : m_width; }
    short height() const { return m_quadrant & 1 ? m_width : m_height; }

    int right() const { return m_position.x() + width(); }
    int bottom() const { return m_position.y() + height(); }

    short m_width;
    short m_height;
    int m_28;
    float m_scaleX;
    float m_scaleY;
    int m_40;
    int m_glyphs;
    int m_48;
    unsigned short m_length;
    unsigned char m_quadrant;
    int m_56;
};

class CGNameFontEngine {
public:
    void construct() __asm__("FUN_08cfa26c");
    int draw(unsigned short length, const CGMapFont *font, unsigned short glyphs, const CGNamePoint &position, CGMapDrawContext *context,
             const CGNameColor &color, int isRotated) __asm__("FUN_08cfb088");
    static CGNameFontEngine &instance();

private:
    int m_0[101];
};

extern bool nameFontEngineReady __asm__("d_09d0b580");
extern CGNameFontEngine nameFontEngine __asm__("d_09d0b588");
extern CGMapNameLabel nameLabels[] __asm__("d_09d83cf8");
extern int nameLabelMutex __asm__("d_09d85468");

inline CGNameFontEngine &CGNameFontEngine::instance()
{
    if (!nameFontEngineReady) {
        nameFontEngine.construct();
        nameFontEngineReady = true;
    }
    return nameFontEngine;
}

class CGNameEngine {
public:
    enum { AlignLeft = 0, AlignMiddle = 16 };

    CGNameEngine();
    void setFont(const CGMapFont *font) __asm__("FUN_08cfb654");
    void setAlignment(int horizontal, int vertical) __asm__("FUN_08cfb664");
    int layout(const CGNamePoint &position, const int *text, int length, CGMapNameLabel *labels) const __asm__("FUN_08cfb678");
    int createOutlines(const CGMapFont *font, const CGMapNameLabel *labels, CGMapNameLabel *outlines, int count) const __asm__("FUN_08cfba30");

private:
    int m_0[10];
};

static inline CGNameRect areaOf(int left, int top, int width, int height)
{
    CGNamePoint position(left, top);
    CGNameSize size(width, height);
    return CGNameRect(position, size);
}

static inline CGNameRect frameOf(int left, int top, int right, int bottom, int border)
{
    CGNamePoint position(left - border, top - border);
    CGNameSize size(right - left + border * 2, bottom - top + border * 2);
    return CGNameRect(position, size);
}

void CGMapStyleCity::drawLabels(CGMapDrawContext *const context, CGMapDrawTargetPtr &result, const CGNamePoint &position, const int *text,
                                const SGMapCityLabel *labels, unsigned char count, int isSelected)
{
    const SGMapStyleCityEntry *entry = isSelected && m_selectedEntry ? m_selectedEntry : m_entry;
    if (!entry)
        return;
    CGMapNameIcon *icon = m_context->icon(entry->m_icon, context);
    CGMapDrawTarget *target = 0;
    if (icon) {
        target = context->begin(m_context->m_layerTable.layer(4));
        if (target)
            context->drawImage(icon, CGNameColor(0), position, 0.0f);
    }
    const CGMapFont *font = m_context->font(entry->m_font);
    int hasFont = font != 0;
    int hasText = text != 0;
    if (hasFont & hasText) {
        if (labels) {
            if (!target) {
                target = context->begin(m_context->m_layerTable.layer(4));
                if (!target)
                    return;
            }
            int maximalCount = 100;
            CGNameEngine engine;
            engine.setFont(font);
            engine.setAlignment(CGNameEngine::AlignLeft, CGNameEngine::AlignMiddle);
            pthread_mutex_lock(&nameLabelMutex);
            unsigned char i = 0;
            unsigned short length = 0;
            for (; count > i; i++) {
                int last = labels[i].m_last;
                int first = labels[i].m_first;
                if (last - first + 1 > maximalCount)
                    last = first + 99;
                engine.layout(CGNamePoint(labels[i].m_position.m_x, labels[i].m_position.m_y), text + first, last - first + 1, &nameLabels[length]);
                length += last - labels[i].m_first + 1;
            }
            const int glyphCount = length;
            if (entry->m_panel == SGMapStyleCityEntry::PanelFrame) {
                int left = 0x7fffffff;
                int top = 0x7fffffff;
                int right = 0x80000000;
                int bottom = 0x80000000;
                for (unsigned short i = 0; i < glyphCount; i++) {
                    if (nameLabels[i].m_position.x() < left)
                        left = nameLabels[i].m_position.x();
                    if (nameLabels[i].m_position.y() < top)
                        top = nameLabels[i].m_position.y();
                    if (nameLabels[i].right() > right)
                        right = nameLabels[i].right();
                    if (entry->m_hasGlyphHeight) {
                        if (nameLabels[i].bottom() > bottom)
                            bottom = nameLabels[i].bottom();
                    } else if (nameLabels[i].m_rotatedPosition.y() > bottom) {
                        bottom = nameLabels[i].m_rotatedPosition.y();
                    }
                }
                int isWide = right >= left;
                int isHigh = bottom >= top;
                if (isWide & isHigh) {
                    left -= entry->m_panelOffset.m_x;
                    top -= entry->m_panelOffset.m_y;
                    right += entry->m_panelMargin.m_x;
                    bottom += entry->m_panelMargin.m_y;
                    unsigned border = entry->m_borderWidth;
                    CGNameColor black(0.0f, 0.0f, 0.0f, 1.0f);
                    if (border > 1) {
                        {
                            CGNameRect outer = frameOf(left, top, right, bottom, border);
                            context->drawPanel(CGNameColor(entry->m_shadowColor), outer, entry->m_panelCorner, CGNameColor(entry->m_borderColor), black);
                        }
                        context->drawPanel(CGNameColor(entry->m_panelColor),
                                           CGNameRect(CGNamePoint(left, top), CGNameSize(right - left, bottom - top)), CGNamePoint(0, 0),
                                           CGNameColor(entry->m_borderColor), black);
                    } else {
                        CGNameRect area = areaOf(left, top, right - left, bottom - top);
                        context->drawPanel(CGNameColor(entry->m_panelColor), area, entry->m_panelCorner, CGNameColor(entry->m_borderColor),
                                           CGNameColor(entry->m_shadowColor));
                    }
                }
            }
            if (entry->m_effect == SGMapStyleCityEntry::EffectShadow) {
                for (unsigned short i = 0; i < glyphCount; i++) {
                    CGNameFontEngine &fontEngine = CGNameFontEngine::instance();
                    CGNamePoint labelPosition = nameLabels[i].m_position + entry->m_effectOffset;
                    fontEngine.draw(nameLabels[i].m_length, font, nameLabels[i].m_glyphs, labelPosition,
                                    context, CGNameOpaqueColor((const CGNameColor &)entry->m_effectColor), 0);
                }
            }
            if (entry->m_effect == SGMapStyleCityEntry::EffectFont) {
                const CGMapFont *outlineFont = m_context->font(entry->m_outlineFont);
                if (outlineFont) {
                    unsigned short i = 0;
                    CGMapNameLabel outline;
                    for (; i < glyphCount; i++) {
                        if (engine.createOutlines(outlineFont, &nameLabels[i], &outline, 1)) {
                            CGNameFontEngine &fontEngine = CGNameFontEngine::instance();
                            fontEngine.draw(outline.m_length, outlineFont, outline.m_glyphs, outline.m_position, context,
                                            CGNameOpaqueColor((const CGNameColor &)entry->m_effectColor), 0);
                        }
                    }
                }
            }
            if (entry->m_effect == SGMapStyleCityEntry::EffectDiagonal || entry->m_effect == SGMapStyleCityEntry::EffectStraight) {
                CGNamePoint offsets[4] = {
                    CGNamePoint(-entry->m_effectOffset.x(), entry->m_effect == SGMapStyleCityEntry::EffectDiagonal ? -entry->m_effectOffset.y() : 0),
                    CGNamePoint(entry->m_effect == SGMapStyleCityEntry::EffectDiagonal ? -entry->m_effectOffset.x() : 0, entry->m_effectOffset.y()),
                    CGNamePoint(entry->m_effectOffset.x(), entry->m_effect == SGMapStyleCityEntry::EffectDiagonal ? entry->m_effectOffset.y() : 0),
                    CGNamePoint(entry->m_effect == SGMapStyleCityEntry::EffectDiagonal ? entry->m_effectOffset.x() : 0, -entry->m_effectOffset.y())
                };
                for (signed char side = 3; side >= 0; side--) {
                    for (unsigned short i = 0; i < glyphCount; i++) {
                        CGNameFontEngine &fontEngine = CGNameFontEngine::instance();
                        CGNamePoint labelPosition = nameLabels[i].m_position + offsets[side];
                        fontEngine.draw(nameLabels[i].m_length, font, nameLabels[i].m_glyphs, labelPosition,
                                        context, CGNameOpaqueColor((const CGNameColor &)entry->m_effectColor), 0);
                    }
                }
            }
            for (int i = glyphCount - 1; i >= 0; i--) {
                CGNameFontEngine &fontEngine = CGNameFontEngine::instance();
                fontEngine.draw(nameLabels[i].m_length, font, nameLabels[i].m_glyphs, nameLabels[i].m_position, context,
                                CGNameOpaqueColor((const CGNameColor &)entry->m_color), 0);
            }
            pthread_mutex_unlock(&nameLabelMutex);
        }
    }
    if (target) {
        context->end();
        result.attach(target, mapStyleCityFile);
    }
}
