/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c __movstrSI12_i4=0x0804d180 */
#include "CHBTrace.h"
#include "CG3DBrunnelMgr.h"

extern const CHBTraceInfo traceCollect __asm__("d_09d89a60");
extern const char textFrom[] __asm__("s_09a08884");
extern const char textPosition[] __asm__("s_09a08894");
extern const char textStart[] __asm__("s_09a088a4");
extern const char textKnots[] __asm__("s_09a088c0");
extern const char textEnd[] __asm__("s_09a088e0");
extern const char textListed[] __asm__("s_09a088fc");
extern const char textUpToDate[] __asm__("s_09a08918");
extern const char textEdges[] __asm__("s_09a08944");

static inline SGBrunnelEdge &edgeAt(CHBList<SGBrunnelEdge> &edges, int index)
{
    return edges[index];
}

void CG3DBrunnel::collectKnots(int from, CGBrunnelIndexList &knots, SGBrunnelEdge edge)
{
    CHBTrace trace(&traceCollect);
    trace.info(textFrom, from);
    trace.info(textPosition, m_routes[from].m_position.m_x, m_routes[from].m_position.m_y);
    trace.info(textStart, m_routes[edge.m_first].m_position.m_x, m_routes[edge.m_first].m_position.m_y);
    trace.info(textKnots, m_routes.count(), edge.m_last);
    trace.info(textEnd, m_routes[edge.m_last].m_position.m_x, m_routes[edge.m_last].m_position.m_y);
    int knot = edge.m_first == from ? edge.m_last : edge.m_first;
    if (knots.indexOf(knot) != -1) {
        trace.info(textListed, knot);
        return;
    }
    knots.append(knot);
    if (m_routes[knot].m_isUpToDate == 1) {
        trace.info(textUpToDate, knot);
        return;
    }
    trace.info(textEdges, m_routes[knot].m_edges.count());
    for (int i = 0; !route(knots, knots.count() - 1).m_isUpToDate && i < m_routes[knot].m_edges.count(); i++) {
        if (m_segments[m_routes[knot].m_edges[i]].m_first != edge.m_first || m_segments[m_routes[knot].m_edges[i]].m_last != edge.m_last
            || m_segments[m_routes[knot].m_edges[i]].m_segment != edge.m_segment) {
            collectKnots(knot, knots, edgeAt(m_segments, m_routes[knot].m_edges[i]));
        }
    }
    if (!route(knots, knots.count() - 1).m_isUpToDate)
        knots.remove(knots.count() - 1, knots.count() - 1);
}
