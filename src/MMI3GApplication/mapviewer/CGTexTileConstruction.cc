/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 _ZN9CGTexTileC1Ev=0x09323268 */

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CGTexTile {
public:
    CGTexTile();

private:
    int m_0;
    CScreenRect m_4;
    int m_8[3];
    int m_20;
};

CGTexTile::CGTexTile()
    : m_0(0), m_20(0)
{
}
