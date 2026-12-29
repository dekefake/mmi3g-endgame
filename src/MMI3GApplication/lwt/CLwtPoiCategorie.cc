/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtPoiCategorie {
public:
    CLwtPoiCategorie *getName() __asm__("FUN_08f1aa40");
};

CLwtPoiCategorie *CLwtPoiCategorie::getName()
{
    return this;
}
