/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV11CAttribPool=0x08097034 _ZN11CAttribPoolC1Ei=0x08085bf4 _ZN11CAttribPoolD1Ev=0x08085c54 _ZN11CAttribPoolD0Ev=0x08085c98 */
#include "CHfsNodes.h"

CAttribPool::CAttribPool(int n)
    : mAttrs(0), mCount(0)
{
    mAttrs = new HfsAttr[n];
    if (mAttrs != 0) {
        mCount = n;
        memset(mAttrs, 0, n * sizeof(HfsAttr));
    }
}

CAttribPool::~CAttribPool()
{
    mCount = 0;
    if (mAttrs != 0)
        delete[] mAttrs;
    mAttrs = 0;
}

static void attribPoolDestroy()
{
    attribPool.~CAttribPool();
}

CAttribPool *CAttribPool::instance()
{
    if (!attribPoolGuard) {
        new (&attribPool) CAttribPool(30);
        attribPoolGuard = 1;
        atexit(attribPoolDestroy);
    }
    return &attribPool;
}

HfsAttr *CAttribPool::alloc()
{
    if (mAttrs == 0)
        return 0;
    for (int i = 0; i < mCount; i++) {
        if (mAttrs[i].attr.inode == 0)
            return &mAttrs[i];
    }
    traceOut(75, 2, "Pool empty No free Attrib struct\n");
    return 0;
}

void CAttribPool::release(HfsAttr *a)
{
    if (mAttrs == 0)
        return;
    for (int i = 0; i < mCount; i++) {
        if (&mAttrs[i] == a) {
            mAttrs[i].attr.inode = 0;
            return;
        }
    }
}

int CAttribPool::notify(int id)
{
    if (mAttrs == 0)
        return 0;
    int r = 0;
    for (int i = 0; i < mCount; i++) {
        if (mAttrs[i].attr.inode != 0 && mAttrs[i].mNode != 0 && mAttrs[i].mNode->mId == id) {
            CIDNode *n = (CIDNode *)mAttrs[i].mNode->v5();
            if (n != 0) {
                n->notifyRead(&mAttrs[i]);
                r = 1;
            }
        }
    }
    return r;
}

void CAttribPool::dump()
{
    traceOut(75, 2, "CHBSisAttribPool @ 0x%p : nr = %ld \n", this, mCount);
    for (int i = 0; i < mCount; i++) {
        traceOut(75, 2, "Attrib[ %d ] @ 0x%p : access = %s%s%s, node = 0x%p blocked 0 %d, N %d Rid %d %s %s\n",
                 i, &mAttrs[i],
                 mAttrs[i].info.flags ? "W " : "",
                 mAttrs[i].info.a ? "T " : "",
                 mAttrs[i].info.b ? "S " : "",
                 mAttrs[i].mNode,
                 mAttrs[i].m128, mAttrs[i].m132, mAttrs[i].m136,
                 mAttrs[i].m140 ? "NewData" : "",
                 mAttrs[i].m144 ? "Notify" : "");
    }
}
