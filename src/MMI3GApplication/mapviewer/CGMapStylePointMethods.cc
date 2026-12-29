/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapStylePoint {
public:
    void vf24() __asm__("FUN_0927cd64");
    void vf1c() __asm__("FUN_0927cde0");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char textCGMapStylePointCpp[] __asm__("d_099fd570");

void CGMapStylePoint::vf24()
{
    hbAssertFailed(55, textCGMapStylePointCpp);
}

void CGMapStylePoint::vf1c()
{
    hbAssertFailed(106, textCGMapStylePointCpp);
}
