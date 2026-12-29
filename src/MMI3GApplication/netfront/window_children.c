/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct WindowData;
struct Window;
struct DisplayHost;
struct WindowHead;
struct Ui;

struct Rect {
    char m_pad0[8];
    int m_width;
    int m_height;
};

struct WindowData {
    char m_pad0[196];
    int m_kind;
};

struct Window {
    struct WindowData *m_data;
};

struct Observer {
    struct DisplayHost *m_host;
};

struct Tracker {
    char m_pad0[16];
    struct Window *m_window;
    char m_pad14[48];
    int m_isActive;
    struct Rect m_rect;
};

struct WindowHead {
    int m_f0;
    char m_pad4[192];
};

struct FormWindow {
    struct WindowHead *m_data;
};

struct FormData {
    int m_kind;
};

struct BrowserHost {
    char m_pad0[160];
    char m_queue[1];
};

struct RecordsData {
    char m_pad0[4];
    char m_records[1];
};

int windowSetFocus(struct Window *window) __asm__("FUN_08a3785c");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
int displayRemoveObserver(struct DisplayHost *host, void *observer) __asm__("FUN_08a33038");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
int observerFree(void *observer) __asm__("FUN_08a33138");
int rectSet(struct Rect *rect, int left, int top, int width, int height) __asm__("FUN_08aeeb24");
void windowInvalidate(struct Window *window) __asm__("FUN_08a33f88");
struct Window *windowCreate(struct Ui *ui, int kind) __asm__("FUN_08a36bd0");
struct Ui *windowGetUi(struct Window *window) __asm__("FUN_08a36cf0");
void windowSetOwner(struct Window *window, void *owner) __asm__("FUN_08a37200");
void windowSetUserData(struct Window *window, void *data) __asm__("FUN_08a37610");
void dialogAttach(struct Window *window, struct Window *owner) __asm__("FUN_08a3f2ac");
int containerRemoveChild(struct Window *window, struct Window *child) __asm__("FUN_08a34aac");
struct Window *windowGetParent(struct Window *window) __asm__("FUN_08a36fe8");
int windowDestroy(struct Window *window) __asm__("FUN_08a377f0");
void windowGetClientRect(struct Window *window, struct Rect *rect) __asm__("FUN_08a36d7c");
void windowSetSize(struct Window *window, int width, int height) __asm__("FUN_08a37488");
void containerResize(struct Window *window, int width, int height) __asm__("FUN_08a362c0");
void windowGetExtent(struct Window *window, int *width, int *height) __asm__("FUN_08a39950");
struct Window *containerGetSecondary(struct Window *window) __asm__("FUN_08a338ec");
void viewGetExtent(struct Window *window, int *width, int *height) __asm__("FUN_08a537c4");
void containerSetExtent(struct Window *window, int width, int height) __asm__("FUN_08a3444c");
int windowLayer(struct Window *window) __asm__("FUN_08a36fb4");
int windowReleaseFocus(struct Window *window) __asm__("FUN_08a37784");
struct Window *uiGetFocus(struct Ui *ui) __asm__("FUN_08a3121a");
void queueClear(void *queue) __asm__("FUN_08a3c340");
void *windowLockExtra(struct Window *window) __asm__("FUN_08a36d04");
int recordAppendInt(void *records, int value) __asm__("FUN_08a6b0d4");
void windowUnlockExtra(struct Window *window) __asm__("FUN_08a36d24");

int windowTakeFocus(struct FormWindow *window) __asm__("FUN_08a36ad0");
int observerDelete(void *observer) __asm__("FUN_08a38a10");
void trackerReset(struct Tracker *tracker) __asm__("FUN_08a38bb8");
struct Window *dialogNew(void *owner, struct Window *parent) __asm__("FUN_08a38bf8");
void dialogClose(struct Window *dialog, struct Window *child) __asm__("FUN_08a3a98c");
void containerFit(struct Window *window, struct Window *child, int width, int height) __asm__("FUN_08a3aaa4");
int windowMoveFocus(struct Window *window, struct Window *next) __asm__("FUN_08a3bc28");
void dialogDestroy(struct Window *window) __asm__("FUN_08a3c358");
int listAppendInt(struct Window *list, int value) __asm__("FUN_08a3f268");

int windowTakeFocus(struct FormWindow *window)
{
    if (((struct FormData *)(window->m_data + 1))->m_kind != 5)
        return 0;
    windowSetFocus(window);
    return 1;
}

int observerDelete(void *observer)
{
    struct Observer *data;

    if (observer) {
        data = handleLock(observer);
        displayRemoveObserver(data->m_host, observer);
        handleUnlock(observer);
    }
    return observerFree(observer);
}

void trackerReset(struct Tracker *tracker)
{
    tracker->m_isActive = 0;
    rectSet(&tracker->m_rect, 0, 0, 0, 0);
    windowInvalidate(tracker->m_window);
}

struct Window *dialogNew(void *owner, struct Window *parent)
{
    struct Window *dialog = windowCreate(windowGetUi(parent), 3);

    if (!dialog)
        return 0;
    windowSetOwner(dialog, owner);
    windowSetUserData(parent, dialog);
    dialogAttach(dialog, parent);
    return dialog;
}

void dialogClose(struct Window *dialog, struct Window *child)
{
    containerRemoveChild(windowGetParent(child), child);
    windowDestroy(dialog);
    windowDestroy(child);
}

void containerFit(struct Window *window, struct Window *child, int width, int height)
{
    struct Rect rect;
    int oldWidth;
    int oldHeight;
    int innerWidth;
    int innerHeight;
    int isResized;
    windowGetClientRect(child, &rect);
    if (rect.m_width == width && rect.m_height == height) {
        isResized = 0;
    } else {
        windowSetSize(child, width, height);
        isResized = 1;
    }
    windowGetExtent(child, &oldWidth, &oldHeight);
    viewGetExtent(containerGetSecondary(child), &innerWidth, &innerHeight);
    if (innerWidth < 0)
        innerWidth = -1;
    if (innerHeight < 0)
        innerHeight = -1;
    containerSetExtent(child, innerWidth, innerHeight);
    if (oldWidth != innerWidth || oldHeight != innerHeight)
        containerResize(child, width, height);
    else if (isResized)
        containerResize(child, width, height);
}

int windowMoveFocus(struct Window *window, struct Window *next)
{
    struct FormWindow *focus;
    if (!next) {
        focus = (struct FormWindow *)uiGetFocus(windowGetUi(window));
        if (focus && windowLayer((struct Window *)focus) == 1 && ((struct FormData *)(focus->m_data + 1))->m_kind == 5)
            windowReleaseFocus((struct Window *)focus);
        next = window;
    }
    return windowSetFocus(next);
}

void dialogDestroy(struct Window *window)
{
    struct BrowserHost *host;

    containerRemoveChild(windowGetParent(window), window);
    host = handleLock(window);
    queueClear(host->m_queue);
    handleUnlock(window);
    windowDestroy(window);
}

int listAppendInt(struct Window *list, int value)
{
    struct RecordsData *data = windowLockExtra(list);

    recordAppendInt(data->m_records, value);
    windowUnlockExtra(list);
    return 1;
}
