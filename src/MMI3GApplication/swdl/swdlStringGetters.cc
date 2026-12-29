/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_DevScpPss[] __asm__("s_0955b468");

const char *getDevScpPss() __asm__("FUN_08556858");
const char *getDevScpPss2() __asm__("FUN_08556880");

const char *getDevScpPss()
{
    return s_DevScpPss;
}

const char *getDevScpPss2()
{
    return s_DevScpPss;
}
