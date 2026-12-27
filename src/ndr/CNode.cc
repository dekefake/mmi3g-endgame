/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV5CNode=0x0809743c _ZN5CNodeC2EiRK8NodeInfo=0x08086c90 _ZN5CNodeD2Ev=0x08086cb4 _ZN5CNodeD1Ev=0x08086ccc _ZN5CNodeD0Ev=0x08086ce4 */
#include "CHfsNodes.h"

CNode::CNode(int id, const NodeInfo &info)
    : mId(id), mInfo(info)
{
}

CNode::~CNode()
{
}

HfsAttr *CNode::openAttr(int noFlags)
{
    HfsAttr *a = CAttribPool::instance()->alloc();
    if (a != 0) {
        iofunc_attr_init(&a->attr, 0x416d, 0, 0);
        a->attr.inode = mId;
        a->mNode = this;
        a->info = mInfo;
        if (noFlags)
            a->info.flags = 0;
        a->m140 = 0;
        a->m144 = 0;
        a->m148 = 0;
        a->m136 = -1;
        a->m132 = 0;
        a->m128 = 0;
    }
    return a;
}

void CNode::dump(int level)
{
    char ind[20];
    hfsIndent(level, ind, 20);
    traceOut(75, 2, "%sCHBSisIDNameTreeNode ID = %ld @ 0x%p %s %s %s\n", ind, mId, this, mInfo.flags ? "Write" : "",
             mInfo.b ? "FromStart" : "", mInfo.a ? "Text" : "");
}

void hfsIndent(int level, char *buf, unsigned size)
{
    if ((size != 0 && buf != 0) != 0) {
        unsigned n = level * 2;
        if (n >= size)
            n = size - 1;
        memset(buf, ' ', n);
        buf[n] = 0;
    }
}

void hfsTrace(const char *s)
{
    char b[64];
    int n = strlen(s);
    if (n > 63)
        n = 63;
    memcpy(b, s, n);
    if (n <= 7) {
        memcpy(b + n, "........", 9);
        n += 9;
    }
    b[n] = 0;
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 0x898, b);
}
