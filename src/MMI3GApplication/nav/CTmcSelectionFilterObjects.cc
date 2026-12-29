/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcSelectionFilter=0x0986c698 _ZN23CTmcSelectionFilterDataD1Ev=0x08e4a204 _ZN19CTmcSelectionFilterD1Ev=0x08e4a39c */

#pragma interface

class CTmcSelectionFilterData {
public:
    ~CTmcSelectionFilterData();

    int m_0;
};

class CTmcSelectionFilter {
public:
    virtual ~CTmcSelectionFilter();

private:
    int m_4;
    CTmcSelectionFilterData m_8;
};

CTmcSelectionFilter::~CTmcSelectionFilter()
{
}
