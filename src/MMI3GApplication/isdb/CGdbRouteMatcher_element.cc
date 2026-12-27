/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: _ZN18CHeapObjectPointerD2Ev=0x08cc48ec _ZN18CHeapObjectPointerD1Ev=0x08cc4900 */
#include "CGdbRouteMatcher.h"
#include "CGnTrace.h"

extern const CGnTraceContext traceElement __asm__("d_09822268");
extern const CGnTraceContext traceNodes __asm__("d_09822274");
extern const char s_false[] __asm__("s_09821c1c");
extern const char s_canNotGetTileBag[] __asm__("s_09821c24");
extern const char s_nodeStartNodeEnd[] __asm__("s_09821c3c");
extern const char s_invalidStartIndex[] __asm__("s_09821c60");

static inline const TGdbRawRouteVector &getVector(const CGdbRawRoute *route, int index)
{
    return route->m_data.getVector(index);
}

int CGdbRouteMatcher::getElementFromReference(const CGdbLineRef &reference, CGdbRoutePartDescription &part,
                                              int isDirectionNeeded)
{
    CGdbTilePointer tile;
    CGdbElementBagPointer bag;
    const TGdbBagElement *element;
    if (!getTileBagAndElement(reference, tile, bag, element)) {
        GN_LIGHT_ASSERT(false, &traceElement, GnError, 554, s_false, (s_canNotGetTileBag));
        part.clear();
        return 0;
    }
    part.m_bagElement = element;
    part.m_tile = (CGdbElementBagPointer &)tile;
    part.m_bag = bag;
    part.m_nodeStart = reference.getFirstPoint();
    part.m_nodeEnd = reference.getLastPoint();
    part.m_isStartClipped = 0;
    part.m_isEndClipped = 0;
    part.m_firstRawRouteIndex = reference.getRawRoutePos();
    part.m_numberOfRawRouteVectors = reference.getRawRouteCount();
    if (part.m_nodeEnd == -1)
        part.m_nodeEnd = ((const TGdbTileElement *)part.m_bagElement)->m_pointAmount - 1;
    GN_LIGHT_ASSERT(part.m_nodeStart <= part.m_nodeEnd, &traceNodes, GnError, 574, s_nodeStartNodeEnd, (s_invalidStartIndex));
    if (isDirectionNeeded && !reference.hasDirection())
        m_iterator.calculateDirection(m_gdb, m_level, &m_rawRoute, m_waitForData);
    if (reference.isBackward())
        part.m_direction = 0;
    else if (reference.isForward())
        part.m_direction = 1;
    else
        part.m_direction = -1;
    part.m_x1 = 0;
    part.m_y1 = 0;
    part.m_x2 = 0;
    part.m_y2 = 0;
    part.m_40 = 4;
    if (reference.isRawRouteCountUnknown() && m_level > 0 && reference.hasDirection()) {
        const CGdbLineRef *original = m_iterator.getOriginalCurrent();
        const CGdbLineRef *previous =
            ((CGdbConvRoute *)m_iterator.getRoutePointer().m_object)->getUnsortedPredecessor(original);
        if (!previous || previous->isRawRouteReference()) {
            const TGdbRawRouteVector &vector = getVector(m_rawRoute.operator->(), original->getRawRoutePos());
            if (part.m_direction == 1) {
                part.m_x1 = vector.m_x;
                part.m_y1 = vector.m_y;
            } else {
                part.m_x2 = vector.m_x;
                part.m_y2 = vector.m_y;
            }
        }
        const CGdbLineRef *next =
            ((CGdbConvRoute *)m_iterator.getRoutePointer().m_object)->getUnsortedSuccessor(original);
        if (!next || next->isRawRouteReference()) {
            const TGdbRawRouteVector &vector = m_rawRoute->m_data.getVector(original->getRawRoutePos() +
                                                                                 (unsigned short)original->getRawRouteCount());
            if (part.m_direction == 1) {
                part.m_x2 = vector.m_x;
                part.m_y2 = vector.m_y;
            } else {
                part.m_x1 = vector.m_x;
                part.m_y1 = vector.m_y;
            }
        }
    }
    return 1;
}
