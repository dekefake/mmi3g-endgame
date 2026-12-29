/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

extern const char s_GdbMainVersion[] __asm__("d_0981fbb4");

const char *getGdbMainVersion() __asm__("FUN_08cb3aa4");

const char *getGdbMainVersion()
{
    return s_GdbMainVersion;
}
