/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CNodePairListBaseD2Ev=0x08e6c5cc _ZN13CNodePairListD1Ev=0x08e6c658 */

class CNodePairListBase {
public:
    ~CNodePairListBase();

    int m_0;
};

class CNodePairList : public CNodePairListBase {
public:
    ~CNodePairList();
};

CNodePairList::~CNodePairList()
{
}
