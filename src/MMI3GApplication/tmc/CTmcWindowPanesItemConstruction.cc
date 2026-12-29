/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN19CTmcWindowPanesItemC1Ev=0x080e0584 */

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CTmcWindowPanesItem {
public:
    CTmcWindowPanesItem();

private:
    int m_0;
    int m_4;
    CBthsIntList m_8;
};

CTmcWindowPanesItem::CTmcWindowPanesItem()
    : m_0(0), m_4(0)
{
}
