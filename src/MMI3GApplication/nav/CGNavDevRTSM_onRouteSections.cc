/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN18CGNavAppAttributeKC1Ev=0x080fe408 _ZN18CGNavAppAttributeKD1Ev=0x080fe54c _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN27CGRouteDestinationCollectorC1Ev=0x08d86bc8 _ZN27CGRouteDestinationCollectorD1Ev=0x08d6c838 _ZN23CGRouteUnexpandedFinderC1Ei=0x08d86234 _ZN23CGRouteUnexpandedFinderD1Ev=0x08d6b7e4 _ZN30CGRouteActualDestinationFinderC1Ei=0x08d86274 _ZN30CGRouteActualDestinationFinderD1Ev=0x08d6b9d0 */
#include "CGNavDevRTSM_lists.h"
#include "CHBTrace.h"

enum { TRACE_DEBUG = 64 };

extern const CHBTraceInfo traceInfo __asm__("d_09d0f4ec");
extern const char s_routeSections[] __asm__("s_0983e214");

void CGNavDevRTSM::onRouteSections()
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(s_routeSections);
    if (receiveLevel1()) {
        requestSections(1, findNode(m_trailId), 0, 0, 0, 0, 0);
    } else {
        setState(STATE_LEVEL1_AVAILABLE);
        CGRouteDestinationCollector collector;
        m_root.accept(collector);
        application()->onDestinations(collector.m_segments);
        CGRouteActualDestinationFinder destination(1);
        m_root.accept(destination);
        int index = 0;
        if (destination.m_isFound == 1)
            index = destination.m_index;
        application()->onActualDestination(index);
        CGRouteUnexpandedFinder finder(1);
        m_root.accept(finder);
        if (finder.m_isFound == 1) {
            if (!m_areStreetsRequested) {
                finder.m_node->clearChildren();
                m_listId = finder.m_node->id();
                requestSections(3, finder.m_node, 1, 0, 0, 0, 0);
                setState(STATE_GET_LEVEL3);
            } else {
                setState(STATE_LEVEL3_AVAILABLE);
                if (!updateNextNode()) {
                    sendStreetSegments();
                    sendSpecialSegments();
                }
            }
            sendNewRouteArrived();
        } else {
            CGNavAppAttributeK segments;
            application()->onSections(segments);
            application()->onActualDestinationIndex(0);
            application()->onStreetSegments(segments);
            application()->onActualSectionIndex(0);
            if (!updateNextNode()) {
                sendStreetSegments();
                sendSpecialSegments();
            }
        }
    }
}
