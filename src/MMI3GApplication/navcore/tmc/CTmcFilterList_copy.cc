/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTmcFilterListC1ERKS_=0x08d63ef0 _ZN15CTmcFilterItemsC1ERKS_=0x080bbb08 */
class CTmcFilterItems {
public:
    CTmcFilterItems(const CTmcFilterItems &items);

private:
    int m_data[4];
};

class CTmcFilterList {
public:
    CTmcFilterList(const CTmcFilterList &list);

private:
    CTmcFilterItems m_items;
    int m_type;
};

CTmcFilterList::CTmcFilterList(const CTmcFilterList &list) : m_items(list.m_items), m_type(list.m_type)
{
}
