/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV19CTmcSelectionFilter=0x0986c698 memcpy=0x08049910 _ZN19CTmcSelectionFilterC1ERKS_=0x08e4a350 */
#pragma interface

struct STmcSelection {
    char m_data[13];
};

class CTmcSelectionFilter {
public:
    CTmcSelectionFilter(const CTmcSelectionFilter &other);
    virtual void v0();

private:
    unsigned short m_4;
    unsigned short m_6;
    STmcSelection m_selection;
    int m_24;
};

CTmcSelectionFilter::CTmcSelectionFilter(const CTmcSelectionFilter &other)
    : m_4(other.m_4), m_6(other.m_6), m_selection(other.m_selection), m_24(other.m_24)
{
}
