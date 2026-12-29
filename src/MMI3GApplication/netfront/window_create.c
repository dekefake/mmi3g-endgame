/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Window;
struct Ui;

struct CreateInfo {
    char m_pad0[12];
    struct Window *m_parent;
};

struct Window *windowCreate(struct Ui *ui, int kind) __asm__("FUN_08a36bd0");
struct Ui *windowGetUi(struct Window *window) __asm__("FUN_08a36cf0");
int windowSetup(struct Window *window, void *setup) __asm__("FUN_08a379c4");
void windowDestroy(struct Window *window) __asm__("FUN_08a377f0");

struct Window *windowCreateFrom(struct CreateInfo *info, int kind) __asm__("FUN_08a3b714");

struct Window *windowCreateFrom(struct CreateInfo *info, int kind)
{
    struct Window *window = windowCreate(windowGetUi(info->m_parent), kind);

    if (!window)
        return 0;
    if (windowSetup(window, info))
        return window;
    windowDestroy(window);
    return 0;
}
