/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapName {
public:
    int vf2c() __asm__("FUN_0929fca8");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char positionFile[] __asm__("d_09a00ed4");

int CGMapName::vf2c()
{
    hbAssertFailed(255, positionFile);
    return 0;
}
