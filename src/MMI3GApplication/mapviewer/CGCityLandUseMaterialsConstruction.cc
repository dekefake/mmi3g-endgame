/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CGCityLandUseMaterialsC1Ev=0x09364b04 */

class CGCityLandUseMaterials {
public:
    CGCityLandUseMaterials();
    void init(int value7) __asm__("FUN_09364ae0");
};

CGCityLandUseMaterials::CGCityLandUseMaterials()
{
    init(0);
}
