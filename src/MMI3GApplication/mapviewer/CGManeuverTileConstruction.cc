/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CManeuverTileDataD1Ev=0x08d579ec _ZN14CGManeuverTileD1Ev=0x08d57d54 */

class CManeuverTileData {
public:
    ~CManeuverTileData();

    int m_0;
};

class CGManeuverTile {
public:
    ~CGManeuverTile();
    void clear() __asm__("FUN_08d57b80");

private:
    int m_0[60];
    CManeuverTileData m_240;
};

CGManeuverTile::~CGManeuverTile()
{
    clear();
}
