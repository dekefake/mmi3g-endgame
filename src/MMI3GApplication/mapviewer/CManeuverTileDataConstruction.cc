/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CManeuverTileDataD1Ev=0x08d579ec */

class CGIZPagedArray {
public:
    void clear() __asm__("FUN_08d57990");

    int m_0;
};

class CManeuverTileData : public CGIZPagedArray {
public:
    ~CManeuverTileData();
};

CManeuverTileData::~CManeuverTileData()
{
    clear();
}
