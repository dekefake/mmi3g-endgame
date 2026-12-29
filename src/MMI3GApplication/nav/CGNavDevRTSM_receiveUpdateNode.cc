/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN11CGSegmentIdC1Ev=0x081b030c _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN14CGRouteSegmentC1Ev=0x0833b408 _ZN14CGRouteSegmentD1Ev=0x0833b30c _ZN23CGRouteUnexpandedFinderC1Ei=0x08d86234 _ZN23CGRouteUnexpandedFinderD1Ev=0x08d6b7e4 _ZN13CGCoordinatesC1ERKiS1_=0x080c0750 _ZN13CGCoordinatesD1Ev=0x0834043a */
#include "CGNavDevRTSM_lists.h"
#include "CHBTrace.h"

enum { TRACE_DEBUG = 64 };

extern const CHBTraceInfo traceInfo __asm__("d_09d0f4ec");
extern const char s_updatedNode[] __asm__("s_0983dfc4");
extern const char s_ignoredChange[] __asm__("s_0983dfe0");

enum { POSITION_START = 20, POSITION_END = 21 };
enum {
    VALUE_TIME_ZONE = 32,
    VALUE_NODE_TYPE = 33,
    VALUE_ROUTE_HANDLE = 128,
    VALUE_LANGUAGE = 130,
    VALUE_ROAD_CLASS = 131,
    VALUE_COUNTRY = 132,
    VALUE_STATE = 133,
    VALUE_RESTRICTIONS = 140
};

int CGNavDevRTSM::receiveUpdateNode()
{
    int isUnloaded = 0;
    CHBTrace trace(&traceInfo);
    int total = 0;
    int time = 0;
    int flags = 0;
    if (m_updateId == CGSegmentId()) {
        updateNextNode();
        return 0;
    }
    application()->most().m_routeSections.receive(m_session, total, flags, &m_sections, 1);
    CGRouteSegment segment;
    if (m_sections.count() > 0) {
        segment.setExpandable(m_sections[0].m_section.isExpandable());
        segment.setId(m_sections[0].m_id);
        int level;
        m_sections[0].m_section.level(level);
        segment.setRouteType(level);
        m_sections[0].m_section.value(VALUE_ROUTE_HANDLE, segment.m_routeHandle);
        m_sections[0].eta(segment.m_eta, time);
        m_sections[0].status(segment.m_street, segment.m_distance, segment.m_remainingDistance, time, segment.m_isExpandable);
        int options = 0;
        m_sections[0].m_section.intersection(segment.m_intersection, options);
        m_sections[0].m_section.value(VALUE_TIME_ZONE, segment.m_timeZone);
        m_sections[0].m_section.value(VALUE_NODE_TYPE, segment.m_nodeType);
        m_sections[0].m_section.value(VALUE_RESTRICTIONS, segment.m_restrictions);
        m_sections[0].m_section.value(VALUE_COUNTRY, segment.m_country);
        m_sections[0].m_section.value(VALUE_STATE, segment.m_state);
        m_sections[0].m_section.value(VALUE_LANGUAGE, segment.m_language);
        m_sections[0].m_section.value(VALUE_ROAD_CLASS, segment.m_roadClass);
        int longitude = 0;
        int latitude = 0;
        m_sections[0].position(POSITION_START, longitude, latitude);
        segment.m_start = CGCoordinates(longitude, latitude);
        m_sections[0].position(POSITION_END, longitude, latitude);
        segment.m_end = CGCoordinates(longitude, latitude);
        if (trace.isEnabled(TRACE_DEBUG))
            trace.debug(s_updatedNode, segment.toString().c_str());
    }
    CGRouteTreeNode *node = findNode(m_updateId);
    if (node) {
        node->m_segment = segment;
        if (!node->m_segment.m_isExpandable)
            node->clearChildren();
        refreshList(node->m_segment.m_nodeType);
        CGRouteUnexpandedFinder finder(node->m_level);
        m_root.accept(finder);
        if (finder.m_isFound == 1) {
            switch (node->m_level) {
            case 0:
                m_trailId = finder.m_node->id();
                break;
            case 1:
                m_listId = finder.m_node->id();
                break;
            }
        }
        if (segment.m_isExpandable == 1) {
            node->clearChildren();
            isUnloaded = 1;
        }
    }
    if (segment.m_routeType == 3) {
        if (trace.isEnabled(TRACE_DEBUG))
            trace.debug(s_ignoredChange);
        isUnloaded = 0;
    }
    return isUnloaded;
}
