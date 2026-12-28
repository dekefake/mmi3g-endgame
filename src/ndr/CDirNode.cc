/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZN5CNodeC2EiRK8NodeInfo=0x08086c90 _ZN5CNodeD2Ev=0x08086cb4 _ZTV8CDirNode=0x08097104 _ZN8CDirNodeC1Ei=0x08085f90 _ZN8CDirNodeD1Ev=0x08085fc0 _ZN8CDirNodeD0Ev=0x0808600c _ZN9CDirEntryC1EPKcP5CNodePS_i=0x080870b0 */
#include "CHfsNodes.h"

static inline int isAlpha(const char *p)
{
    return (*p >= 'a' && *p <= 'z') || (*p >= 'A' && *p <= 'Z');
}

static const NodeInfo dirNodeInfo = {0, 0, 0};

CDirNode::CDirNode(int id)
    : CNode(id, dirNodeInfo), mCount(0), mEntries(0)
{
}

CDirNode::~CDirNode()
{
    if (mEntries != 0) {
        delete mEntries;
        mEntries = 0;
        mCount = 0;
    }
}

const char *CDirNode::segment(const char *src, char *dst, int max)
{
    if (src == 0)
        return 0;
    if (dst == 0)
        return 0;
    if (max <= 0)
        return 0;
    const char *p = src;
    int i = 0;
    while (isAlpha(p) || (*p >= '0' && *p <= '9') || *p == '_' || *p == '$') {
        if (i < max - 1)
            dst[i++] = *p;
        p++;
    }
    dst[i] = 0;
    return p;
}

CNode *CDirNode::child(const char *name)
{
    if (mEntries == 0)
        return 0;
    CDirEntry *e = mEntries;
    for (int i = 0; i < mCount; i++) {
        if (e == 0)
            return 0;
        if (strcmp((const char *)e->dirent(), name) == 0)
            return (CNode *)e->prev();
        e = e->next();
    }
    return 0;
}

int CDirNode::insert(int id, const char *path, const NodeInfo &info, int b)
{
    char name[256];
    const char *p = segment(path, name, 256);
    if (p == 0)
        return 0;
    CNode *c = child(name);
    if (c == 0) {
        int ino = mId;
        CNode *node;
        if (*p == '/') {
            CDirNode *d = new CDirNode(ino);
            d->insert(id, p + 1, info, b);
            node = d;
        } else {
            CIDNode *n = CIDNodeList::instance()->add(id, info, b);
            if (n == 0)
                return 0;
            ino = id;
            node = n;
        }
        mEntries = new CDirEntry(name, node, mEntries, ino);
        mCount++;
        return 1;
    }
    CDirNode *d = (CDirNode *)c->v4();
    if (d == 0)
        return 0;
    return d->insert(id, p + 1, info, b);
}

CNode *CDirNode::lookup(const char *path)
{
    char seg[256];
    const char *p = segment(path, seg, 256);
    if (p == 0)
        return 0;
    if (seg[0] == 0)
        return this;
    CNode *c = child(seg);
    if (c == 0)
        return 0;
    CDirNode *d = (CDirNode *)c->v4();
    if (d == 0)
        return c;
    return d->lookup(p + 1);
}

int CDirNode::v3()
{
    return 1;
}

int CDirNode::v4()
{
    return (int)this;
}

CNode *CDirNode::v5()
{
    return 0;
}

HfsAttr *CDirNode::add(const char *name, int noFlags)
{
    if (name == 0)
        return 0;
    CNode *d = lookup(name);
    if (d == 0)
        return 0;
    return d->openAttr(noFlags);
}

CNode *CDirNode::at(int i)
{
    if (mEntries == 0)
        return 0;
    if (i < 0 || i > mCount)
        return 0;
    CDirEntry *e = mEntries;
    for (int j = 0; j < i; j++)
        e = e->next();
    return e->node();
}

HfsAttr *CDirNode::openAttr(int noFlags)
{
    HfsAttr *a = CNode::openAttr(noFlags);
    if (a != 0)
        a->attr.nbytes = mCount;
    return a;
}

void CDirNode::dump(int level)
{
    char ind[20];
    hfsIndent(level, ind, 20);
    CNode::dump(level);
    traceOut(75, 2, "%sCHBSisIDNameTreeDirNode @ 0x%p : Nr = %ld\n", ind, this, mCount);
    CDirEntry *e = mEntries;
    for (int i = 0; i < mCount; i++) {
        if (e != 0) {
            e->dump(level + 1);
            e = e->next();
        } else {
            traceOut(75, 2, "%s  mp_dirEntryList nr %d ptr is NULL\n", ind, i);
        }
    }
}
