/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGrmMostMsg.h"

int isAllocated(CGrmRawNodes *nodes) __asm__("FUN_082294e4");
int allocateNodes(CGrmRawNodes *nodes, CMostMsgStream *stream) __asm__("FUN_082294f4");
int writeNodeData(CGrmRawNodes *nodes, const void *node) __asm__("FUN_08229628");
void prepareNodes(CGrmMostMsgHRIBase *message) __asm__("FUN_0820540c");
struct SPosTrace;
void navTrace(SPosTrace *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern SPosTrace grmTrace __asm__("d_09b9e6ec");
extern const char textNodesFailed[] __asm__("s_0941ba44");

int CGrmMostMsgHRIBase::writeRawNode(CMostMsgStream *stream, const CGrmNodeInfo *node)
{
    if (!isAllocated(&m_rawNodes)) {
        prepareNodes(this);
        if (!allocateNodes(&m_rawNodes, stream))
            navTrace(&grmTrace, textNodesFailed);
    }
    return writeNodeData(&m_rawNodes, (const char *)node + 4140);
}
