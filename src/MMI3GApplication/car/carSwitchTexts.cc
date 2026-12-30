/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
extern const char carOffText[] __asm__("d_09671bb8");
extern const char carOnText[] __asm__("d_09671bbc");
extern const char *const carUnknownText __asm__("d_09a3bb14");
const char *carSwitchText(int state) __asm__("FUN_0885c3a8");
const char *carSwitchText2(int state) __asm__("FUN_0885c4b8");
extern const char carOffText3[] __asm__("d_09671c5c");
extern const char carOnText3[] __asm__("d_09671c60");
const char *carSwitchText3(int state) __asm__("FUN_0885c60c");
extern const char carOffText4[] __asm__("d_09674a54");
extern const char carOnText4[] __asm__("s_09674a58");
extern const char *const carUnknownText4 __asm__("s_09a3bb34");
const char *carSwitchText4(int state) __asm__("FUN_08864ee0");
extern const char carOffText5[] __asm__("d_09674b08");
extern const char carOnText5[] __asm__("d_09674b0c");
const char *carSwitchText5(int state) __asm__("FUN_0886503c");
extern const char carOffText6[] __asm__("s_0967c314");
extern const char carOnText6[] __asm__("s_0967c31c");
extern const char *const carUnknownText6 __asm__("d_09a3bb6c");
const char *carSwitchText6(int state) __asm__("FUN_088721e0");

const char *carSwitchText(int state)
{
    if (state == 0)
        return carOffText;
    if (state == 1)
        return carOnText;
    return carUnknownText;
}

const char *carSwitchText2(int state)
{
    if (state == 0)
        return carOffText;
    if (state == 1)
        return carOnText;
    return carUnknownText;
}

const char *carSwitchText3(int state)
{
    if (state == 0)
        return carOffText3;
    if (state == 1)
        return carOnText3;
    return carUnknownText;
}

const char *carSwitchText4(int state)
{
    if (state == 0)
        return carOffText4;
    if (state == 1)
        return carOnText4;
    return carUnknownText4;
}

const char *carSwitchText5(int state)
{
    if (state == 0)
        return carOffText5;
    if (state == 1)
        return carOnText5;
    return carUnknownText4;
}

const char *carSwitchText6(int state)
{
    if (state == 0)
        return carOffText6;
    if (state == 1)
        return carOnText6;
    return carUnknownText6;
}
