/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_LWTE30115[] __asm__("s_0991e684");
extern const char s_Text20091218[] __asm__("s_0991e694");
extern const char s_NAVLIBSMAINSENSORQUEUEVersion[] __asm__("s_09a1c8d8");

const char *getLWTE30115() __asm__("FUN_08f0c674");
const char *getText20091218() __asm__("FUN_08f0c688");
const char *getNAVLIBSMAINSENSORQUEUEVersion() __asm__("FUN_09383660");

const char *getLWTE30115()
{
    return s_LWTE30115;
}

const char *getText20091218()
{
    return s_Text20091218;
}

const char *getNAVLIBSMAINSENSORQUEUEVersion()
{
    return s_NAVLIBSMAINSENSORQUEUEVersion;
}
