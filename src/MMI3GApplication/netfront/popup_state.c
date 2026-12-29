/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Window;

struct MenuData {
    unsigned m_flags;
    int m_f4;
    int m_f8;
    int m_fc;
    int m_f10;
    int m_f14;
    int m_f18;
    char m_pad1c[4];
    int m_f20;
    char m_pad24[92];
    int m_f80;
    char m_pad84[20];
    void *m_selectedFont;
    void *m_normalFont;
};

struct MenuState {
    int m_f8;
    int m_f4;
    int m_fc;
    char m_padc[8];
    int m_f10;
    int m_f80;
    int m_f20;
    char m_pad20[24];
    int m_isChecked;
    char m_pad3c[32];
    int m_f14;
    int m_f18;
    int m_isDefault;
};

void *windowLock(struct Window *window) __asm__("FUN_08a36d3c");
void windowUnlock(struct Window *window) __asm__("FUN_08a36d54");
void *windowLockExtra(struct Window *window) __asm__("FUN_08a36d04");
void windowSetStyle8(struct Window *window, int isSet) __asm__("FUN_08a373ac");
int windowIsShown(struct Window *window) __asm__("FUN_08a37330");
void containerSetClip(struct Window *window, int isSet) __asm__("FUN_08a37364");
void windowUnlockExtra(struct Window *window) __asm__("FUN_08a36d24");

void *menuGetFont(struct Window *window, int isSelected) __asm__("FUN_08a2e2c8");
void menuGetState(struct Window *window, struct MenuState *state) __asm__("FUN_08a2f1f0");
void panelShowScrollBar(struct Window *window, struct Window *scrollBar, int isShown) __asm__("FUN_08a2f464");

void *menuGetFont(struct Window *window, int isSelected)
{
    void *font;
    struct MenuData *data = windowLock(window);

    if (isSelected)
        font = data->m_selectedFont;
    else
        font = data->m_normalFont;
    windowUnlock(window);
    return font;
}

void menuGetState(struct Window *window, struct MenuState *state)
{
    struct MenuData *data = windowLock(window);

    state->m_f8 = data->m_f8;
    state->m_isChecked = (data->m_flags >> 3) & 1;
    state->m_f20 = data->m_f20;
    state->m_f14 = data->m_f14;
    state->m_f18 = data->m_f18;
    state->m_isDefault = (data->m_flags >> 8) & 1;
    state->m_fc = data->m_fc;
    state->m_f10 = data->m_f10;
    state->m_f4 = data->m_f4;
    state->m_f80 = data->m_f80;
    windowUnlock(window);
}

void panelShowScrollBar(struct Window *window, struct Window *scrollBar, int isShown)
{
    windowLockExtra(window);
    if (isShown) {
        windowSetStyle8(scrollBar, 1);
        if (windowIsShown(window))
            containerSetClip(scrollBar, 1);
    } else {
        containerSetClip(scrollBar, 0);
        windowSetStyle8(scrollBar, 0);
    }
    windowUnlockExtra(window);
}
