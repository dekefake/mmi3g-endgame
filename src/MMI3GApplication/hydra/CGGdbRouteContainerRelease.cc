/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGGdbMostRouteProvider.h"
#include "CGGdbHeapContainers.h"

enum { HeapRawRoute = 21, HeapRouteTile = 23 };

struct CGGdbRawRouteContainer : CHeapObject {
    CGGdbRawRouteContainer();

    int isInUse() const { return m_usage > 0; }

    int m_28[43];
    int m_usage;
};

struct CGGdbRouteTileContainer : CHeapObject {
    CGGdbRouteTileContainer();

    int isInUse() const { return m_usage > 0; }

    int m_28[12];
    int m_usage;
};

void releaseContainer(CGGdbRawRouteContainer *container) __asm__("FUN_08cbc2bc");
int releaseContainer(CGGdbRouteTileContainer *container) __asm__("FUN_08cb76e4");

static inline int isOutside(const unsigned &offset, unsigned size)
{
    return offset >= size;
}

void CGGdbRouteController::requestFreeContainer(const SGSingleContainer &container)
{
    CGnTraceNull trace;
    CGnTraceNull tileTrace;
    CGnTraceNull attributesTrace;
    CGnTraceNull routeTrace;
    if (container.m_type == SGGdbContainer::RouteTile && !isOutside(container.m_offset, m_server->m_heapBaseHint) &&
        container.m_layer < m_server->m_heapBaseHint && container.m_routeOffsets.m_routeTile < m_server->m_heapBaseHint &&
        container.m_size < m_server->m_heapBaseHint && (container.m_offset & 3) == 0 && (container.m_layer & 3) == 0 &&
        (container.m_routeOffsets.m_routeTile & 3) == 0 && (container.m_size & 3) == 0) {
        CGGdbTileContainer *tile =
            (CGGdbTileContainer *)((char *)m_server->m_heapBase + container.m_offset - sizeof(CHeapObject));
        CGGdbTileAttributesContainer *attributes =
            (CGGdbTileAttributesContainer *)((char *)m_server->m_heapBase + container.m_layer - sizeof(CHeapObject));
        CGGdbRawRouteContainer *rawRoute =
            (CGGdbRawRouteContainer *)((char *)m_server->m_heapBase + container.m_size - sizeof(CHeapObject));
        CGGdbRouteTileContainer *routeTile = (CGGdbRouteTileContainer *)((char *)m_server->m_heapBase +
                                                                         container.m_routeOffsets.m_routeTile - sizeof(CHeapObject));
        if ((isType(tile->m_type, HeapTileSmall) || isType(tile->m_type, HeapTileLarge)) &&
            attributes->m_type == HeapTileAttributes && rawRoute->m_type == HeapRawRoute &&
            routeTile->m_type == HeapRouteTile && tile->isInUse() && attributes->isInUse() && rawRoute->isInUse() &&
            routeTile->isInUse()) {
            releaseContainer(tile);
            releaseContainer(attributes);
            releaseContainer(rawRoute);
            releaseContainer(routeTile);
        }
    }
    if (container.m_type == SGGdbContainer::RawRoute && container.m_offset < m_server->m_heapBaseHint &&
        (container.m_offset & 3) == 0) {
        CGGdbRawRouteContainer *rawRoute =
            (CGGdbRawRouteContainer *)((char *)m_server->m_heapBase + container.m_offset - sizeof(CHeapObject));
        if (rawRoute->m_type == HeapRawRoute && rawRoute->isInUse())
            releaseContainer(rawRoute);
    }
}
