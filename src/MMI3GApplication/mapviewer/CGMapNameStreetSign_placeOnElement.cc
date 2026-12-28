/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fcheck-new -fno-strength-reduce -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: pthread_mutex_lock=0x0804c770 pthread_mutex_unlock=0x0804bd28 _ZN19CGNamingTileDataPtrD1Ev=0x0925a654 _Znwj=0x0807e738 _ZN15SGMapStreetSignC1Ev=0x09291c58 */
#define MAPNAME_FILE "s_099ffe4c"
#include "CGMapNameStreetSign.h"
#include "CGMapNameTiles.h"

struct SGMapSignLimits {
    SGMapNamePoint m_distance;
    SGMapNamePoint m_size;
    CGMapNameTileSource *m_source;
};

static inline unsigned short pointCount(const CGNamingTileDataPtr &tile, unsigned short shape)
{
    return tile.geometry()->pointCount(shape);
}

static inline unsigned short readLine(const CGNamingTileDataPtr &tile, const unsigned short shape, const unsigned short count, SGMapNameShapePoint *points)
{
    return readPoints(tile.geometry(), shape, 0, 0, count, points);
}

void CGMapNameStreetSign::placeOnElement(CGMapNameContext *view, unsigned long long tileId, unsigned short index, unsigned short element,
                                         const SGMapSignLimits &limits, int vertex)
{
    CGNamingTileDataPtr tile = limits.m_source->tile(tileId);
    if (tile.isValid()) {
        SGMapNameShapeInfo info;
        tile.describe(index, info);
        if (!isShapeShown(view->m_style, info))
            return;
        SGMapNameShapeLimits shape;
        tile->limits(index, shape);
        const CGMapNameRect &area = view->bufferRect();
        if (isOverlapping(area, shape.m_left, shape.m_top, shape.m_right, shape.m_bottom)) {
            SGMapNamePoint size;
            view->displaySize(size);
            pthread_mutex_lock(&lineBufferMutex);
            allocateLineBuffers(pointCount(tile, index));
            if (lineGeoPoints && linePositions) {
                int last = readLine(tile, index, lineBufferSize, lineGeoPoints) - 1;
                linePositions[0].m_x = lineGeoPoints[0].m_x;
                linePositions[0].m_y = lineGeoPoints[0].m_y;
                linePositions[1].m_x = lineGeoPoints[last].m_x;
                linePositions[1].m_y = lineGeoPoints[last].m_y;
                view->toDisplay(linePositions[0]);
                view->toDisplay(linePositions[1]);
                if (vertex < last) {
                    SGMapNamePoint position;
                    SGMapNamePoint point;
                    int x, y;
                    int i = 0;
                    if (vertex >= 0)
                        i = vertex;
                    for (; i < last; i++) {
                        int base = (int)lineGeoPoints;
                        const SGMapNameShapePoint *from = (const SGMapNameShapePoint *)(i * sizeof(SGMapNameShapePoint) + base);
                        point.m_x = (from->x() + from[1].x()) / 2;
                        point.m_y = (from->y() + from[1].y()) / 2;
                        position = point;
                        view->toDisplay(position);
                        if (isPlaceFree(view, point, position, limits.m_distance)) {
                            x = position.x() - m_anchor.x();
                            y = position.y() - m_anchor.y();
                            if (view->m_collision->check(x, y, x + m_size.width() - 1, y + m_size.height() - 1, (short)m_type, -1, -1, 0, 0, 0) != CGMapCollision::ResultOccupied) {
                                SGMapStreetSign *sign = new SGMapStreetSign;
                                if (sign) {
                                    m_signCount++;
                                    sign->m_position = position;
                                    sign->m_bufferPosition = point;
                                    view->toBuffer(sign->m_bufferPosition);
                                    sign->m_geoPosition = point;
                                    sign->m_tile = tileId;
                                    sign->m_element = index;
                                    sign->m_layer = element;
                                    sign->m_vertex = i;
                                    x = sign->m_position.x() - m_anchor.x();
                                    y = sign->m_position.y() - m_anchor.y();
                                    int left = -(x + m_size.width());
                                    int top = -(y + m_size.height());
                                    sign->m_isVisible = left < 0 && top < 0 && x <= size.x() && y <= size.y();
                                    if (!m_signs) {
                                        m_signs = sign;
                                    } else {
                                        sign->m_next = m_signs;
                                        m_signs = sign;
                                    }
                                    if (m_mode == ModeImage && view->isPerspective() && m_signCount > MaxPerspectiveSigns)
                                        break;
                                }
                            }
                        }
                    }
                }
            }
            pthread_mutex_unlock(&lineBufferMutex);
        }
    }
}
