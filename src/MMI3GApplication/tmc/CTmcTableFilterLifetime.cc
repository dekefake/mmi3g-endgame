/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTmcTableFilterC1Ev=0x08256ab8 */

class CTmcTableFilter;

class CTmcTableFilter {
public:
    CTmcTableFilter();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

int tmcClearSources(CTmcTableFilter *) __asm__("FUN_08256a74");

CTmcTableFilter::CTmcTableFilter()
{
    m_0 = 0;
    m_4 = 0;
    m_12 = 0;
    m_8 = -1;
    m_20 = 0;
    m_16 = -1;
    tmcClearSources(this);
}
