/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct WindowData;
struct Window;
struct BoxModel;
struct Display;
struct DisplayHost;
struct Graphics;

struct Rect {
    int m_left;
    int m_top;
    int m_width;
    int m_height;
};

struct WindowData {
    char m_pad0[12];
    int m_flags;
    int m_id;
    char m_pad14[136];
    void *m_userData;
};

struct Window {
    struct WindowData *m_data;
};

struct WindowClass {
    char m_pad0[84];
    void (*m_describe)();
    char m_pad58[8];
    int (*m_handlers[1])();
};

struct KeyEvent {
    char m_pad0[8];
    int m_x;
    int m_y;
};

struct BoxModel {
    char m_pad0[56];
    int m_marginLeft;
    int m_paddingTop;
    int m_marginRight;
    int m_marginTop;
    int m_borderLeft;
    int m_borderTop;
    int m_borderRight;
    int m_paddingBottom;
    int m_paddingLeft;
    int m_borderBottom;
    int m_paddingRight;
    int m_marginBottom;
};

struct BoxWindow {
    struct BoxModel *m_box;
};

struct ContentData {
    char m_pad0[52];
    int m_width;
    int m_height;
};

struct PageInfo {
    char m_pad0[1140];
    int m_count;
};

struct LayoutState {
    char m_pad0[32];
    int m_hasWidth;
    int m_hasHeight;
};

struct Layout {
    char m_pad0[44];
    int m_width;
    int m_height;
    char m_pad34[12];
    struct LayoutState m_state;
};

struct ControlTables {
    char m_pad0[1012];
    int m_base[3];
    int m_panel[3];
};

struct Ui {
    char m_pad0[28];
    struct Window *m_modal;
    char m_pad20[8];
    struct Window *m_root;
    struct Window *m_select;
};

struct View {
    char m_pad0[124];
    char m_font[1];
    char m_pad7d[35];
    struct Display *m_display;
};

struct Setup {
    char m_pad0[112];
    int m_kind;
    char m_pad74[4];
};

struct PlainEvent {
    int m_kind;
    struct Window *m_window;
};

struct MouseEvent {
    char m_pad0[8];
    int m_x;
    int m_y;
    char m_pad10[16];
};

struct Description {
    char m_pad0[12];
    int m_id;
    char m_pad10[36];
    int m_isDisabled;
    char m_pad38[60];
    void *m_userData;
};

struct FocusState {
    struct Window *m_capture;
    struct Window *m_focus;
    struct Window *m_root;
};

struct DisplayHost {
    char m_pad0[132];
    char m_observers[1];
    char m_pad85[7];
    int (*m_open)();
};

struct Observer {
    struct DisplayHost *m_host;
    int m_state;
    int m_id;
};

