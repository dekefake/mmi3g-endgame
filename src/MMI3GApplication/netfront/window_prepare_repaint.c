/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

struct WindowHandler {
    int m_0[290];
    int (*m_prepare)(void *window, void *context);
    int m_1164;
    int (*m_prepareView)(void *window, void *context);
    int m_1172[4];
    void *m_context;
    int m_1192;
    void *m_viewContext;
};

int *WindowLockData(void *window) __asm__("FUN_08a36d04");
void WindowUnlockData(void *window) __asm__("FUN_08a36d24");
struct WindowHandler *windowGetUserData(void *window) __asm__("FUN_08a37218");
void WindowInvalidate(void *window) __asm__("FUN_08a374c4");
void windowScroll(void *window, int position) __asm__("FUN_08a2ed98");
void windowScrollView(void *window, int position) __asm__("FUN_08be9f58");
void windowPrepareRepaint(void *window) __asm__("FUN_08a30754");

void windowPrepareRepaint(void *window)
{
    int isChanged = 0;
    struct WindowHandler *handler = windowGetUserData(window);
    int *flags = WindowLockData(window);
    if (handler->m_prepare && !(*flags & 8))
        isChanged = handler->m_prepare(window, handler->m_context);
    WindowUnlockData(window);
    if (isChanged) {
        windowScroll(window, 0);
        WindowInvalidate(window);
    }
}

void windowPrepareViewRepaint(void *window) __asm__("FUN_08beaa28");

void windowPrepareViewRepaint(void *window)
{
    int isChanged = 0;
    struct WindowHandler *handler = windowGetUserData(window);
    int *flags = WindowLockData(window);
    if (handler->m_prepareView && !(*flags & 2))
        isChanged = handler->m_prepareView(window, handler->m_viewContext);
    WindowUnlockData(window);
    if (isChanged) {
        windowScrollView(window, 0);
        WindowInvalidate(window);
    }
}
