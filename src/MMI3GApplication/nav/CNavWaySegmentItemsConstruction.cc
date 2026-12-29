/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CNavWaySegmentItemsBaseC2Ev=0x081631bc _ZN19CNavWaySegmentItemsC1Ev=0x081631dc _ZN17CSignPostInfoBaseC2Ev=0x08163990 _ZN14CGSignPostInfoC1ERKS_=0x08163a24 */

class CSignPostInfoBase {
public:
    CSignPostInfoBase();

    int m_0[5];
};

class CGSignPostInfo : public CSignPostInfoBase {
public:
    CGSignPostInfo(const CGSignPostInfo &other);

    short m_20;
};

class CNavWaySegmentItemsBase {
public:
    CNavWaySegmentItemsBase();

    int m_0;
};

class CNavWaySegmentItems : public CNavWaySegmentItemsBase {
public:
    CNavWaySegmentItems();
};

CNavWaySegmentItems::CNavWaySegmentItems()
{
}

CGSignPostInfo::CGSignPostInfo(const CGSignPostInfo &other)
{
    m_20 = other.m_20;
}
