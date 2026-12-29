/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN18CGNavAppAttributeKC1Ev=0x080fe408 _ZN18CGNavAppAttributeKD1Ev=0x080fe54c _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN15CGRouteTreeNodeC1ERK14CGRouteSegmenti=0x08d87884 _ZN7CHBListIP15CGRouteTreeNodeEixEi=0x0805f3e4 _ZN19CGRouteLevel3FinderC1Ev=0x08d86294 _ZN19CGRouteLevel3FinderD1Ev=0x08d6b6cc _ZN18CGRouteLevelFinderC1Ei=0x08d8632c _ZN18CGRouteLevelFinderD1Ev=0x08d6b6ac _ZN15CGRouteTreeNodeD1Ev=0x08d878cc */
#include "CGNavDevRTSM_lists.h"
#include "CHBTrace.h"

enum { TRACE_DEBUG = 64 };

extern const CHBTraceInfo traceInfo __asm__("d_09d0f4ec");
extern const char s_streetNode[] __asm__("s_0983e510");
extern const char s_removeLevel4[] __asm__("s_0983e530");
extern const char s_getLevel3[] __asm__("s_0983e54c");
extern const char s_missingNode[] __asm__("s_0983e578");
extern const char s_foundSegment[] __asm__("s_0983e5bc");
extern const char s_withBoundaries[] __asm__("s_0983e5dc");
extern const char s_withoutBoundaries[] __asm__("s_0983e608");
extern const char s_originalNode[] __asm__("s_0983e638");

void CGNavDevRTSM::sendStreetSegments()
{
    CHBTrace trace(&traceInfo);
    if (m_streetRequest != REQUEST_PENDING)
        return;
    if (state() != STATE_LEVEL3_AVAILABLE && state() != STATE_LEVEL4_AVAILABLE)
        return;
    CHBString text;
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(s_streetNode, m_streetSegment.segmentId().toString(text).c_str());
    CGRouteTreeNode *node = findNode(m_listId);
    int isSearching = 1;
    do {
        CGRouteLevelFinder finder(4);
        if (node)
            node->traverse(finder);
        if (finder.m_isFinished) {
            if (finder.m_node->m_parent) {
                if (trace.isEnabled(TRACE_DEBUG))
                    trace.debug(s_removeLevel4);
                finder.m_node->m_parent->removeChild(finder.m_node);
            }
        } else {
            isSearching = 0;
        }
    } while (isSearching);
    if (m_listId == m_streetSegment.segmentId()) {
        if (node) {
            if (trace.isEnabled(TRACE_DEBUG))
                trace.debug(s_getLevel3);
            requestSections(3, node, 1, 0, 0, 1, 1);
            setState(STATE_GET_LEVEL4);
            m_streetRequest = REQUEST_SENT;
        } else {
            if (trace.isEnabled(TRACE_DEBUG))
                trace.debug(s_missingNode);
            CGNavAppAttributeK segments;
            application()->onStreetSegments(segments);
            m_streetRequest = REQUEST_NONE;
        }
        return;
    }
    CGRouteTreeNode *list = 0;
    CGRouteLevel3Finder finder;
    if (node)
        node->traverse(finder);
    if (finder.m_isFinished)
        list = finder.m_node;
    CGRouteTreeNode *found = 0;
    if (list) {
        for (int i = 0; !found && i < list->m_children.count(); i++) {
            if (list->m_children[i]->id() == m_streetSegment.segmentId()) {
                if (trace.isEnabled(TRACE_DEBUG))
                    trace.debug(s_foundSegment);
                found = list->m_children[i];
            }
        }
    }
    if (found) {
        if (!m_streetMaximumDistance) {
            if (trace.isEnabled(TRACE_DEBUG))
                trace.debug(s_withBoundaries);
            requestSections(4, found, 1, 0, 0, 1, 0);
        } else {
            if (trace.isEnabled(TRACE_DEBUG))
                trace.debug(s_withoutBoundaries);
            requestSections(4, found, 1, 0, 1, 0, 0);
        }
    } else {
        if (trace.isEnabled(TRACE_DEBUG))
            trace.debug(s_originalNode);
        CGRouteTreeNode street(m_streetSegment, 4);
        requestSections(4, &street, 1, 0, 0, 0, 0);
    }
    setState(STATE_GET_LEVEL4);
    m_streetRequest = REQUEST_SENT;
}
