/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMapStyleEventLine=0x099fca80 _ZN15CGMapStylePointC2EP17CGMapPointContext=0x0927cc94 _ZN19CGMapStyleEventLineC1EP17CGMapPointContexti=0x09275d48 */

#pragma interface

class CGMapPointContext;

class CGMapStylePoint {
public:
    CGMapStylePoint(CGMapPointContext *mapPointContext);
    virtual ~CGMapStylePoint();

    int m_4[2];
};

class CGMapStyleEventLine : public CGMapStylePoint {
public:
    CGMapStyleEventLine(CGMapPointContext *mapPointContext, int value);
    virtual ~CGMapStyleEventLine();

private:
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CGMapStyleEventLine::CGMapStyleEventLine(CGMapPointContext *mapPointContext, int value)
    : CGMapStylePoint(mapPointContext)
{
    m_32 = value;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}
