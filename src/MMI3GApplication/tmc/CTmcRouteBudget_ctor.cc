/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTmcRouteBudgetC1Eii=0x08262228 _ZN19CTmcRouteBudgetBaseC2Ei=0x08261f54 _ZTV15CTmcRouteBudget=0x0942f9f4 */
#pragma interface

class CTmcRouteBudgetBase {
public:
    CTmcRouteBudgetBase(int type);
    virtual void vf00();

    int m_4;
};

class CTmcRouteBudget : public CTmcRouteBudgetBase {
public:
    CTmcRouteBudget(int a, int b);

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CTmcRouteBudget::CTmcRouteBudget(int a, int b) : CTmcRouteBudgetBase(1), m_8(a), m_12(b), m_16(0), m_20(0)
{
}
