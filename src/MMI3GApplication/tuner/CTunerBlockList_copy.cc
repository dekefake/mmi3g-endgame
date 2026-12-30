/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTunerBlockListC1ERKS_=0x0834c5d8 _ZN15CTunerBlockTreeC1ERKS_=0x0834c544 _ZN16CTunerBlockNamesC1ERKS_=0x0834bb80 */
class CTunerBlockTree {
public:
    CTunerBlockTree(const CTunerBlockTree &tree);

private:
    int m_0[6];
};

class CTunerBlockNames {
public:
    CTunerBlockNames(const CTunerBlockNames &names);

private:
    int m_0[4];
};

class CTunerBlockList {
public:
    CTunerBlockList(const CTunerBlockList &list);

private:
    CTunerBlockTree m_blocks;
    int m_24;
    CTunerBlockNames m_names;
};

CTunerBlockList::CTunerBlockList(const CTunerBlockList &list)
    : m_blocks(list.m_blocks), m_24(list.m_24), m_names(list.m_names)
{
}
