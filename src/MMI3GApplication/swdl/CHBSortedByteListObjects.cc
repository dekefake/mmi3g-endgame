/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CCOMByteListC2ERKS_=0x08085a24 _ZN17CHBSortedByteListC1ERKS_=0x08085a78 */

class CCOMByteList {
public:
    CCOMByteList(const CCOMByteList &other);

    int m_0[4];
};

class CHBSortedByteList : public CCOMByteList {
public:
    CHBSortedByteList(const CHBSortedByteList &other);

private:
    int m_16;
};

CHBSortedByteList::CHBSortedByteList(const CHBSortedByteList &other)
    : CCOMByteList(other)
{
    m_16 = other.m_16;
}
