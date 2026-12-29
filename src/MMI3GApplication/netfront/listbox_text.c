/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Window;
struct KeyEvent;

struct Rect {
    int m_left;
    int m_top;
    int m_width;
    int m_height;
};

struct ListData {
    int m_flags;
};

struct ListExtra {
    void *m_text;
};

struct EditState {
    void *m_value;
    char m_pad4[16];
    int m_max;
    char m_pad18[8];
    int m_isEnabled;
};

struct EditData {
    char m_pad0[4];
    int m_flags;
    char m_pad8[36];
    int m_max;
    void *m_value;
};

extern char g_emptyText[] __asm__("d_0977c638");

void *windowLockExtra(struct Window *window) __asm__("FUN_08a36d04");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void windowUnlockExtra(struct Window *window) __asm__("FUN_08a36d24");
void *textRetain(void *text) __asm__("FUN_08b8f718");
void *duplicateBytes(const char *text, int size, int mode) __asm__("FUN_08b8f658");
void *windowLock(struct Window *window) __asm__("FUN_08a36d3c");
void windowUnlock(struct Window *window) __asm__("FUN_08a36d54");
struct Window *dropDownGetList(struct Window *window) __asm__("FUN_08a22fc4");
int listFindText(struct Window *list, const char *text, int size, int *item, int *index) __asm__("FUN_08a29ffc");
void dropDownRefresh(struct Window *window) __asm__("FUN_08a23168");
int listSelectIndex(struct Window *list, int index, int isSelected, int mode) __asm__("FUN_08a29d8c");
int listScrollTo(struct Window *list, int index, int mode) __asm__("FUN_08a285a8");
int dropDownIsOpen(struct Window *window) __asm__("FUN_08a22ffc");
int listTrack(struct Window *list, struct KeyEvent *event, int index) __asm__("FUN_08a29500");
int listPress(struct Window *list, struct KeyEvent *event) __asm__("FUN_08a297ec");
void windowSetStyle1(struct Window *window, int isSet) __asm__("FUN_08a3725c");
int rectSet(struct Rect *rect, int left, int top, int width, int height) __asm__("FUN_08aeeb24");
void windowSetRect(struct Window *window, struct Rect *rect) __asm__("FUN_08a36d9c");
void listMoveKey(struct Window *list, struct KeyEvent *event) __asm__("FUN_08a297a0");
int listCancelKey(struct Window *list, struct KeyEvent *event) __asm__("FUN_08a2a6d0");
void windowRedraw(struct Window *window) __asm__("FUN_08a374c4");
int listPickAt(struct Window *list, struct KeyEvent *event) __asm__("FUN_08a2a75c");

void listFreeText(struct Window *window) __asm__("FUN_08a20734");
int listSetText(struct Window *window, void *text) __asm__("FUN_08a207fc");
void editGetState(struct Window *window, struct EditState *state) __asm__("FUN_08a21d6c");
int dropDownSelectText(struct Window *window, const char *text, int size) __asm__("FUN_08a237a0");
int dropDownPress(struct Window *window, struct KeyEvent *event) __asm__("FUN_08a24e2c");
int dropDownInit(struct Window *window) __asm__("FUN_08a2545c");
int listSelectText(struct Window *list, const char *text, int size) __asm__("FUN_08a25a5c");
int listKey(struct Window *list, struct KeyEvent *event) __asm__("FUN_08a25ebc");
int listPointer(struct Window *list, struct KeyEvent *event) __asm__("FUN_08a25f6c");

void listFreeText(struct Window *window)
{
    struct ListExtra *extra = windowLockExtra(window);
    void *text = extra->m_text;

    if (extra->m_text) {
        freeMemory(text);
        extra->m_text = 0;
    }
    windowUnlockExtra(window);
}

int listSetText(struct Window *window, void *text)
{
    void *copy;
    int isSet = 0;
    struct ListExtra *extra = windowLockExtra(window);

    if (text)
        copy = textRetain(text);
    else
        copy = duplicateBytes(g_emptyText, 0, 0);
    if (copy) {
        if (extra->m_text)
            freeMemory(extra->m_text);
        extra->m_text = copy;
        isSet = 1;
    }
    windowUnlockExtra(window);
    return isSet;
}

void editGetState(struct Window *window, struct EditState *state)
{
    struct EditData *data = windowLock(window);

    state->m_value = data->m_value;
    state->m_isEnabled = data->m_flags & 1;
    state->m_max = data->m_max;
    windowUnlock(window);
}

int dropDownSelectText(struct Window *window, const char *text, int size)
{
    int index;
    int item;
    struct Window *list = dropDownGetList(window);
    int isFound = listFindText(list, text, size, &item, &index);

    if (isFound && item) {
        dropDownRefresh(window);
        listSelectIndex(list, index, 1, 0);
        listScrollTo(list, index, 1);
    }
    return isFound;
}

int dropDownPress(struct Window *window, struct KeyEvent *event)
{
    struct Window *list = dropDownGetList(window);

    if (!dropDownIsOpen(window))
        return listTrack(list, event, -1);
    return listPress(list, event);
}

int dropDownInit(struct Window *window)
{
    struct Rect rect;
    struct ListData *data;

    windowSetStyle1(window, 1);
    rectSet(&rect, 0, 0, 20, 20);
    windowSetRect(window, &rect);
    data = windowLock(window);
    data->m_flags = 0;
    windowUnlock(window);
    return 1;
}

int listSelectText(struct Window *list, const char *text, int size)
{
    int index;
    int item;
    int isFound = listFindText(list, text, size, &item, &index);

    if (isFound && item) {
        listSelectIndex(list, index, 1, 0);
        listScrollTo(list, index, 1);
    }
    return isFound;
}

int listKey(struct Window *list, struct KeyEvent *event)
{
    int isHandled;

    listMoveKey(list, event);
    isHandled = listCancelKey(list, event);
    if (isHandled)
        windowRedraw(list);
    return isHandled;
}

int listPointer(struct Window *list, struct KeyEvent *event)
{
    int isHandled;

    if (listPress(list, event))
        return 1;
    isHandled = listPickAt(list, event);
    if (isHandled)
        windowRedraw(list);
    return isHandled;
}
