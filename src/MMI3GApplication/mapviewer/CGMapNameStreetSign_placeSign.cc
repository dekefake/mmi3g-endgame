/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fcheck-new -fno-strength-reduce -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: pthread_mutex_lock=0x0804c770 pthread_mutex_unlock=0x0804bd28 _ZN19CGNamingTileDataPtrD1Ev=0x0925a654 */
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

static inline unsigned short readLine(const CGNamingTileDataPtr &tile, unsigned short shape, unsigned short count, SGMapNameShapePoint *points)
{
    return readPoints(tile.geometry(), shape, 0, 0, count, points);
}

static inline int isInside(const CGMapNameRect &rect, const SGMapNamePoint &point)
{
    return point.x() >= rect.m_origin.x() && point.y() >= rect.m_origin.y() && point.x() <= rect.m_origin.x() + rect.m_size.width()
           && point.y() <= rect.m_origin.y() + rect.m_size.height();
}

int CGMapNameStreetSign::placeSign(CGMapNameContext *view, SGMapStreetSign *sign, unsigned long long tileId, unsigned short index, unsigned short element,
                                   const CGMapNameRect &area, const CGMapNameRect &displayRect, const SGMapSignLimits &limits)
{
    int isPlaced = 0;
    int x, y;
    CGNamingTileDataPtr tile = limits.m_source->tile(tileId);
    if (tile.isValid()) {
        SGMapNamePoint point;
        pthread_mutex_lock(&lineBufferMutex);
        allocateLineBuffers(pointCount(tile, index));
        if (lineGeoPoints && linePositions) {
            SGMapNamePoint size;
            view->displaySize(size);
            int i = readLine(tile, index, lineBufferSize, lineGeoPoints) - 1;
            linePositions[0].m_x = lineGeoPoints[0].m_x;
            linePositions[0].m_y = lineGeoPoints[0].m_y;
            linePositions[1].m_x = lineGeoPoints[i].m_x;
            linePositions[1].m_y = lineGeoPoints[i].m_y;
            view->toDisplay(linePositions[0]);
            view->toDisplay(linePositions[1]);
            for (i--; i > 0; i--) {
                const SGMapNameShapePoint *from = (const SGMapNameShapePoint *)(i * sizeof(SGMapNameShapePoint) + (int)lineGeoPoints);
                point.m_x = (from->x() + from[1].x()) / 2;
                point.m_y = (from->y() + from[1].y()) / 2;
                if (area.contains(point)) {
                    SGMapNamePoint position(point);
                    view->toDisplay(position);
                    if (isInside(displayRect, position) && isPlaceFree(view, point, position, limits.m_distance)) {
                        x = position.x() - m_anchor.x();
                        y = position.y() - m_anchor.y();
                        if (view->m_collision->check(x, y, x + m_size.width() - 1, y + m_size.height() - 1, (short)m_type, -1, -1, 0, 0, 0)
                            != CGMapCollision::ResultOccupied) {
                            sign->m_position = position;
                            sign->m_bufferPosition = point;
                            view->toBuffer(sign->m_bufferPosition);
                            sign->m_geoPosition = point;
                            sign->m_tile = tileId;
                            sign->m_element = index;
                            sign->m_vertex = i;
                            sign->m_layer = element;
                            x = sign->m_position.x() - m_anchor.x();
                            y = sign->m_position.y() - m_anchor.y();
                            int left = -(x + m_size.width());
                            int top = -(y + m_size.height());
                            sign->m_isVisible = left < 0 && top < 0 && x <= size.x() && y <= size.y();
                            isPlaced = 1;
                            break;
                        }
                    }
                }
            }
        }
        pthread_mutex_unlock(&lineBufferMutex);
    }
    return isPlaced;
}
