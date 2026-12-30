/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_cG3dJVSegmentBaseCpp[] __asm__("s_093e1c08");

int hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int hbAssertFailed2() __asm__("FUN_080c5880");

int hbAssertFailed2()
{
    return hbAssertFailed(796, s_cG3dJVSegmentBaseCpp);
}
