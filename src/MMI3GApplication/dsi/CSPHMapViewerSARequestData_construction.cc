/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNaviContainerC1ERKS_=0x0856a454 _ZN14CNaviContainerC1Ev=0x085cfef0 _ZN15ViewportCornersC1ERKS_=0x09058738 _ZN5SDataC1Ev=0x09056ab8 */

class CNaviContainer {
public:
    CNaviContainer();
    CNaviContainer(const CNaviContainer &other);
    ~CNaviContainer();

    char m_data0[104];
};

class SData {
public:
    SData();

    CNaviContainer m_0;
    CNaviContainer m_104;
};

class ViewportCorners {
public:
    ViewportCorners(const ViewportCorners &other);

    CNaviContainer m_0;
    CNaviContainer m_104;
};

SData::SData()
{
}

ViewportCorners::ViewportCorners(const ViewportCorners &other)
    : m_0(other.m_0), m_104(other.m_104)
{
}
