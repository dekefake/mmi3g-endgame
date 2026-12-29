/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Window;

struct WindowState {
    int m_flags;
    void *m_view;
    char m_pad8[4];
    int m_id;
    char m_pad10[8];
    void *m_userData;
    int m_x;
    int m_y;
    int m_kind;
    int m_order;
};

struct Description {
    int m_kind;
    int m_id;
    int m_f8;
    char m_padc[4];
    int m_x;
    int m_y;
    int m_order;
    char m_pad1c[28];
    int m_isDisabled;
    char m_pad3c[28];
    void *m_userData;
    char m_pad5c[28];
};

struct Parts {
    char m_pad0[4];
    struct Window *m_title;
    struct Window *m_list;
    void *m_label;
    void *m_items;
    void *m_text;
    void *m_state;
};

struct Parts *windowLockExtra(struct Window *window) __asm__("FUN_08a36d04");
void windowDestroy(struct Window *window) __asm__("FUN_08a377f0");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void windowUnlockExtra(struct Window *window) __asm__("FUN_08a36d24");
struct WindowState *windowLock(struct Window *window) __asm__("FUN_08a36d3c");
void windowDescribe(void *view, struct Description *description) __asm__("FUN_08a37a40");
void windowUnlock(struct Window *window) __asm__("FUN_08a36d54");

void windowDestroyParts(struct Window *window) __asm__("FUN_08be9c1c");
void windowDescribeState(struct Window *window, struct Description *description) __asm__("FUN_08bea274");

void windowDestroyParts(struct Window *window)
{
    struct Window *list;
    void *label;
    void *text;
    void *items;
    void *state;
    struct Parts *parts = windowLockExtra(window);
    struct Window *title = parts->m_title;

    if (parts->m_title)
        windowDestroy(title);
    list = parts->m_list;
    if (parts->m_list)
        windowDestroy(list);
    label = parts->m_label;
    if (parts->m_label)
        freeMemory(label);
    text = parts->m_text;
    if (parts->m_text)
        freeMemory(text);
    items = parts->m_items;
    if (parts->m_items)
        freeMemory(items);
    state = parts->m_state;
    if (parts->m_state)
        freeMemory(state);
    windowUnlockExtra(window);
}

void windowDescribeState(struct Window *window, struct Description *description)
{
    struct Description inner;
    struct WindowState *state = windowLock(window);

    description->m_isDisabled = ((unsigned)state->m_flags >> 1) & 1;
    description->m_userData = state->m_userData;
    description->m_x = state->m_x;
    description->m_y = state->m_y;
    description->m_kind = state->m_kind;
    description->m_order = state->m_order;
    description->m_id = state->m_id;
    windowDescribe(state->m_view, &inner);
    description->m_f8 = inner.m_f8;
    windowUnlock(window);
}
