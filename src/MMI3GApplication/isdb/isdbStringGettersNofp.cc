/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

extern const char s_LitMainVersion[] __asm__("s_09827b60");

const char *getLitMainVersion() __asm__("FUN_08cdc4bc");

const char *getLitMainVersion()
{
    return s_LitMainVersion;
}
