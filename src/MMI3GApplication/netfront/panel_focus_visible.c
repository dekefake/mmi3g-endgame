/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Panel {
    int m_0[2];
    void *m_browser;
};

struct ViewInfo {
    int m_0[5];
    int m_hasFocus;
    int m_isVisible;
    int m_28[28];
};

void *browserLock(void *browser) __asm__("FUN_08a014f8");
int panelState(struct Panel **panel) __asm__("FUN_08a02950");
void browserLoadView(void *browser, int state, struct ViewInfo *info, int a, int b) __asm__("FUN_08a44b68");
struct Panel *panelLock(struct Panel **panel) __asm__("FUN_08b03e80");
void panelUnlock(struct Panel **panel) __asm__("FUN_08b03ea8");
int isFocusVisible(struct Panel **panel) __asm__("FUN_08a0e4e4");

int isFocusVisible(struct Panel **panel)
{
    int result = 0;
    struct ViewInfo info;
    void *browser = browserLock(panelLock(panel)->m_browser);
    int state = panelState(panel);
    browserLoadView(browser, state, &info, 0, 0);
    if (info.m_hasFocus)
        result = info.m_isVisible;
    panelUnlock(panel);
    return result;
}
