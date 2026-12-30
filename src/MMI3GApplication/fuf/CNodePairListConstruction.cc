/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CNodePairListBaseD2Ev=0x08e6c5cc _ZN13CNodePairListD1Ev=0x08e6c658 */

class CNodePair;

class CNodePairListBase {
public:
    ~CNodePairListBase();
    CNodePair &operator[](int index) __asm__("FUN_08e6c778");

    int m_0;
};

class CNodePairList : public CNodePairListBase {
public:
    ~CNodePairList();
    CNodePair &operator[](int index) __asm__("FUN_08e6c804");
};

CNodePairList::~CNodePairList()
{
}

CNodePair &CNodePairList::operator[](int index)
{
    return CNodePairListBase::operator[](index);
}
