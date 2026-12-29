/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGSurfacePairC1Ev=0x08d06758 _ZN15CGWindowSurfaceC1Ev=0x08d0676c */

class CGSurfacePair {
public:
    CGSurfacePair();

    int m_0;
    int m_4;
};

class CGWindowSurface {
public:
    CGWindowSurface();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_isOwned;
};

CGSurfacePair::CGSurfacePair()
{
    m_0 = 0;
    m_4 = 0;
}

CGWindowSurface::CGWindowSurface()
{
    m_0 = 2147483647;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_isOwned = 0;
}
