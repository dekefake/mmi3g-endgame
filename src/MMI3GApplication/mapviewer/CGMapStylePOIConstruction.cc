/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGMapStylePosition=0x099fafdc _ZN15CGMapStylePointC2EP17CGMapPointContext=0x0927cc94 _ZN18CGMapStylePositionC1EP17CGMapPointContext=0x0927a338 */

#pragma interface

class CGMapPointContext;

class CGMapStylePoint {
public:
    CGMapStylePoint(CGMapPointContext *mapPointContext);
    virtual ~CGMapStylePoint();

    int m_4[2];
};

class CGMapStylePosition : public CGMapStylePoint {
public:
    CGMapStylePosition(CGMapPointContext *mapPointContext);
    virtual ~CGMapStylePosition();

private:
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CGMapStylePosition::CGMapStylePosition(CGMapPointContext *mapPointContext)
    : CGMapStylePoint(mapPointContext)
{
    m_12 = -1;
    m_16 = 3;
    m_20 = 3;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
}
