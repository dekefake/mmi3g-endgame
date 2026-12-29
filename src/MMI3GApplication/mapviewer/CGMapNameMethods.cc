/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapName {
public:
    void vf30() __asm__("FUN_0929fccc");
    void vf3c() __asm__("FUN_0929fecc");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char positionFile[] __asm__("d_09a00ed4");

void CGMapName::vf30()
{
    hbAssertFailed(264, positionFile);
}

void CGMapName::vf3c()
{
}
