/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN13CGMapNameRectC1Ev=0x080bbd60 */
#define MAPNAME_FILE "s_099ffe4c"
#include "CHBTrace.h"
#include "CGMapNameStreetSign.h"

extern const CHBTraceInfo traceRefreshFaces __asm__("d_09d85bc0");
extern const char signCountFormat[] __asm__("s_099ffe64");

int faceLimits(const CGMapNameContext *view, const CGTexturedFace *face, CGMapNameRect &rect) __asm__("FUN_092a2484");

struct SGMapSignLimits {
    SGMapSignLimits(CGMapNameTileSource *source) : m_size(0, 0), m_source(source) {}
    void update(CGMapNameContext *view)
    {
        view->displaySize(m_size);
        m_width = m_size.x() * 7 / 8;
        m_height = m_size.y() * 7 / 8;
    }

    int m_width;
    int m_height;
    SGMapNamePoint m_size;
    CGMapNameTileSource *const m_source;
};

static inline int isPositive(int value)
{
    return value >= 0;
}

static inline int either(int a, int b)
{
    return a | b;
}

static inline int isInside(const CGMapNameRect *area, int left, int top, int right, int bottom)
{
    return left <= area->m_origin.x() + area->m_size.width() && top <= area->m_origin.y() + area->m_size.height() && right >= area->m_origin.x()
           && bottom >= area->m_origin.y();
}

static inline int isInsideFar(const CGMapNameRect *area, int left, int top, int right, int bottom, int x, int y, int firstX, int firstY,
                              const SGMapSignLimits &limits)
{
    return left <= area->m_origin.x() + area->m_size.width() && top <= area->m_origin.y() + area->m_size.height() && right >= area->m_origin.x()
           && bottom >= area->m_origin.y() && firstX < x - limits.m_width && firstY < y - limits.m_height && firstX > x + limits.m_width
           && firstY > y + limits.m_height;
}

static inline const CGMapNameRect &viewArea(const CGMapNameContext *view)
{
    return *(const CGMapNameRect *)((const char *)view + 380);
}

