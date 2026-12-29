/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CDisplayableMapC1Ei=0x085e8074 _ZN16CDisplayItemListC1Ei=0x085e793c _ZN17CDisplayBlockListC1Ev=0x085e8064 */
class CDisplayItemList {
public:
    CDisplayItemList(int size);

    int m_0[21];
};

class CDisplayBlockList {
public:
    CDisplayBlockList();

    int m_0;
};

class CDisplayableMap {
public:
    CDisplayableMap(int size);

private:
    CDisplayItemList m_items;
    int m_84;
    CDisplayBlockList m_blocks;
};

CDisplayableMap::CDisplayableMap(int size) : m_items(size), m_84(size)
{
}
