/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGMapStylePoint=0x099fd530 _ZN10CGMapStyleC2EP17CGMapPointContext=0x0926b9c8 _ZN15CGMapStylePointC2EP17CGMapPointContext=0x0927cc94 _ZN7CGColorC1Ev=0x08cf92cc _ZN13SGGRFillStyleC1Ev=0x0927d3bc */

#pragma interface

class CGMapPointContext;

class CGColor {
public:
    CGColor();

    int m_0;
};

class CGMapStyle {
public:
    CGMapStyle(CGMapPointContext *mapPointContext);
    virtual ~CGMapStyle();
};

class CGMapStylePoint : public CGMapStyle {
public:
    CGMapStylePoint(CGMapPointContext *mapPointContext);
    virtual ~CGMapStylePoint();
};

class SGGRFillStyle {
public:
    SGGRFillStyle();

    CGColor m_0;
    int m_4;
    CGColor m_8;
    int m_12;
    int m_16;
    CGColor m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CGMapStylePoint::CGMapStylePoint(CGMapPointContext *mapPointContext)
    : CGMapStyle(mapPointContext)
{
}

SGGRFillStyle::SGGRFillStyle()
    : m_4(0), m_12(0), m_16(0), m_24(1), m_28(0), m_32(0), m_36(0)
{
}
