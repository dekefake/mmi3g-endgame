/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN11CScreenRectC1ERK7CVectorS2_=0x080bc2a0 _ZN16CGMapVisibleAreaC1Ev=0x093c76f4 */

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

class CGMapVisibleArea
{
public:
    CGMapVisibleArea();
    CScreenRect m_bounds;
};

CGMapVisibleArea::CGMapVisibleArea() : m_bounds(CVector(0, 0), CVector(0, 0)) {}
