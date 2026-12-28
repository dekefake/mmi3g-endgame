/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN8CGAGLQnx11renderImageEP12CGSurfaceQnxP7CGImageRK11CScreenRectRK12CScreenPointRK14CGSurfaceColori=0x08d09450 */
#include "CGGRImageInstance.h"

static inline void setHeight(CScreenSize &size, int height) { size.m_height = height; }

static inline void setWidth(CScreenRect &rect, int width)
{
    CScreenSize &size = rect.m_size;
    size.m_width = width;
    rect.normalize();
}

static inline int isFilled(const CScreenSize &size) { return size.width() && size.height(); }

static inline int isEmpty(const CScreenSize &size)
{
    if (!size.width() || !size.height())
        return 1;
    return 0;
}

static inline CScreenRect rectAt(CScreenSize size, const CScreenPoint &origin) { return CScreenRect(origin, size); }

static inline CScreenRect topRight(const CScreenRect &area, int radius)
{
    CScreenSize size = CScreenSize(radius * 2, radius * 2);
    return CScreenRect(CScreenPoint(area.right() - radius, area.y() - radius), size);
}

static inline CScreenRect bottomLeft(const CScreenRect &area, int radius)
{
    CScreenSize size = CScreenSize(radius * 2, radius * 2);
    return CScreenRect(CScreenPoint(area.x() - radius, area.bottom() - radius), size);
}

static inline CScreenRect bottomRight(const CScreenRect &area, int radius)
{
    CScreenSize size = CScreenSize(radius * 2, radius * 2);
    return CScreenRect(CScreenPoint(area.right() - radius, area.bottom() - radius), size);
}

void CGGRRectangleInstance::drawShadow(CGAGLQnx *graphics, CGImageFactory *factory, CGSurfaceQnx *surface, const CScreenRect &area, const CGSurfaceColor &color) const
{
    int radius = m_shadowOffset.x();
    CGImage *image = graphics->shadowCorner(factory, radius, color.alpha());
    if (!image)
        return;
    int zero = 0;
    CScreenSize tile(image->width() - radius * 4, image->height() - radius * 4);
    graphics->renderImage(surface, image, topRight(area, radius), CScreenPoint(tile.width() + radius * 2, zero), color, 1);
    graphics->renderImage(surface, image, bottomLeft(area, radius), CScreenPoint(zero, tile.height() + radius * 2), color, 1);
    graphics->renderImage(surface, image, bottomRight(area, radius), CScreenPoint(tile.width() + radius * 2, tile.height() + radius * 2), color, 1);
    {
        int height = area.size().height() - radius * 2;
        CScreenRect strip = rectAt(CScreenSize(radius * 2, tile.height()), CScreenPoint(area.right() - radius, area.y() + radius));
        CScreenPoint origin(tile.width() + radius * 2, radius * 2);
        int i = zero;
        while (i < height - tile.height()) {
            const CScreenPoint &start = origin;
            graphics->renderImage(surface, image, strip, start, color, 1);
            strip.m_origin += CScreenPoint(0, tile.height());
            i += tile.height();
        }
        setHeight(strip.m_size, area.bottom() - radius - strip.y());
        strip.normalize();
        if (!isEmpty(strip.size()))
            graphics->renderImage(surface, image, strip, origin, color, 1);
    }
    {
        int width = area.size().width() - radius * 2;
        CScreenRect strip = rectAt(CScreenSize(tile.width(), radius * 2), CScreenPoint(area.x() + radius, area.bottom() - radius));
        CScreenRect &edge = strip;
        CScreenPoint origin(radius * 2, radius * 2 + tile.height());
        for (int i = 0; i < width - tile.height(); i += tile.height()) {
            graphics->renderImage(surface, image, strip, origin, color, 1);
            strip.m_origin += CScreenPoint(tile.width(), 0);
        }
        int rest = area.right() - radius - strip.x();
        __asm__("" : "+r"(rest) : "r"(&edge));
        setWidth(strip, rest);
        if (isFilled(strip.size()))
            graphics->renderImage(surface, image, strip, origin, color, 1);
    }
}
