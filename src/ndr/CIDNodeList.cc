/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV11CIDNodeList=0x08096fc8 _ZN11CIDNodeListD1Ev=0x080859e0 _ZN11CIDNodeListD0Ev=0x080859fc _ZN7CIDNodeC1EiPS_RK8NodeInfoi=0x080864ec */
#include "hfsIo.h"

CIDNodeList::~CIDNodeList()
{
    mCount = 0;
    mHead = 0;
}

static void idNodeListDestroy()
{
    idNodeList.~CIDNodeList();
}

CIDNodeList *CIDNodeList::instance()
{
    if (!idNodeListGuard) {
        new (&idNodeList) CIDNodeList;
        idNodeListGuard = 1;
        atexit(idNodeListDestroy);
    }
    return &idNodeList;
}

CIDNode *CIDNodeList::find(int id)
{
    CIDNode *n = mHead;
    int i = 0;
    while (i < mCount) {
        if (n->mId == id)
            return n;
        n = n->mNext;
        i++;
    }
    return n;
}

CIDNode *CIDNodeList::add(int id, const NodeInfo &info, int b)
{
    CIDNode *n = find(id);
    if (n != 0)
        return n;
    mHead = new CIDNode(id, mHead, info, b);
    mCount++;
    return mHead;
}

CIDNode *CIDNodeList::at(int i)
{
    if (i < 0 || i > mCount)
        return 0;
    CIDNode *n = mHead;
    for (int j = 0; j < i; j++) {
        if (n == 0)
            return 0;
        n = n->mNext;
    }
    return n;
}

void CIDNodeList::dump()
{
    traceOut(75, 2, "CIDNodeList @ 0x%p : nr = %ld \n", this, mCount);
    CIDNode *n = mHead;
    for (int i = 0; i < mCount; i++) {
        if (n != 0) {
            traceOut(75, 2, "CIDNode @ 0x%p : idx = %ld \n", n, i);
        } else {
            traceOut(75, 2, "CIDNode idx %ld is NULL \n", i);
            continue;
        }
        n = n->mNext;
    }
}
