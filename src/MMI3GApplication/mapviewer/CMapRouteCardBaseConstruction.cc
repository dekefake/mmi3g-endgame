/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMapRouteCardBase=0x0948ae38 _ZN14CGMapRouteWaysC1Ev=0x08164f0c _ZN17CMapRouteCardBaseC2Ev=0x08338bcc */

#pragma interface

class CGMapRouteWays {
public:
    CGMapRouteWays();

    int m_0;
};

class CMapRouteCardBase {
public:
    CMapRouteCardBase();
    virtual ~CMapRouteCardBase();

private:
    CGMapRouteWays m_4;
};

CMapRouteCardBase::CMapRouteCardBase()
{
}
