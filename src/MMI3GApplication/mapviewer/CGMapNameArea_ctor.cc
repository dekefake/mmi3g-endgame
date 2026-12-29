/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV13CGMapNameArea=0x09a00d74 _ZN11CScreenRectC1ERK7CVectorS2_=0x080bc2a0 _ZN9CGMapNameC2Ev=0x0929fafc _ZN13CGMapNameAreaC1Ev=0x0929f9c0 */
#pragma interface

struct CVector {
    CVector(int a, int b) : x(a), y(b) {}

    int x;
    int y;
};

class CScreenRect
{
public:
    CScreenRect(const CVector &from, const CVector &to);
    int m_0[4];
};

class CGMapName
{
public:
    CGMapName();
    virtual ~CGMapName();
    int m_4;
    int m_type;
    int m_12;
};

class CGMapNameArea : public CGMapName
{
public:
    CGMapNameArea();
    virtual ~CGMapNameArea();
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CScreenRect m_bounds;
};

CGMapNameArea::CGMapNameArea()
    : m_16(0),
      m_20(0),
      m_24(0),
      m_28(0),
      m_32(0),
      m_bounds(CVector(0, 0), CVector(0, 0))
{
    m_type = 5;
}
