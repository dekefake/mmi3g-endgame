/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapNameArea {
public:
    void vf18() __asm__("FUN_0929efc0");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char textCGMapNameAreaCpp[] __asm__("d_09a00dc4");

void CGMapNameArea::vf18()
{
    hbAssertFailed(739, textCGMapNameAreaCpp);
}
