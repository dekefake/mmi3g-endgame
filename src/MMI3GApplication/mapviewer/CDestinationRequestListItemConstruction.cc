/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CDestinationFlagListC1Ev=0x08110bf0 _ZN27CDestinationRequestListItemC1Ev=0x0855ce58 */

class CDestinationFlagList {
public:
    CDestinationFlagList();

    int m_0;
};

class CDestinationRequestListItem {
public:
    CDestinationRequestListItem();

private:
    int m_0;
    int m_4;
    CDestinationFlagList m_8;
    int m_12[7];
    int m_40;
};

CDestinationRequestListItem::CDestinationRequestListItem()
    : m_0(0), m_4(3), m_40(1)
{
}
