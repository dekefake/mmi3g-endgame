/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 _ZN15CGSurfaceRegionC1Ev=0x08d113c8 */

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CGSurfaceRegion {
public:
    CGSurfaceRegion();
    const CScreenRect &area() const __asm__("FUN_08d112ce");

private:
    int m_0;
    CScreenRect m_4;
};

CGSurfaceRegion::CGSurfaceRegion()
    : m_0(0)
{
}

const CScreenRect &CGSurfaceRegion::area() const
{
    return m_4;
}
