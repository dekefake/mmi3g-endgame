/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern unsigned char g_keypanelScalar __asm__("d_09a383c4");
unsigned char getKeypanelScalar() __asm__("FUN_085ffa4c");
unsigned char getKeypanelScalar()
{
    return g_keypanelScalar;
}