void *windowLock(struct Window *window) __asm__("FUN_08a36d3c");
void windowUnlock(struct Window *window) __asm__("FUN_08a36d54");
void dropDownPress(struct Window *window, struct KeyEvent *event) __asm__("FUN_08a24e2c");
struct Window *dropDownGetList(struct Window *window) __asm__("FUN_08a22fc4");
int dropDownIsOpen(struct Window *window) __asm__("FUN_08a22ffc");
void dropDownOpen(struct Window *window, int isOpen) __asm__("FUN_08a239bc");
void windowRedraw(struct Window *window) __asm__("FUN_08a374c4");
void *windowGetUserData(struct Window *window) __asm__("FUN_08a37218");
struct Window *listGetScrollBar(struct Window *list) __asm__("FUN_08a2739c");
int windowChildContains(struct Window *window, struct Window *child, int x, int y) __asm__("FUN_08a37bf8");
int listIndexAt(struct Window *list, int x, int y) __asm__("FUN_08a2789c");
void listTrack(struct Window *list, struct KeyEvent *event, int index) __asm__("FUN_08a29500");
int scrollBarGetPos(struct Window *window) __asm__("FUN_08a376a0");
void eventCopy(struct MouseEvent *target, struct KeyEvent *source) __asm__("FUN_08a31b8c");
void windowMapPoint(struct Window *from, struct Window *to, int *x, int *y) __asm__("FUN_08a37c74");
int eventDispatch(struct MouseEvent *event, struct Window *window) __asm__("FUN_08a31bfc");
void controlTableGet(struct ControlTables *tables, int index, int *table, int *result) __asm__("FUN_08a30f64");
void deviceOpsInit(int table, int result, int base, int panel) __asm__("FUN_08a3bea4");
void controlTableOpen(struct ControlTables *tables, int index, int table, int result) __asm__("FUN_08a30f94");
void uiCloseChildren(struct Ui *ui) __asm__("FUN_08a32fd0");
void windowDestroy(struct Window *window) __asm__("FUN_08a377f0");
int uiFree(struct Ui *ui) __asm__("FUN_08a31d88");
struct Window *listGetDropDown(struct Window *list) __asm__("FUN_08a25b20");
int listSetDropDown(struct Window *list, struct Window *window) __asm__("FUN_08a25b08");
struct Window *uiFindWindow(struct Ui *ui, void *display) __asm__("FUN_08a3123e");
void windowGetSize(struct Window *window, int *width, int *height) __asm__("FUN_08a38c80");
void windowGetClientRect(struct Window *window, struct Rect *rect) __asm__("FUN_08a36d7c");
void windowSetSize(struct Window *window, int width, int height) __asm__("FUN_08a37488");
void containerResize(struct Window *window, int width, int height) __asm__("FUN_08a362c0");
struct WindowClass *windowGetClass(struct Window *window) __asm__("FUN_08a36cdc");
void windowRefreshLayer(struct Window *window) __asm__("FUN_08a375a0");
int imageFind(void *images, void *key) __asm__("FUN_08a3e7d0");
int imageLoad(void *images, void *key) __asm__("FUN_08a3e53c");
int colorShift(int color, int red, int green, int blue) __asm__("FUN_08a32ce4");
void *nfAllocHandle(int size) __asm__("FUN_08b04ab8");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
struct Window *windowCreate(struct Ui *ui, int kind) __asm__("FUN_08a36bd0");
struct Ui *windowGetUi(struct Window *window) __asm__("FUN_08a36cf0");
int nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int windowSetup(struct Window *window, void *setup) __asm__("FUN_08a379c4");
void scrollBarSetPos(struct Window *window, int position) __asm__("FUN_08a3766c");
void windowSetUserData(struct Window *window, void *data) __asm__("FUN_08a37610");
void windowSetStyle2(struct Window *window, int isSet) __asm__("FUN_08a37298");
int widgetIsBlocked(struct Window *window) __asm__("FUN_08a34394");
void containerSaveClip(struct Window *window, struct Graphics *graphics, struct Rect *saved) __asm__("FUN_08a3900c");
void windowSetClip(struct Window *window, void *graphics, struct Rect *rect) __asm__("FUN_08a38f10");
void containerSetPainted(struct Window *window, struct Window *child) __asm__("FUN_08a33a80");
void containerPropagate(struct Window *window, struct Graphics *graphics, struct Window *child, int isDirty) __asm__("FUN_08a37414");
void containerRestoreClip(struct Window *window, struct Graphics *graphics, struct Rect *saved) __asm__("FUN_08a390d4");
struct Window *uiGetCaptureWindow(struct Ui *ui) __asm__("FUN_08a31262");
struct Window *uiGetFocus(struct Ui *ui) __asm__("FUN_08a3121a");
struct Window *windowGetRoot(struct Window *window) __asm__("FUN_08a37b90");
int displayAddObserver(struct DisplayHost *host, void *observer) __asm__("FUN_08a3301c");

void boxWindowMeasure(struct BoxWindow *window, int *height, int *width) __asm__("FUN_08a20778");
int dropDownToggle(struct Window *window, struct KeyEvent *event) __asm__("FUN_08a24f5c");
int listHasSeveral(struct Window *list) __asm__("FUN_08a26d4c");
int listDispatchMouse(struct Window *list, struct KeyEvent *event) __asm__("FUN_08a297ec");
void layoutSetWidth(struct Layout *layout, int width) __asm__("FUN_08a30e1e");
void layoutSetHeight(struct Layout *layout, int height) __asm__("FUN_08a30e3e");
void controlTableInit(struct ControlTables *tables, int index) __asm__("FUN_08a30fac");
int uiDestroy(struct Ui *ui) __asm__("FUN_08a311d0");
void uiCloseSelect(struct Ui *ui) __asm__("FUN_08a31324");
void uiFitDisplay(struct Ui *ui, struct View *view, struct Display *display) __asm__("FUN_08a314cc");
int eventSend(struct PlainEvent *event) __asm__("FUN_08a31ba4");
int imageObtain(void *images, void *key) __asm__("FUN_08a31f74");
int colorInvert(int color) __asm__("FUN_08a32d60");
int colorMix(int unused, int first, int second) __asm__("FUN_08a32e74");
void *observerNew(struct DisplayHost *host, void *target, int kind) __asm__("FUN_08a3309c");
struct Window *containerNewChild(struct Window *window, int kind) __asm__("FUN_08a33bb8");
int widgetIsActive(struct Window *window) __asm__("FUN_08a34da8");
void containerDrawChild(struct Window *window, struct Graphics *graphics, struct Window *child) __asm__("FUN_08a35960");
void windowDescribe(struct Window *window, struct Description *description) __asm__("FUN_08a37a40");
struct Window *uiReadFocus(struct Ui *ui, struct FocusState *state) __asm__("FUN_08a388d4");
void *displayObserve(struct DisplayHost *host, void *target, int kind) __asm__("FUN_08a389d4");

