/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern const char s_cGMapStylePointCpp[] __asm__("d_099fd570");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void hbAssertFailed2() __asm__("FUN_0927cda0");
void hbAssertFailed3() __asm__("FUN_0927cdc0");

void hbAssertFailed2()
{
    hbAssertFailed(82, s_cGMapStylePointCpp);
}

void hbAssertFailed3()
{
    hbAssertFailed(95, s_cGMapStylePointCpp);
}
