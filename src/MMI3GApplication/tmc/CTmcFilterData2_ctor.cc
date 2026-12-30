/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTmcFilterData2C1Ev=0x080d4268 */

struct CTmcFilterData {
    signed char m_0;
    signed char m_1;
    signed char m_2;
};

struct CTmcFilterData2 : public CTmcFilterData {
    CTmcFilterData2();

    signed char m_3;
};

CTmcFilterData2::CTmcFilterData2()
{
    m_1 = 0;
    m_0 = 0;
    m_2 = 0;
    m_3 = 0;
}
