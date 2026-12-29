/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CTunerItemListC1Ei=0x0834bca0 _ZN15CTunerBlockListC1Ev=0x0834bdac _ZN16CTunerRegionListC1Ei=0x0834bdbc */
class CTunerItemList {
public:
    CTunerItemList(int size);

    int m_0[24];
};

class CTunerBlockList {
public:
    CTunerBlockList();

    int m_0;
};

class CTunerRegionList {
public:
    CTunerRegionList(int size);

private:
    CTunerItemList m_items;
    int m_96;
    CTunerBlockList m_blocks;
};

CTunerRegionList::CTunerRegionList(int size) : m_items(size), m_96(size)
{
}
