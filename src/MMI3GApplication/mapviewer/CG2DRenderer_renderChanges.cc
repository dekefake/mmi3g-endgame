/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN13CG3DRectangleC1Ev=0x08d0b728 _ZN17SGGRRenderOptionsC1Ev=0x0931fa94 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN16CG2DTileListBaseC2Ev=0x0805f2ec _ZN16CG2DTileListBaseD2Ev=0x0805f374 */
#include "CG2DRenderer.h"
#include "CGGROpenGL.h"
#include "CGGR2DRenderJob.h"
#include "CGAGLQnx.h"
#include "CHBTrace.h"

extern "C" double sqrt(double value) __asm__("FUN_08048dcc");

extern const CHBTraceInfo traceMakeRectangleValid __asm__("d_09d8a42c");
extern const CHBTraceInfo traceDrawCenterOfBuffer __asm__("d_09d8a3d8");
extern const char textCentreChanges[] __asm__("d_09a0d140");

SGGRVector operator-(const SGGRVector &a, const SGGRVector &b) __asm__("FUN_09275ddc");
float length(const SGGRVector &vector) __asm__("FUN_08d12bac");

struct CG2DTileListBase {
    CG2DTileListBase();
    ~CG2DTileListBase();

    int m_count;
    int m_capacity;
    CGGRTile **m_data;
    CGGRTile *m_default;
};

class CG2DTileList : public CG2DTileListBase {
public:
    CG2DTileList() { m_default = 0; }
    void reserve(int count) __asm__("FUN_08077440");
    void append(CGGRTile *tile) { insert(m_count, 1, &tile); }

private:
    void insert(int index, int count, CGGRTile *const *tiles) __asm__("FUN_0805f480");
};

struct SG2DFactory {
    int m_0[338];
    int m_layers;
};

static inline int isEmpty(const CScreenRect &area)
{
    return !(area.size().width() && area.size().height());
}

static inline int isAny(int a, int b, int c)
{
    if (a)
        return 1;
    if (b)
        return 1;
    return c;
}

static inline int isEmpty(const CG3DRectangle &area)
{
    return !(area.left() < area.right() && area.top() < area.bottom());
}

inline int CG2DRenderer::renderedLayers(int isNamed) const
{
    return isNamed && m_styles ? m_styles->m_520 ? ((const SG2DFactory *)m_context.m_factory)->m_layers : -1 : 0;
}

static inline void subtract(CScreenPoint &result, const CScreenPoint &a, const CScreenPoint &b)
{
    result.m_x = a.m_x - b.m_x;
    result.m_y = a.m_y - b.m_y;
}

static inline CScreenPoint distance(const CG2DTransform &from, const CG2DTransform &to)
{
    return CScreenPoint((int)(to.x() - from.x()), (int)(to.y() - from.y()));
}

inline CScreenRect CG2DRenderer::extendedArea(const CG2DTransform &view, const CScreenPoint &low, const CScreenPoint &high) const
{
    CScreenPoint offset(distance(view, m_target));
    CScreenPoint origin;
    subtract(origin, offset, low);
    CScreenSize size(m_context.surface()->size().width() + low.x() + high.x(),
        m_context.surface()->size().height() + low.y() + high.y());
    return CScreenRect(origin, size);
}

inline void CG2DRenderer::makeRectangleValid(const CScreenRect &area, int layers)
{
    CHBTrace trace(&traceMakeRectangleValid);
    CG2DTileList tiles;
    CG2DTileList &list = tiles;
    unsigned count = ((CGGROpenGL *)m_context.m_factory)->tileCount();
    list.reserve(count);
    for (unsigned i = 0; i < count; i++) {
        CGGRTile *tile = ((CGGROpenGL *)m_context.m_factory)->tile(i);
        if (tile)
            list.append(tile);
    }
    SGGRRenderOptions options;
    if (m_styles) {
        options.m_flags = m_styles->m_mode;
        m_styles->m_mode &= ~16;
        options.m_kind = (unsigned)m_styles->m_camera.pose().zoom();
        options.m_layers = layers;
    }
    m_buffer.updateArea(this, tiles, area, options);
}

