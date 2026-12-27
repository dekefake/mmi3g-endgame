/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV9CDirEntry=0x080975a8 _ZN9CDirEntryC1EPKcP5CNodePS_i=0x080870b0 _ZN9CDirEntryD1Ev=0x08087148 _ZN9CDirEntryD0Ev=0x080871ac */
#include "CHfsNodes.h"

CDirEntry::CDirEntry(const char *name, CNode *node, CDirEntry *next, int ino)
    : mPrev(node), mNext(next), mNode(0)
{
    if (name == 0)
        return;
    int len = strlen(name);
    int size = (len + 21) & 3 ? ((len + 21) | 3) + 1 : len + 21;
    mNode = new char[size];
    memcpy(mNode + 20, name, len + 1);
    ((HfsDirent *)mNode)->ino = ino;
    ((HfsDirent *)mNode)->inoHigh = 0;
    ((HfsDirent *)mNode)->offset = 0;
    ((HfsDirent *)mNode)->offsetHigh = 0;
    ((HfsDirent *)mNode)->reclen = size;
    ((HfsDirent *)mNode)->namelen = len;
}

CDirEntry::~CDirEntry()
{
    if (mPrev != 0) {
        delete mPrev;
        mPrev = 0;
    }
    if (mNode != 0) {
        delete[] mNode;
        mNode = 0;
    }
    if (mNext != 0) {
        delete mNext;
        mNext = 0;
    }
}

void *CDirEntry::dirent()
{
    if (mNode == 0)
        return 0;
    return mNode + 20;
}

CDirEntry *CDirEntry::next()
{
    return mNext;
}

CDirEntry *CDirEntry::prev()
{
    return (CDirEntry *)mPrev;
}

CNode *CDirEntry::node()
{
    return (CNode *)mNode;
}

void CDirEntry::dump(int level)
{
    char ind[20];
    hfsIndent(level, ind, 20);
    traceOut(75, 2, "%sCHBSisDIRentry @ 0x%p : ", ind, this);
    HfsDirent *d = (HfsDirent *)mNode;
    if (d != 0)
        traceOut(75, 2, "mp_dirent @ 0x%p : Inode = %d %d, offset = %d %d reclen = %d namelen = %d, %s\n", d,
                 d->inoHigh, d->ino, d->offsetHigh, d->offset, d->reclen, d->namelen, d->name);
    else
        traceOut(75, 2, "mp_dirent is NULL\n");
    if (mPrev != 0)
        mPrev->dump(level + 1);
    else
        traceOut(75, 2, "mp_node is NULL\n");
}
