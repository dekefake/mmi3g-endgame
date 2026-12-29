/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_NAVLIBSSENSORSVersion[] __asm__("s_0986f524");

const char *getNAVLIBSSENSORSVersion() __asm__("FUN_08e7bfdc");

const char *getNAVLIBSSENSORSVersion()
{
    return s_NAVLIBSSENSORSVersion;
}
