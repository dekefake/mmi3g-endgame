/* asmtree-syms: _ZTV8CHfsTree=0x08096a88 _ZN8CHfsTreeC1Ev=0x08084964 _ZN8CHfsTreeD1Ev=0x08084984 _ZN8CHfsTreeD0Ev=0x080849a4 _ZN8CDirNodeC1Ei=0x08085f90 _ZN8CDirNodeD1Ev=0x08085fc0 */
#include "CHfsTree.h"

CHfsTree::CHfsTree()
    : mRoot(1)
{
}

CHfsTree::~CHfsTree()
{
}

int CHfsTree::insert(int id, const char *path, const NodeInfo &info, int type)
{
    return mRoot.insert(id, path, info, type);
}

int CHfsTree::add(int a, int b, int c)
{
    return mRoot.add(a, b, c);
}

void CHfsTree::dump()
{
    traceOut(75, 2, "ID Name Tree \n");
    mRoot.dump(0);
    traceOut(75, 2, "\n");
    CIDNodeList::instance()->dump();
    traceOut(75, 2, "\n");
    CAttribPool::instance()->dump();
}
