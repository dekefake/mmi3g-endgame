/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Window {
    char pad_0[1060];
    int f_1060;
    int f_1064;
    int f_1068;
    int f_1072;
    int f_1076;
    int f_1080;
    int f_1084;
};

int WindowSystemResetFonts(struct Window *window, int font) __asm__("FUN_08a1fc84");

int widgetResetFont1068(struct Window *window) __asm__("FUN_08a2052c");
int widgetResetFont1068(struct Window *window)
{
    return WindowSystemResetFonts(window, window->f_1068);
}

int widgetResetFont1072(struct Window *window) __asm__("FUN_08a21664");
int widgetResetFont1072(struct Window *window)
{
    return WindowSystemResetFonts(window, window->f_1072);
}

int widgetResetFont1084(struct Window *window) __asm__("FUN_08a22910");
int widgetResetFont1084(struct Window *window)
{
    return WindowSystemResetFonts(window, window->f_1084);
}

int widgetResetFont1064(struct Window *window) __asm__("FUN_08a25328");
int widgetResetFont1064(struct Window *window)
{
    return WindowSystemResetFonts(window, window->f_1064);
}

int widgetResetFont1080(struct Window *window) __asm__("FUN_08a25794");
int widgetResetFont1080(struct Window *window)
{
    return WindowSystemResetFonts(window, window->f_1080);
}

int widgetResetFont1060(struct Window *window) __asm__("FUN_08a2bc38");
int widgetResetFont1060(struct Window *window)
{
    return WindowSystemResetFonts(window, window->f_1060);
}

int widgetResetFont1076(struct Window *window) __asm__("FUN_08a2e0cc");
int widgetResetFont1076(struct Window *window)
{
    return WindowSystemResetFonts(window, window->f_1076);
}