void boxWindowMeasure(struct BoxWindow *window, int *height, int *width)
{
    struct BoxModel *box = window->m_box;
    struct ContentData *data = windowLock((struct Window *)window);
    int contentHeight = data->m_height;
    int contentWidth = data->m_width;

    windowUnlock((struct Window *)window);
    *height = contentHeight + box->m_marginTop + box->m_paddingTop + box->m_paddingBottom + box->m_borderTop + box->m_marginBottom + box->m_borderBottom;
    *width = contentWidth + box->m_marginLeft + box->m_marginRight + box->m_borderLeft + box->m_borderRight + box->m_paddingLeft + box->m_paddingRight;
}

int dropDownToggle(struct Window *window, struct KeyEvent *event)
{
    dropDownPress(window, event);
    dropDownGetList(window);
    if (!dropDownIsOpen(window)) {
        dropDownOpen(window, 1);
        windowRedraw(window);
    }
    return 1;
}

int listHasSeveral(struct Window *list)
{
    struct PageInfo *info = windowGetUserData(list);

    return info->m_count > 1;
}

int listDispatchMouse(struct Window *list, struct KeyEvent *event)
{
    struct MouseEvent moved;
    int found;
    int result;
    struct Window *scrollBar = listGetScrollBar(list);
    int isOnBar = windowChildContains(list, scrollBar, event->m_x, event->m_y);
    int index = -1;

    if (!isOnBar) {
        found = listIndexAt(list, event->m_x, event->m_y);
        index = -1;
        if (found != -1)
            index = found;
    }
    listTrack(list, event, index);
    result = 0;
    if (isOnBar) {
        if (!scrollBarGetPos(scrollBar)) {
            eventCopy(&moved, event);
            windowMapPoint(list, scrollBar, &moved.m_x, &moved.m_y);
            eventDispatch(&moved, scrollBar);
            result = 1;
        }
    }
    return result;
}

void layoutSetWidth(struct Layout *layout, int width)
{
    int isSet;
    struct LayoutState *state = &layout->m_state;

    if (width < 0) {
        isSet = 0;
    } else {
        layout->m_width = width;
        isSet = 1;
    }
    state->m_hasWidth = isSet;
}

void layoutSetHeight(struct Layout *layout, int height)
{
    int isSet;
    struct LayoutState *state = &layout->m_state;

    if (height < 0) {
        isSet = 0;
    } else {
        layout->m_height = height;
        isSet = 1;
    }
    state->m_hasHeight = isSet;
}

void controlTableInit(struct ControlTables *tables, int index)
{
    int table;
    int result;

    controlTableGet(tables, index, &table, &result);
    deviceOpsInit(table, result, tables->m_base[index], tables->m_panel[index]);
    controlTableOpen(tables, index, table, result);
}

int uiDestroy(struct Ui *ui)
{
    struct Window *root;

    uiCloseChildren(ui);
    root = ui->m_root;
    if (ui->m_root)
        windowDestroy(root);
    return uiFree(ui);
}

void uiCloseSelect(struct Ui *ui)
{
    struct Window *select = ui->m_select;

    if (ui->m_select) {
        dropDownOpen(listGetDropDown(select), 0);
        listSetDropDown(select, 0);
    }
}

