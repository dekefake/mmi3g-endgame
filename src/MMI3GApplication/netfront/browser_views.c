/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Display;
struct Focus;

struct Browser {
    char m_pad0[1404];
    char m_history[1];
    char m_pad57d[39743];
    char m_titles[1];
    char m_pada0bd[34419];
    char m_past[1];
};

struct Display {
    char m_pad0[128];
    int m_isReady;
};

struct View {
    char m_pad0[4];
    int m_flags;
    int m_options;
    int m_modes;
    char m_pad10[112];
    void *m_stream;
    char m_pad84[28];
    struct Display *m_display;
    char m_focus[1];
    char m_pada5[5147];
    char m_bookmarks[1];
    char m_pad14c1[7];
    char m_filters[1];
};

struct ViewPosition {
    int m_mode;
    int m_value;
    int m_x;
    int m_y;
};

extern char g_firstTable[] __asm__("d_0977810c");
extern char g_secondTable[] __asm__("d_097780a8");

int historyAdd(void *history, void *url) __asm__("FUN_08b0ce58");
void *stringNew(void *text) __asm__("FUN_08aeea14");
int historySetText(void *history, void *text) __asm__("FUN_08b8b16c");
int titleListSet(void *titles, int index, void *title) __asm__("FUN_08b24c24");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void *textCopy(void *text) __asm__("FUN_08b8f6ec");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
int browserLoadTable(struct Browser *browser, int index, int kind, const char *table, int count) __asm__("FUN_08a425a8");
int streamIsReady(void *stream, struct View *view) __asm__("FUN_08a71f7c");
void displayCloseChildren(struct Display *display, int mode) __asm__("FUN_08a52670");
void viewDestroy(struct View *view) __asm__("FUN_08a57a74");
int resetRegion(void *display, struct View *view) __asm__("FUN_08a50854");
void browserWake(struct Browser *browser) __asm__("FUN_08a42e9c");
void bookmarksAdd(void *bookmarks, void *title, void *url) __asm__("FUN_08b01bd8");
int viewSendKey(struct View *view, int key, int state) __asm__("FUN_08a50f58");
int viewSendDefault(struct View *view, int key, int state) __asm__("FUN_08a50f38");
void filtersAdd(void *filters, void *filter, int mode) __asm__("FUN_08ac511c");
int focusMove(void *focus, int direction, int isWrapped, int mode) __asm__("FUN_08a4d9f4");
void focusActivate(struct Focus *focus, int mode, int item) __asm__("FUN_08a4e1c4");
void *browserPeekDialog(struct Browser *browser, int id) __asm__("FUN_08a449f4");
void *memcpy(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
void browserDropDialog(struct Browser *browser, int id) __asm__("FUN_08a44a3c");
void viewLoad(struct View *view, void *url, int mode, int target) __asm__("FUN_08a57ee0");
int viewSetFocus(struct View *view, void *item) __asm__("FUN_08a59404");
void focusReset(void *focus) __asm__("FUN_08a4d86c");
int browserMoveTo(struct Browser *browser, struct Display *display, struct ViewPosition *position) __asm__("FUN_08a478f8");

int browserSetTitle(struct Browser *browser, void *title) __asm__("FUN_08a42498");
int browserSetLabel(struct Browser *browser, int index, void *label) __asm__("FUN_08a42518");
int browserLoadTables(struct Browser *browser) __asm__("FUN_08a42694");
int browserIsViewReady(struct Browser *browser, struct View *view) __asm__("FUN_08a42824");
void browserDeleteView(struct Browser *browser, struct View *view) __asm__("FUN_08a42f14");
void browserResetView(struct Browser *browser, struct View *view) __asm__("FUN_08a42f58");
int browserSetViewHidden(struct Browser *browser, struct View *view, int isShown) __asm__("FUN_08a42f98");
void browserAddBookmark(struct Browser *browser, struct View *view, void *title, void *url) __asm__("FUN_08a43258");
void browserSendKey(struct Browser *browser, struct View *view, int key, int state) __asm__("FUN_08a43534");
void browserSendDefault(struct Browser *browser, struct View *view, int key, int state) __asm__("FUN_08a43574");
void browserAddFilter(struct Browser *browser, struct View *view, void *filter) __asm__("FUN_08a440a8");
void browserMoveFocus(struct Browser *browser, struct View *view, int direction) __asm__("FUN_08a4451c");
void browserActivateFocus(struct Browser *browser, struct View *view, int mode, int item) __asm__("FUN_08a447f0");
int browserTakeDialog(struct Browser *browser, int id, void *dialog) __asm__("FUN_08a44b10");
void browserLoadView(struct Browser *browser, struct View *view, void *url, int target) __asm__("FUN_08a44b68");
int browserSetFocus(struct Browser *browser, struct View *view, void *item) __asm__("FUN_08a44ca4");
void browserMoveView(struct Browser *browser, struct View *view, int mode, int value) __asm__("FUN_08a44fbc");
void browserSetImagesOn(struct Browser *browser, struct View *view, int isOn) __asm__("FUN_08a4516c");
void browserSetScriptsOff(struct Browser *browser, struct View *view, int isOff) __asm__("FUN_08a45198");
void browserSetFramesOff(struct Browser *browser, struct View *view, int isOff) __asm__("FUN_08a451c4");
void browserSetFontScale(struct Browser *browser, struct View *view, int scale) __asm__("FUN_08a451f0");
void browserSetEncoding(struct Browser *browser, struct View *view, int encoding) __asm__("FUN_08a45260");
void browserSetLayout(struct Browser *browser, struct View *view, int layout) __asm__("FUN_08a452b0");
void browserSetSmoothing(struct Browser *browser, struct View *view, int isOn) __asm__("FUN_08a452d4");

int browserSetTitle(struct Browser *browser, void *title)
{
    void *copy;

    historyAdd(browser->m_past, title);
    copy = stringNew(title);
    if (!copy)
        return 0;
    historySetText(browser->m_history, copy);
    titleListSet(browser->m_titles, 0, copy);
    stringClose(copy, -1);
    return 1;
}

int browserSetLabel(struct Browser *browser, int index, void *label)
{
    void *copy;

    if (label) {
        copy = textCopy(label);
        if (!copy)
            return 0;
        titleListSet(browser->m_titles, index, copy);
        freeMemory(copy);
    } else {
        titleListSet(browser->m_titles, index, 0);
    }
    return 1;
}

int browserLoadTables(struct Browser *browser)
{
    int result = browserLoadTable(browser, 0, 15, g_firstTable, 230);
    int result2 = 0;

    if (result) {
        if (browserLoadTable(browser, 1, 15, g_secondTable, 99))
            result2 = 1;
    }
    return result2;
}

int browserIsViewReady(struct Browser *browser, struct View *view)
{
    void *stream;
    int isReady = 0;

    if (view) {
        stream = view->m_stream;
        if (view->m_stream && streamIsReady(stream, view))
            isReady = 1;
    }
    return isReady;
}

void browserDeleteView(struct Browser *browser, struct View *view)
{
    if (view) {
        displayCloseChildren(view->m_display, 917504);
        viewDestroy(view);
    }
}

void browserResetView(struct Browser *browser, struct View *view)
{
    if (view) {
        resetRegion(view->m_display, view);
        browserWake(browser);
    }
}

int browserSetViewHidden(struct Browser *browser, struct View *view, int isShown)
{
    int flags = view->m_flags;

    if (isShown) {
        view->m_flags = flags & ~2;
        return flags;
    }
    view->m_flags = flags | 2;
    return flags | 2;
}

void browserAddBookmark(struct Browser *browser, struct View *view, void *title, void *url)
{
    if (!view || !title)
        return;
    if (!url)
        return;
    bookmarksAdd(view->m_bookmarks, title, url);
}

void browserSendKey(struct Browser *browser, struct View *view, int key, int state)
{
    if (view) {
        viewSendKey(view, key, state);
        browserWake(browser);
    }
}

void browserSendDefault(struct Browser *browser, struct View *view, int key, int state)
{
    if (view) {
        viewSendDefault(view, key, state);
        browserWake(browser);
    }
}

void browserAddFilter(struct Browser *browser, struct View *view, void *filter)
{
    if (!filter || !view)
        return;
    filtersAdd(view->m_filters, filter, 0);
}

void browserMoveFocus(struct Browser *browser, struct View *view, int direction)
{
    if (view) {
        focusMove(view->m_focus, direction, 1, 0);
        browserWake(browser);
    }
}

void browserActivateFocus(struct Browser *browser, struct View *view, int mode, int item)
{
    if (view)
        focusActivate((struct Focus *)view->m_focus, mode, item);
}

int browserTakeDialog(struct Browser *browser, int id, void *dialog)
{
    void *pending = browserPeekDialog(browser, id);

    if (!pending)
        return 0;
    memcpy(dialog, pending, 196);
    browserDropDialog(browser, id);
    return 1;
}

void browserLoadView(struct Browser *browser, struct View *view, void *url, int target)
{
    if (view)
        viewLoad(view, url, 0, target);
}

int browserSetFocus(struct Browser *browser, struct View *view, void *item)
{
    if (!view)
        return 0;
    if (!viewSetFocus(view, item))
        return 0;
    browserWake(browser);
    return 1;
}

void browserMoveView(struct Browser *browser, struct View *view, int mode, int value)
{
    struct ViewPosition position;
    struct Display *display;

    if (view) {
        display = view->m_display;
        if (view->m_display && display->m_isReady) {
            if (mode == 1)
                view->m_flags &= ~64;
            position.m_x = -1;
            position.m_y = -1;
            position.m_mode = mode;
            position.m_value = value;
            focusReset(view->m_focus);
            browserMoveTo(browser, view->m_display, &position);
            browserWake(browser);
        }
    }
}

void browserSetImagesOn(struct Browser *browser, struct View *view, int isOn)
{
    int result;

    if (isOn)
        result = view->m_options & ~256;
    else
        result = 256 | view->m_options;
    view->m_options = result;
    browserWake(browser);
}

void browserSetScriptsOff(struct Browser *browser, struct View *view, int isOff)
{
    int options;

    if (isOff)
        options = 512 | view->m_options;
    else
        options = view->m_options & ~512;
    view->m_options = options;
    browserWake(browser);
}

void browserSetFramesOff(struct Browser *browser, struct View *view, int isOff)
{
    int options;

    if (isOff)
        options = 1024 | view->m_options;
    else
        options = view->m_options & ~1024;
    view->m_options = options;
    browserWake(browser);
}

void browserSetFontScale(struct Browser *browser, struct View *view, int scale)
{
    view->m_modes = (view->m_modes & ~7) | scale;
    browserWake(browser);
}

void browserSetEncoding(struct Browser *browser, struct View *view, int encoding)
{
    view->m_modes = (view->m_modes & ~2016) | encoding;
    browserWake(browser);
}

void browserSetLayout(struct Browser *browser, struct View *view, int layout)
{
    view->m_modes = (view->m_modes & ~6144) | layout;
    browserWake(browser);
}

void browserSetSmoothing(struct Browser *browser, struct View *view, int isOn)
{
    int modes;

    if (isOn)
        modes = 32768 | view->m_modes;
    else
        modes = view->m_modes & ~32768;
    view->m_modes = modes;
    browserWake(browser);
}
