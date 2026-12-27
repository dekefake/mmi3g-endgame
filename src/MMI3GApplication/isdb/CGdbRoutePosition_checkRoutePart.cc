/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: _ZN18CHeapObjectPointerD2Ev=0x08cc48ec _ZN18CHeapObjectPointerD1Ev=0x08cc48ec _ZN16CGdbTileGeometryC1Ev=0x092534ac _ZN16CGdbTileGeometryD1Ev=0x09250d14 */
#include "CGdbRouteMatcher.h"
#include "CGdbTileElement.h"
#include "CGnTrace.h"

int absValue(int value) __asm__("FUN_0804cdac");

extern const CGnTraceContext traceRawPos __asm__("d_09826528");
extern const CGnTraceContext traceRawRoute __asm__("d_09826534");
extern const CGnTraceContext traceMatchPos __asm__("d_09826540");
extern const CGnTraceContext traceMatchTile __asm__("d_0982654c");
extern const CGnTraceContext traceMatchElement __asm__("d_09826558");
extern const CGnTraceContext traceSubPos __asm__("d_09826564");
extern const CGnTraceContext traceAmount __asm__("d_09826570");
extern const CGnTraceContext tracePosition __asm__("d_0982657c");
extern const char s_rawRoutePosLoRawRoutePosHi[] __asm__("s_09826290");
extern const char s_invalidRawRouteLowerPosition[] __asm__("s_098262b0");
extern const char s_mIsRawRouteReference[] __asm__("s_098262d4");
extern const char s_vectorIsNotARawRouteReference[] __asm__("s_098262ec");
extern const char s_matchOnTheFlySize0MatchOnTheFlyPos[] __asm__("s_09826310");
extern const char s_errorUsingMatchOnTheFly[] __asm__("s_09826368");
extern const char s_matchOnTheFlyRpdMTileGetId[] __asm__("s_09826388");
extern const char s_matchOnTheFlyRpdMBagElementMIndex[] __asm__("s_098263e0");
extern const char s_refSubPos0RefSubPosNumberOfReferences[] __asm__("s_09826440");
extern const char s_invalidReferencePosition[] __asm__("s_0982647c");
extern const char s_numberOfRefsFromSameRawVector0[] __asm__("s_09826498");
extern const char s_noReferencesFromTheRawVector[] __asm__("s_098264bc");
extern const char s_mRouteRelPos0MNodePos0[] __asm__("s_098264e0");
extern const char s_invalidPosition[] __asm__("s_09826508");

static inline const CGdbConvRoute *getRoute(const CGdbConvRoutePointer &route)
{
    return (const CGdbConvRoute *)route.m_object;
}

static inline int isEither(int first, int second)
{
    return first | second;
}

static inline int getTileId(const CGdbElementBagPointer &tile)
{
    return ((const CGdbTile *)tile.m_object)->getId();
}

int CGdbRoutePosition::checkRoutePart(CGdbRoutePartDescription &part, CGdbRouteMatcher &matcher,
                                      const CGdbConvRoutePointer &route, int position, int rawPos, int nextPosition,
                                      const CGdbLineRef *references, int referenceAmount, int currentReference,
                                      int direction)
{
    GN_LIGHT_ASSERT(rawPos < nextPosition, &traceRawPos, GnError, 179, s_rawRoutePosLoRawRoutePosHi,
                    (s_invalidRawRouteLowerPosition));
    if (nextPosition <= m_rawPos)
        return -1;
    if (rawPos > m_rawPos)
        return 1;
    if (!part.m_bagElement) {
        if (part.m_40 == 8 || part.m_40 == 9) {
            m_nodeIndex = -1;
        } else {
            GN_LIGHT_ASSERT(m_isRawRoute, &traceRawRoute, GnError, 201, s_mIsRawRouteReference,
                            (s_vectorIsNotARawRouteReference));
            if (direction < 0)
                m_nodeIndex = 0;
            else if (direction > 0)
                m_nodeIndex = 1;
        }
        return 0;
    }
    const CGdbLineRef *first;
    int amount;
    if (m_isRawRoute) {
        GN_LIGHT_ASSERT(!isEither(referenceAmount <= 0, currentReference < 0) && currentReference < referenceAmount,
                        &traceMatchPos, GnError, 220, s_matchOnTheFlySize0MatchOnTheFlyPos,
                        (s_errorUsingMatchOnTheFly));
        GN_LIGHT_ASSERT(references && getTileId(part.m_tile) == references[currentReference].getTileId(),
                        &traceMatchTile, GnError, 221, s_matchOnTheFlyRpdMTileGetId, (s_errorUsingMatchOnTheFly));
        GN_LIGHT_ASSERT(references && part.m_bagElement->m_index == references[currentReference].getElementIndex(),
                        &traceMatchElement, GnError, 222, s_matchOnTheFlyRpdMBagElementMIndex,
                        (s_errorUsingMatchOnTheFly));
        first = references;
        amount = referenceAmount;
    } else {
        getRoute(route)->getReferencesForRawVector(m_rawPos, first, amount, position);
        currentReference = position - getRoute(route)->getUnsortedPosition(first);
    }
    GN_LIGHT_ASSERT(currentReference >= 0 && currentReference < amount, &traceSubPos, GnError, 237,
                    s_refSubPos0RefSubPosNumberOfReferences, (s_invalidReferencePosition));
    if (currentReference < 0 || currentReference >= amount)
        return direction;
    if (m_referenceIndex < 0 || (m_nodeIndex < 0 && absValue(m_tolerance) <= 1)) {
        GN_LIGHT_ASSERT(amount > 0, &traceAmount, GnError, 247, s_numberOfRefsFromSameRawVector0,
                        (s_noReferencesFromTheRawVector));
        if ((amount <= 1 && absValue(m_tolerance) > 1) || !first) {
            m_referenceIndex = 0;
        } else {
            CGdbTilePointer tile;
            CGdbElementBagPointer bag;
            const TGdbBagElement *element;
            CGdbTileGeometry geometry;
            int bestIndex = -1;
            int bestDistance = -1;
            int bestNode = -1;
            for (int i = 0; i < amount; i++) {
                if (!matcher.getTileBagAndElement(first[i], tile, bag, element) || !tile.isValid() || !element)
                    return direction;
                geometry.openTile(&tile->m_data);
                geometry.setElement(element);
                int x = m_x;
                int y = m_y;
                short angle;
                int node;
                int distance =
                    geometry.findNearestNode(first[i].getFirstPoint(), first[i].getLastPoint(), x, y, angle, node);
                int isFirst = bestIndex < 0;
                if (isEither(isFirst, distance < bestDistance)) {
                    bestIndex = i;
                    bestDistance = distance;
                    bestNode = node;
                    m_matchedX = x;
                    m_matchedY = y;
                }
            }
            m_referenceIndex = bestIndex;
            m_nodeIndex = bestNode;
            GN_LIGHT_ASSERT(m_referenceIndex >= 0 && m_nodeIndex >= 0, &tracePosition, GnError, 299,
                            s_mRouteRelPos0MNodePos0, (s_invalidPosition));
        }
    }
    if (m_referenceIndex >= 0) {
        if (currentReference < m_referenceIndex)
            return -1;
        return currentReference > m_referenceIndex;
    }
    return direction;
}
