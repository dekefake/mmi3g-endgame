/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct WindowHeader {
    char m_0[200];
};

struct WindowGraphics {
    int m_active;
};

struct Window {
    struct WindowHeader *d;
};

void closeWindowGraphics(struct Window *window, int graphics) __asm__("FUN_08a3969c");
void Window_closeGraphics(struct Window *window, int graphics) __asm__("FUN_08a36148");

void Window_closeGraphics(struct Window *window, int graphics)
{
    struct WindowGraphics *gfx = (struct WindowGraphics *)(window->d + 1);
    if (!gfx->m_active)
        closeWindowGraphics(window, graphics);
}