template <class C> static inline CScreenRect areaWithMargin(const C &context, const CG2DTransform &view,
    const CG2DTransform &target, const CScreenPoint &low, const CScreenPoint &edge)
{
    CScreenPoint offset(distance(view, target));
    const int y = edge.m_y;
    CScreenPoint origin(offset.m_x - low.m_x, offset.m_y - y);
    CScreenSize size(context.surface()->size().width() + low.x() + low.x(), context.surface()->size().height() + y + y);
    return CScreenRect(origin, size);
}

void CG2DRenderer::renderChanges()
{
    CScreenRect shown = extendedArea(m_3540, m_3656, m_3664);
    CScreenRect kept = m_validRect & shown;
    if (isEmpty(kept)) {
        CHBTrace trace(&traceDrawCenterOfBuffer);
        CScreenPoint margin(m_margin, m_margin);
        const CScreenPoint *edge = &margin;
        int unused = (int)this & 2;
        edge = (const CScreenPoint *)((const char *)edge + (unused >> 2));
        m_validRect = areaWithMargin(m_context, m_3540, m_target, margin, *edge);
        int isNamed = 0;
        if (m_areVerticesEmpty || !((unsigned)m_hasTiles >> 2 & 1))
            isNamed = 1;
        SGGRVector position = m_inverse * SGGRVector(m_surface.size().width() / 2, m_surface.size().height() / 2);
        float moved = length((const SGGRVector &)m_offset - position) * sqrt(m_view.m_values[0][0] * m_view.m_values[0][0] + m_view.m_values[1][0] * m_view.m_values[1][0]);
        int isMoved = moved > m_context.surface()->size().width() * m_tileScale;
        float zoom = m_styles->m_camera.pose().zoom();
        int isZoomed = zoom != m_scale;
        CG3DRectangle ready;
        CG3DRectangle area;
        unsigned changes;
        newTilesArea(ready, area, changes);
        int hasNewTiles = !isEmpty(area);
        if (isNamed && isAny(isMoved, isZoomed, hasNewTiles)) {
            trace.info(textCentreChanges, isMoved, isZoomed, hasNewTiles);
            m_offset = (const SGGlobeVector &)position;
            m_scale = zoom;
        } else {
            isNamed = 0;
            if (isZoomed)
                m_scale = -1.0f;
        }
        makeRectangleValid(m_validRect, renderedLayers(isNamed));
        m_3656 = m_3664 = nullScreenPoint;
        m_3532 = 1;
    } else {
        if (m_styles && m_4056 && !m_styles->m_520)
            m_3656 = m_3664 = nullScreenPoint;
        CScreenRect right(CScreenPoint(m_validRect.right(), m_validRect.y()),
            CScreenSize(m_surface.size().width() - m_validRect.right(), m_validRect.size().height()));
        if (!((right & shown).isEmpty() > 0)) {
            m_validRect.unite(right);
            makeRectangleValid(m_validRect, renderedLayers(1));
        }
        CScreenRect left(CScreenPoint(0, m_validRect.y()), CScreenSize(m_validRect.x(), m_validRect.size().height()));
        if (!((left & shown).isEmpty() > 0)) {
            m_validRect.unite(left);
            makeRectangleValid(m_validRect, renderedLayers(1));
        }
        CScreenRect bottom(CScreenPoint(m_validRect.x(), m_validRect.bottom()),
            CScreenSize(m_validRect.size().width(), m_surface.size().height() - m_validRect.bottom()));
        if (!((bottom & shown).isEmpty() > 0)) {
            m_validRect.unite(bottom);
            makeRectangleValid(m_validRect, renderedLayers(1));
        }
        CScreenRect top(CScreenPoint(m_validRect.x(), 0), CScreenSize(m_validRect.size().width(), m_validRect.y()));
        if (!((top & shown).isEmpty() > 0)) {
            m_validRect.unite(top);
            makeRectangleValid(m_validRect, renderedLayers(1));
        }
    }
}
