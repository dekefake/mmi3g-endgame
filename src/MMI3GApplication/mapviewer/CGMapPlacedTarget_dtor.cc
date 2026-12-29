/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CGMapPlacedTargetD1Ev=0x092a322c _ZN21CMapPlacedTmcSignBaseD2Ev=0x0929a360 _ZTV17CGMapPlacedTarget=0x09a0135c _ZdlPv=0x0807e414 */
#pragma interface

class CMapPlacedTmcSignBase {
public:
    virtual ~CMapPlacedTmcSignBase();

    int m_4[2];
};

class CGMapPlacedTarget : public CMapPlacedTmcSignBase {
public:
    virtual ~CGMapPlacedTarget();

private:
    int m_12;
};

CGMapPlacedTarget::~CGMapPlacedTarget()
{
    m_12 = 0;
}
