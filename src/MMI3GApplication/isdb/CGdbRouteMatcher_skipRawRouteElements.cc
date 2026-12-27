/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: memcpy=0x08049910 */
#include "CGdbRouteMatcher.h"
#include "CGnTrace.h"

extern const CGnTraceContext traceRawReference __asm__("d_098222d4");
extern const CGnTraceContext traceRealPart __asm__("d_098222e0");
extern const CGnTraceContext traceNextPosition __asm__("d_098222ec");
extern const CGnTraceContext traceSkipTile __asm__("d_098222f8");
extern const char s_isRawRouteReference[] __asm__("s_09822034");
extern const char s_invalidRouteReference[] __asm__("s_09822064");
extern const char s_isRealRoutePart[] __asm__("s_0982207c");
extern const char s_invalidRealRoutePart[] __asm__("s_098220a8");
extern const char s_nextValidRoutePos[] __asm__("s_098220c0");
extern const char s_invalidValidRoutePosition[] __asm__("s_098220e0");
extern const char s_mTilePtr[] __asm__("s_09822100");
extern const char s_noTilePointer[] __asm__("s_0982210c");

static inline int minimum(int amount, int next)
{
    if (next >= amount)
        next = amount;
    return next;
}

static inline void getBox(CGdbRawRouteData &data, int rawPos, TGdbRouteBox &box)
{
    if (!data.areLengthsValid())
        data.calculateLengths();
    int index = rawPos >> 7;
    const TGdbRouteBox &source = data.getBoxes()[index];
    box = source;
}

int CGdbRouteMatcher::skipRawRouteElementsByCoordBoundings(CGdbRoutePartDescription &part)
{
    int startRawPos = 0;
    if (m_startPosition)
        startRawPos = m_startPosition->m_rawPos;
    int rawPos;
    for (;;) {
        GN_LIGHT_ASSERT(m_iterator.isRawRouteReference(), &traceRawReference, GnError, 802, s_isRawRouteReference, (s_invalidRouteReference));
        GN_LIGHT_ASSERT(m_iterator.isRawRouteCountUnknown(), &traceRealPart, GnError, 803, s_isRealRoutePart, (s_invalidRealRoutePart));
        rawPos = m_iterator.getCurrentRawPos();
        int block = rawPos & ~127;
        if (block == m_visibleBlock)
            break;
        TGdbRouteBox box;
        getBox(m_rawRoute->m_data, rawPos, box);
        int next = ((rawPos >> 7) + 1) << 7 < m_rawRoute->m_data.getVectorAmount() ? ((rawPos >> 7) + 1) << 7 : m_rawRoute->m_data.getVectorAmount();
        while (next < startRawPos) {
            m_iterator.skipAllRawVectorsBeforePos(next + 1);
            rawPos = m_iterator.getCurrentRawPos();
            block = rawPos & ~127;
            getBox(m_rawRoute->m_data, rawPos, box);
            next = minimum(m_rawRoute->m_data.getVectorAmount(), ((rawPos >> 7) + 1) << 7);
            if (next <= rawPos) {
                GN_LIGHT_ASSERT(0, &traceNextPosition, GnError, 832, s_nextValidRoutePos, (s_invalidValidRoutePosition));
                break;
            }
        }
        long xMin, yMin, xMax, yMax;
        m_convertedTiles.getBounds(xMin, yMin, xMax, yMax);
        if (box.m_left > xMax || box.m_bottom > yMax || box.m_right < xMin || box.m_top < yMin) {
            m_iterator.skipAllRawVectorsBeforePos(next);
            GN_LIGHT_ASSERT(!m_tile.isValid(), &traceSkipTile, GnError, 849, s_mTilePtr, (s_noTilePointer));
            if (!getNextRoutePart(part))
                return 0;
        } else {
            m_visibleBlock = block;
            break;
        }
    }
    if (rawPos == m_lastRawVector) {
        part.m_x2 = m_rawRoute->m_data.getExitPosition().m_matched.m_x;
        part.m_y2 = m_rawRoute->m_data.getExitPosition().m_matched.m_y;
    }
    return 1;
}
