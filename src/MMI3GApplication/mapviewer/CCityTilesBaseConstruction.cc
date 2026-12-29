/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CCityTilesBaseBaseD2Ev=0x0936170c _ZN14CCityTilesBaseD2Ev=0x09361b14 _ZN11CGCityTilesC1Ev=0x09361e28 */

class CCityTilesBaseBase {
public:
    ~CCityTilesBaseBase();

    int m_0;
};

class CCityTilesBase : public CCityTilesBaseBase {
public:
    ~CCityTilesBase();
};

class CGCityTiles {
public:
    CGCityTiles();
    void init(int value7) __asm__("FUN_09361e04");
};

CCityTilesBase::~CCityTilesBase()
{
}

CGCityTiles::CGCityTiles()
{
    init(0);
}
