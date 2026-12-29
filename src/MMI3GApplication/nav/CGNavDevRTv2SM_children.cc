/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _Znwj=0x0807e738 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN15CGRouteTreeNodeC1ERK14CGRouteSegmenti=0x08d87884 _ZN7CHBListIP15CGRouteTreeNodeEixEi=0x0805f3e4 _ZN7CHBListIP15CGRouteTreeNodeE6removeEii=0x080772e0 _ZN7CHBListIP15CGRouteTreeNodeE6insertEiiPKS1_=0x0805f480 */
#include "CGNavDevRTv2SM.h"
#include "CHBTrace.h"

enum { TRACE_DEBUG = 64 };

extern const CHBTraceInfo traceInfo __asm__("d_09d0f4d4");
extern const char s_addChildsToNode[] __asm__("s_0983d938");
extern const char s_removeOldNode[] __asm__("s_0983d96c");
extern const char s_addChildAt[] __asm__("s_0983d998");
extern const char s_addChildAtEnd[] __asm__("s_0983d9b4");

void CGNavDevRTv2SM::addChildren(CGNavAppAttributeK &segments, CGRouteTreeNode *node)
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(s_addChildsToNode, segments.count(), node->m_segment.toString().c_str());
    int isChanged = 0;
    for (int i = 0; i < node->m_children.count();) {
        int isFound = 0;
        for (int j = 0; j < segments.count() && !isFound; j++) {
            if (node->child(i)->id() == segments[j].m_id)
                isFound = 1;
        }
        if (!isFound) {
            if (trace.isEnabled(TRACE_DEBUG))
                trace.debug(s_removeOldNode, node->child(i)->toString().c_str());
            delete node->child(i);
            node->m_children.remove(i, i);
            isChanged = 1;
        } else {
            i++;
        }
    }
    int child = 0;
    for (int i = 0; i < segments.count(); i++) {
        if (child < node->m_children.count()) {
            if (node->child(child)->id() == segments[i].m_id) {
                if (!node->child(child)->m_segment.isSameContent(segments[i])) {
                    if (segments[i].m_isExpandable == 1 && !node->child(child)->m_segment.m_isExpandable) {
                        if (node->m_level <= 0)
                            addJob(segments[i].m_id, JOB_SUBTREE, 0);
                        informNewRouteCalculated(segments[i]);
                    } else if (!segments[i].m_isExpandable && node->child(child)->m_segment.m_isExpandable == 1) {
                        node->child(child)->clearChildren();
                    }
                    segments[i].m_parentId = node->m_segment.m_id;
                    node->child(child)->m_segment = segments[i];
                    node->child(child)->m_parent = node;
                    isChanged = 1;
                }
            } else {
                segments[i].m_parentId = node->m_segment.m_id;
                if (trace.isEnabled(TRACE_DEBUG))
                    trace.debug(s_addChildAt, child, i, segments[i].toString().c_str());
                CGRouteTreeNode *newNode = new CGRouteTreeNode(segments[i], node->m_level + 1);
                node->m_children.insert(child, 1, &newNode);
                node->child(child)->m_parent = node;
                isChanged = 1;
                if (node->child(child)->m_segment.m_isExpandable == 1) {
                    if (node->child(child)->m_level <= 0)
                        addJob(node->child(child)->m_segment.m_id, JOB_SUBTREE, 0);
                    informNewRouteCalculated(node->child(child)->m_segment);
                }
            }
            child++;
        } else {
            segments[i].m_parentId = node->m_segment.m_id;
            if (trace.isEnabled(TRACE_DEBUG))
                trace.debug(s_addChildAtEnd, i, segments[i].toString().c_str());
            node->addChild(new CGRouteTreeNode(segments[i], node->m_level + 1));
            node->child(child)->m_parent = node;
            isChanged = 1;
            if (node->child(child)->m_segment.m_isExpandable == 1) {
                if (node->child(child)->m_level <= 0)
                    addJob(node->child(child)->m_segment.m_id, JOB_SUBTREE, 0);
                informNewRouteCalculated(node->child(child)->m_segment);
            }
            child++;
        }
    }
    if (isChanged == 1)
        refreshLists(0, 0);
}
