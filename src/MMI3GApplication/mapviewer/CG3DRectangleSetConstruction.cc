/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 _ZN15CGTextureRegionC1Ev=0x08d0b5ec _ZN20CG3DRectangleSetBaseD2Ev=0x08d0b624 _ZN16CG3DRectangleSetD1Ev=0x08d0b64c _ZN20CG3DRectangleSetBaseC2Ev=0x08d0b750 _ZN16CG3DRectangleSetC1Ev=0x08d0b770 */

class CG3DRectangleSetBase {
public:
    CG3DRectangleSetBase();
    ~CG3DRectangleSetBase();

    int m_0;
};

class CG3DRectangleSet : public CG3DRectangleSetBase {
public:
    CG3DRectangleSet();
    ~CG3DRectangleSet();
};

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CGTextureRegion {
public:
    CGTextureRegion();

    int m_0;
    CScreenRect m_4;
};

CGTextureRegion::CGTextureRegion()
    : m_0(0)
{
}

CG3DRectangleSet::~CG3DRectangleSet()
{
}

CG3DRectangleSet::CG3DRectangleSet()
{
}
