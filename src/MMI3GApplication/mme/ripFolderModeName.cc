/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMmeRipIf.h"

extern const char textFOLDERM[] __asm__("s_09932834");
extern const char textFOLDERM_[] __asm__("s_09932844");
extern const char textFOLDERM__[] __asm__("s_09932854");
extern const char textRIPSTAR[] __asm__("s_099328b4");
extern const char textRIPSTAR_[] __asm__("s_099328cc");
extern const char textRIPSTAR__[] __asm__("s_099328e4");
extern const char textSYNCAFT[] __asm__("s_09932de0");
extern const char textSYNCAFT_[] __asm__("s_09932e00");
extern const char textSYNCAFT__[] __asm__("s_09932e20");

const char *ripFolderModeName(int mode) __asm__("FUN_08f74410");
const char *ripFolderModeName(int mode)
{
    if (!mode)
        return textFOLDERM;
    if (mode == 1)
        return textFOLDERM_;
    return textFOLDERM__;
}

const char *ripStartModeName(int mode) __asm__("FUN_08f7447c");
const char *ripStartModeName(int mode)
{
    if (!mode)
        return textRIPSTAR;
    if (mode == 1)
        return textRIPSTAR_;
    return textRIPSTAR__;
}

const char *ripDeleteModeName(int mode) __asm__("FUN_08f746f8");
const char *ripDeleteModeName(int mode)
{
    if (!mode)
        return textSYNCAFT;
    if (mode == 1)
        return textSYNCAFT_;
    return textSYNCAFT__;
}
