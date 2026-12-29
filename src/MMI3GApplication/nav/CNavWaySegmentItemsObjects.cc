/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CNavWaySegmentItemsBaseC2Ev=0x08163cf4 _ZN19CNavWaySegmentItemsC1ERKS_=0x08163d8c */

class CNavWaySegmentItemsBase {
public:
    CNavWaySegmentItemsBase();

    int m_0;
};

class CNavWaySegmentItems : public CNavWaySegmentItemsBase {
public:
    CNavWaySegmentItems(const CNavWaySegmentItems &other);
};

CNavWaySegmentItems::CNavWaySegmentItems(const CNavWaySegmentItems &other)
{
}
