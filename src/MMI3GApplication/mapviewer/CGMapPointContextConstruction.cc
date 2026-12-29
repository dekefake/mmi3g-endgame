/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGMapPointContext=0x099faeb8 _ZN8CIconKeyD1Ev=0x08d1c1fc _ZN11CIconFinderD1Ev=0x08d1c43c _ZN20CMapPointContextBaseD2Ev=0x0926b700 _ZN17CGMapPointContextD1Ev=0x0926b8bc _ZN17CGMapPointContextD0Ev=0x0926b8f8 _ZdlPv=0x0807e414 _ZTV10CGMapStyle=0x099faee8 _ZN10CGMapStyleD1Ev=0x0926b9fc _ZN10CGMapStyleD0Ev=0x0926ba14 */

#pragma interface

class CMapPointContextBase {
public:
    virtual ~CMapPointContextBase();

    int m_4[6];
};

class CIconKey {
public:
    ~CIconKey();

    int m_0;
};

class CIconFinder {
public:
    ~CIconFinder();

    int m_0;
};

class CGMapPointContext : public CMapPointContextBase {
public:
    virtual ~CGMapPointContext();

    CIconFinder m_28;
    int m_32;
    CIconKey m_36;
};

class CGMapStyle {
public:
    virtual ~CGMapStyle();
};

CGMapPointContext::~CGMapPointContext()
{
}

CGMapStyle::~CGMapStyle()
{
}