void uiFitDisplay(struct Ui *ui, struct View *view, struct Display *display)
{
    struct Rect rect;
    int width;
    int height;
    struct Window *window;
    struct Window *modal;

    if (view->m_display == display) {
        window = uiFindWindow(ui, view->m_font);
        windowGetSize(window, &width, &height);
        windowGetClientRect(window, &rect);
        if (width != rect.m_width || height != rect.m_height) {
            uiCloseSelect(ui);
            windowSetSize(window, width, height);
            containerResize(window, width, height);
            modal = ui->m_modal;
            if (ui->m_modal) {
                windowSetSize(modal, width, height);
                containerResize(modal, width, height);
            }
        }
    }
}

int eventSend(struct PlainEvent *event)
{
    struct Window *window = event->m_window;
    struct WindowClass *windowClass = windowGetClass(event->m_window);
    int result = windowClass->m_handlers[event->m_kind](window, event);

    if (result && (unsigned)(event->m_kind - 7) > 1)
        windowRefreshLayer(event->m_window);
    return result;
}

int imageObtain(void *images, void *key)
{
    int isLoaded;
    int image = imageFind(images, key);
    int result = image;

    if (!image) {
        isLoaded = imageLoad(images, key);
        result = image;
        if (isLoaded)
            result = imageFind(images, key);
    }
    return result;
}

int colorInvert(int color)
{
    return ((unsigned char)~((unsigned)color >> 16) << 16) | ((unsigned char)~((unsigned)color >> 8) << 8) | (unsigned char)~color;
}

int colorMix(int unused, int first, int second)
{
    return colorShift(((unsigned char)((unsigned)((unsigned char)((unsigned)first >> 16) + (unsigned char)((unsigned)second >> 16)) >> 1) << 16) | ((unsigned char)((unsigned)((unsigned char)((unsigned)first >> 8) + (unsigned char)((unsigned)second >> 8)) >> 1) << 8) | ((unsigned)((unsigned char)first + (unsigned char)second) >> 1), 20, 20, 20);
}

void *observerNew(struct DisplayHost *host, void *target, int kind)
{
    struct Observer *data;
    int id;
    void *observer = nfAllocHandle(12);

    if (observer) {
        data = handleLock(observer);
        data->m_host = host;
        data->m_state = 0;
        id = host->m_open(host->m_observers, target, kind, target, kind);
        data->m_id = id;
        if (!id) {
            handleUnlock(observer);
            nfFreeHandle(observer);
            return 0;
        }
        handleUnlock(observer);
    }
    return observer;
}

struct Window *containerNewChild(struct Window *window, int kind)
{
    struct Setup setup;
    struct Window *child = windowCreate(windowGetUi(window), 5);

    if (!child)
        return 0;
    nfFill(&setup, 0, 120);
    setup.m_kind = kind;
    if (!windowSetup(child, &setup)) {
        windowDestroy(child);
        return 0;
    }
    scrollBarSetPos(child, 0);
    windowSetUserData(child, window);
    windowSetStyle2(child, 1);
    return child;
}

int widgetIsActive(struct Window *window)
{
    struct Ui *ui = windowGetUi(window);
    struct Window *modal = ui->m_modal;

    if (!ui->m_modal)
        return widgetIsBlocked(window);
    return window == modal;
}

void containerDrawChild(struct Window *window, struct Graphics *graphics, struct Window *child)
{
    struct Rect rect;
    struct Rect saved;

    windowGetClientRect(child, &rect);
    containerSaveClip(window, graphics, &saved);
    windowSetClip(window, graphics, &rect);
    containerSetPainted(window, child);
    containerPropagate(window, graphics, child, 1);
    containerSetPainted(window, 0);
    containerRestoreClip(window, graphics, &saved);
}

void windowDescribe(struct Window *window, struct Description *description)
{
    struct WindowClass *windowClass = windowGetClass(window);
    struct WindowData *data = window->m_data;

    description->m_id = window->m_data->m_id;
    description->m_isDisabled = ((unsigned)data->m_flags >> 4) & 1;
    description->m_userData = data->m_userData;
    windowClass->m_describe(window, description);
}

struct Window *uiReadFocus(struct Ui *ui, struct FocusState *state)
{
    struct Window *focus;
    struct Window *root;

    state->m_capture = uiGetCaptureWindow(ui);
    focus = uiGetFocus(ui);
    state->m_focus = focus;
    root = focus;
    if (focus)
        root = windowGetRoot(focus);
    state->m_root = root;
    return root;
}

void *displayObserve(struct DisplayHost *host, void *target, int kind)
{
    void *observer = observerNew(host, target, kind);

    if (observer)
        displayAddObserver(host, observer);
    return observer;
}
