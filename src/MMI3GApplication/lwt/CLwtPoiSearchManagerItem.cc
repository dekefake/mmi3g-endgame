/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CLwtPoiResultListD1Ev=0x08f2b7e0 _ZN24CLwtPoiSearchManagerItemD1Ev=0x08f242dc */

class CLwtPoiResultList {
public:
    ~CLwtPoiResultList();
};

class CLwtPoiSearchManagerItem {
public:
    ~CLwtPoiSearchManagerItem();

private:
    int m_pad0[1111];
    CLwtPoiResultList m_lwtPoiResultList;
};

CLwtPoiSearchManagerItem::~CLwtPoiSearchManagerItem()
{
}
