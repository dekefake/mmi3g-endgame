/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcSelectionFilter=0x0986c698 _ZN23CTmcSelectionFilterDataC1Ev=0x08e4a1d4 _ZN19CTmcSelectionFilterC1Ev=0x08e4a318 */

#pragma interface

class CTmcSelectionFilterData {
public:
    CTmcSelectionFilterData();

    int m_0;
};

class CTmcSelectionFilter {
public:
    CTmcSelectionFilter();
    virtual ~CTmcSelectionFilter();

private:
    short m_4;
    short m_6;
    CTmcSelectionFilterData m_8;
    int m_12[3];
    int m_24;
};

CTmcSelectionFilter::CTmcSelectionFilter()
    : m_4(0), m_6(0), m_24(0)
{
}
