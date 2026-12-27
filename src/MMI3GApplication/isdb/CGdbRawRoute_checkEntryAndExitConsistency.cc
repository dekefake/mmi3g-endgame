/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdbRawRoute.h"
#include "CGnTrace.h"

extern const CGnTraceContext traceConsistency __asm__("d_09823480");
extern const char s_entryNotOnFirstVector[] __asm__("s_09823280");
extern const char s_false[] __asm__("s_098232ac");
extern const char s_firstVector[] __asm__("s_098232b4");
extern const char s_correctingStart[] __asm__("s_098232e8");
extern const char s_correctingEntry[] __asm__("s_09823318");
extern const char s_exitNotOnLastVector[] __asm__("s_09823348");
extern const char s_lastVector[] __asm__("s_09823370");

static inline void set(TGdbRoutePoint &point, int x, int y)
{
    point.m_x = x;
    point.m_y = y;
}

static inline int isOffVector(const int &x, const int &y, const TGdbRawRouteVector &first, const TGdbRawRouteVector &second)
{
    return (x < first.m_x - 2 && x < second.m_x - 2)
        || (x > first.m_x + 2 && x > second.m_x + 2)
        || (y < first.m_y - 2 && y < second.m_y - 2)
        || (y > first.m_y + 2 && y > second.m_y + 2);
}

void CGdbRawRoute::checkEntryAndExitConsistency()
{
    CGnTraceScope trace(&traceConsistency);
    int last = m_data.getVectorAmount() - 1;
    if (last > 0) {
        int x = m_data.getEntry().m_x;
        int y = m_data.getEntry().m_y;
        if (x | y) {
            const TGdbRawRouteVector &first = m_data.getVector(0);
            const TGdbRawRouteVector &second = m_data.getVector(1);
            if (isOffVector(x, y, first, second)) {
                GN_ASSERT(&traceConsistency, GnError, 416, s_false, (s_entryNotOnFirstVector));
                GN_TRACE(&traceConsistency, GnInfo,
                         (s_firstVector, first.m_twid, first.m_x, first.m_y, second.m_x, second.m_y, x, y));
                int distance = getDistanceToVector(first.m_x, first.m_y, second.m_x, second.m_y, &x, &y);
                TGdbRoutePoint matched;
                set(matched, x, y);
                if (m_data.getEntry() == m_data.getStart()) {
                    GN_TRACE(&traceConsistency, GnInfo, (s_correctingStart, x, y, distance));
                    m_data.setStart(m_data.getStartId(), matched);
                }
                GN_TRACE(&traceConsistency, GnInfo, (s_correctingEntry, x, y, distance));
                m_data.setEntry(matched);
            }
        }
        x = m_data.getExit().m_x;
        y = m_data.getExit().m_y;
        if (x || y) {
            const TGdbRawRouteVector &first = m_data.getVector(last - 1);
            const TGdbRawRouteVector &second = m_data.getVector(last);
            if (isOffVector(x, y, first, second)) {
                GN_ASSERT(&traceConsistency, GnError, 446, s_false, (s_exitNotOnLastVector));
                GN_TRACE(&traceConsistency, GnInfo,
                         (s_lastVector, first.m_twid, first.m_x, first.m_y, second.m_x, second.m_y, x, y));
            }
        }
    }
}