int CGMapNameStreetSign::refreshFaces(CGMapNameContext *const view, int changes, CGMapNameDrawContext *const context, CGMapNameTileSource *const tiles, int mode)
{
    CHBTrace trace(&traceRefreshFaces);
    if (!view->isPerspective())
        hbAssertFailed(1572, mapNameFile);
    SGMapStreetSign *sign = m_signs;
    changes &= ~0x1e0;
    bool isMoved = (changes & 6) != 0;
    bool isImage = m_mode == ModeImage && view->isPerspective();
    if (isImage) {
        const CGMapNameRect *area = &view->m_displayRect;
        SGMapSignLimits limits(tiles);
        limits.update(view);
        SGMapNamePoint size(0, 0);
        view->displaySize(size);
        int keptCount = 0;
        int visibleCount = 0;
        while (sign) {
            int wasVisible = sign->m_isVisible;
            sign->m_isKept = 0;
            sign->m_position = sign->m_geoPosition;
            view->toDisplay(sign->m_position);
            int left = sign->m_position.x() - m_anchor.x();
            int top = sign->m_position.y() - m_anchor.y();
            int right = left + m_size.width() - 1;
            int bottom = top + m_size.height() - 1;
            sign->m_isVisible = (isPositive(right) & isPositive(bottom)) && left <= size.x() && top <= size.y()
                                && view->m_collision->check(left, top, right, bottom, (short)m_type, -1, -1, 0, 0, 0) != CGMapCollision::ResultOccupied;
            sign->m_isKept = wasVisible && sign->m_isVisible;
            keptCount += sign->m_isKept;
            if (sign->m_isVisible)
                visibleCount++;
            sign = sign->m_next;
        }
        sign = m_signs;
        if (keptCount > 0) {
            while (sign) {
                if (either(sign->m_isKept == 0, keptCount <= 0)) {
                    discard(context, sign);
                } else {
                    keptCount--;
                    if (isMoved)
                        keptCount = 0;
                }
                sign = sign->m_next;
            }
        } else if (visibleCount > 0) {
            while (sign) {
                if (either(sign->m_isVisible == 0, visibleCount <= 0)) {
                    discard(context, sign);
                } else {
                    visibleCount--;
                    if (isMoved)
                        visibleCount = 0;
                }
                sign = sign->m_next;
            }
        } else {
            unsigned char index = 0;
            int firstX = 0;
            int firstY = 0;
            while (sign) {
                const SGMapNamePoint &position = sign->m_position;
                int x = position.x();
                int y = position.y();
                int left = x - m_anchor.x();
                int top = y - m_anchor.y();
                int right = left + m_size.width() - 1;
                int bottom = top + m_size.height() - 1;
                int isPlaced = index == 0   ? isInside(area, left, top, right, bottom)
                               : index == 1 ? isInsideFar(area, left, top, right, bottom, x, y, firstX, firstY, limits)
                                            : 1;
                if (!isPlaced
                    || view->m_collision->check(left, top, right, bottom, (short)m_type, -1, -1, 0, 0, 0) == CGMapCollision::ResultOccupied) {
                    discard(context, sign);
                } else {
                    if (index == 0) {
                        firstX = sign->m_position.x();
                        firstY = position.y();
                    }
                    index++;
                }
                sign = sign->m_next;
            }
        }
        removeDiscarded(context);
        if (m_sections) {
            trace.info(signCountFormat, m_signCount);
            if (!m_signs)
                placeFirst(view, limits);
            if (m_signs) {
                trace.info(signCountFormat, m_signCount);
                placeImages(view, limits);
                trace.info(signCountFormat, m_signCount);
            }
        }
    } else {
        if (m_mode != ModeFace)
            hbAssertFailed(1737, mapNameFile);
        bool isScrolled = changes == 8;
        updateScale(view);
        SGMapNamePoint size(0, 0);
        CGMapNameRect rect;
        view->displaySize(size);
        SGMapStreetSign *best = 0;
        int bestDistance = 0;
        int centerX = size.x() / 2;
        int centerY = size.y() / 2;
        while (sign) {
            sign->m_position = sign->m_geoPosition;
            sign->m_bufferPosition = sign->m_geoPosition;
            view->toDisplay(sign->m_position);
            view->toBuffer(sign->m_bufferPosition);
            int left = sign->m_position.x() - m_anchor.x();
            int top = sign->m_position.y() - m_anchor.y();
            if (view->m_collision->check(left, top, left + m_size.width() - 1, top + m_size.height() - 1, (short)m_type, -1, -1, 0, 0, 0)
                == CGMapCollision::ResultOccupied) {
                discard(context, sign);
            } else if (m_mode == ModeFace && sign->m_face) {
                if (mode && isScrolled) {
                    if (!(view->bufferRect().contains(sign->m_geoPosition) && faceLimits(view, sign->m_face->m_face, rect) && viewArea(view).overlaps(rect)))
                        discard(context, sign);
                } else if (isMoved && sign->m_bufferPosition.x() >= 0 && sign->m_bufferPosition.x() < size.x() && sign->m_bufferPosition.y() >= 0
                           && sign->m_bufferPosition.y() < size.y()) {
                    int distance = sign->m_bufferPosition.x() - centerX;
                    int distanceY = sign->m_bufferPosition.y() - centerY;
                    if (distance < 0)
                        distance = -distance;
                    if (distanceY < 0)
                        distanceY = -distanceY;
                    if (distance < distanceY)
                        distance = distanceY;
                    if (!best) {
                        best = sign;
                        bestDistance = distance;
                    } else if (distance < bestDistance) {
                        best = sign;
                        bestDistance = distance;
                    }
                }
            }
            sign = sign->m_next;
        }
        if (best || isMoved) {
            for (sign = m_signs; sign; sign = sign->m_next) {
                if (sign != best)
                    discard(context, sign);
            }
        }
        removeDiscarded(context);
        if ((isMoved || (mode && isScrolled)) && m_signs) {
            SGMapSignLimits limits(tiles);
            limits.update(view);
            placeImages(view, limits);
        }
    }
    m_rotation = view->rotation();
    return m_signs != 0;
}
