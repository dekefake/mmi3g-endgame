/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CCityTilesBaseD2Ev=0x09361b14 _ZN11CGCityTilesD1Ev=0x09361b2c */

class CCityTilesBase {
public:
    ~CCityTilesBase();

    int m_0;
};

class CGCityTiles : public CCityTilesBase {
public:
    ~CGCityTiles();
};

CGCityTiles::~CGCityTiles()
{
}
