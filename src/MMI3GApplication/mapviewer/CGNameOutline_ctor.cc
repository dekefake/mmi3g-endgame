/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN11CScreenRectC1ERK7CVectorS2_=0x080bc2a0 _ZN13CGNameOutlineC1Ev=0x08cfc1a0 */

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

class CGNameOutline
{
public:
    CGNameOutline();
    int m_0;
    int m_4;
    CScreenRect m_area;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CGNameOutline::CGNameOutline()
    : m_0(0),
      m_4(16),
      m_area(CVector(0, 0), CVector(1000, 1000)),
      m_24(0),
      m_28(0),
      m_32(1),
      m_36(0)
{
}
