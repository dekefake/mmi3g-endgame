/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct WindowData;
struct Window;
struct Ui;

struct Rect {
    int m_left;
    int m_top;
    int m_width;
    int m_height;
};

struct WindowData {
    char m_pad0[152];
    void *m_font;
    char m_pad9c[32];
    int m_isDetached;
};

struct Window {
    struct WindowData *m_data;
};

struct WindowClass {
    char m_pad0[32];
    void (*m_destroy)();
};

struct ButtonData {
    char m_pad0[112];
    struct Window *m_defaultWindow;
    void *m_pressedImage;
    void *m_normalImage;
    char m_pad7c[20];
    struct Rect m_area;
    int m_flags;
};

void windowGetClientRect(struct Window *window, struct Rect *rect) __asm__("FUN_08a36d7c");
void windowGetBounds(struct Window *window, struct Rect *rect) __asm__("FUN_08a36db8");
struct Window *windowGetParent(struct Window *window) __asm__("FUN_08a36fe8");
void windowMoveContents(struct Window *window, struct Rect *rect) __asm__("FUN_08a35058");
void windowInvalidate(struct Window *window) __asm__("FUN_08a33f88");
int windowLayer(struct Window *window) __asm__("FUN_08a36fb4");
int layerInvalidate(struct Window *window) __asm__("FUN_08a3a184");
void *classDefaultFont(struct WindowClass *class_) __asm__("FUN_08a20030");
struct WindowClass *windowGetClass(struct Window *window) __asm__("FUN_08a36cdc");
int windowReleaseFocus(struct Window *window) __asm__("FUN_08a37784");
struct Ui *windowGetUi(struct Window *window) __asm__("FUN_08a36cf0");
struct Window *uiGetCapture(struct Ui *ui) __asm__("FUN_08a31312");
void uiSetCapture(struct Ui *ui, struct Window *window) __asm__("FUN_08a31300");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
void *windowLock(struct Window *window) __asm__("FUN_08a36d3c");
void rectCopy(struct Rect *target, const struct Rect *source) __asm__("FUN_08aeeb60");
void windowUnlock(struct Window *window) __asm__("FUN_08a36d54");

void rectToClient(struct Window *window, const struct Rect *source, struct Rect *target) __asm__("FUN_08a33d38");
void rectFromClient(struct Window *window, const struct Rect *source, struct Rect *target) __asm__("FUN_08a34cdc");
void rectFromBounds(struct Window *window, const struct Rect *source, struct Rect *target) __asm__("FUN_08a34d20");
void rectToBounds(struct Window *window, const struct Rect *source, struct Rect *target) __asm__("FUN_08a34d64");
void windowMapPoint(struct Window *from, struct Window *to, int *x, int *y) __asm__("FUN_08a37c74");
void windowGetOrigin(struct Window *window, int *x, int *y) __asm__("FUN_08a38534");
void windowResizeClient(struct Window *window, int width, int height) __asm__("FUN_08a36a80");
void windowRefreshLayer(struct Window *window) __asm__("FUN_08a375a0");
void *windowGetFont(struct Window *window) __asm__("FUN_08a3763c");
void windowDestroy(struct Window *window) __asm__("FUN_08a377f0");
void windowSetArea(struct Window *window, const struct Rect *area) __asm__("FUN_08a35004");
void windowSetTracking(struct Window *window, int isTracking) __asm__("FUN_08a33f40");
void *windowGetImage(struct Window *window, int isPressed) __asm__("FUN_08a33c64");
int windowIsOwnDefault(struct Window *window) __asm__("FUN_08a34394");

void rectToClient(struct Window *window, const struct Rect *source, struct Rect *target)
{
    struct Rect client;

    windowGetClientRect(window, &client);
    target->m_left = source->m_left - client.m_left;
    target->m_top = source->m_top - client.m_top;
    target->m_width = source->m_width;
    target->m_height = source->m_height;
}

void rectFromClient(struct Window *window, const struct Rect *source, struct Rect *target)
{
    struct Rect client;

    windowGetClientRect(window, &client);
    target->m_left = source->m_left + client.m_left;
    target->m_top = source->m_top + client.m_top;
    target->m_width = source->m_width;
    target->m_height = source->m_height;
}

void rectFromBounds(struct Window *window, const struct Rect *source, struct Rect *target)
{
    struct Rect bounds;

    windowGetBounds(window, &bounds);
    target->m_left = source->m_left + bounds.m_left;
    target->m_top = source->m_top + bounds.m_top;
    target->m_width = source->m_width;
    target->m_height = source->m_height;
}

void rectToBounds(struct Window *window, const struct Rect *source, struct Rect *target)
{
    struct Rect bounds;

    windowGetBounds(window, &bounds);
    target->m_left = source->m_left - bounds.m_left;
    target->m_top = source->m_top - bounds.m_top;
    target->m_width = source->m_width;
    target->m_height = source->m_height;
}

void windowMapPoint(struct Window *from, struct Window *to, int *x, int *y)
{
    struct Rect fromRect;
    struct Rect toRect;

    windowGetClientRect(from, &fromRect);
    windowGetClientRect(to, &toRect);
    *x = *x + fromRect.m_left - toRect.m_left;
    *y = *y + fromRect.m_top - toRect.m_top;
}

void windowGetOrigin(struct Window *window, int *x, int *y)
{
    struct Rect client;
    struct Rect mapped;
    struct Window *parent;
    int top;

    windowGetClientRect(window, &client);
    parent = windowGetParent(window);
    if (!parent->m_data->m_isDetached) {
        rectFromClient(parent, &client, &mapped);
        *x = mapped.m_left;
        top = mapped.m_top;
    } else {
        *x = client.m_left;
        top = client.m_top;
    }
    *y = top;
}

void windowResizeClient(struct Window *window, int width, int height)
{
    struct Rect client;

    windowGetClientRect(window, &client);
    client.m_width = width;
    client.m_height = height;
    windowMoveContents(window, &client);
    windowInvalidate(window);
}

void windowRefreshLayer(struct Window *window)
{
    struct Window *target;
    int result = windowLayer(window);

    if (result == 1) {
        target = window;
    } else {
        if (result != 2)
            return;
        target = windowGetParent(window);
    }
    if (target)
        layerInvalidate(target);
}

void *windowGetFont(struct Window *window)
{
    void *font;

    if (window->m_data->m_font)
        font = window->m_data->m_font;
    else
        font = classDefaultFont(windowGetClass(window));
    return font;
}

void windowDestroy(struct Window *window)
{
    struct Ui *ui;

    windowReleaseFocus(window);
    windowGetClass(window)->m_destroy(window);
    ui = windowGetUi(window);
    if (uiGetCapture(ui) == window)
        uiSetCapture(ui, 0);
    nfFreeHandle(window);
}

void windowSetArea(struct Window *window, const struct Rect *area)
{
    struct ButtonData *data = windowLock(window);

    rectCopy(&data->m_area, area);
    data->m_flags |= 1;
    windowUnlock(window);
}

void windowSetTracking(struct Window *window, int isTracking)
{
    struct ButtonData *data = windowLock(window);

    if (isTracking)
        data->m_flags |= 2;
    else
        data->m_flags &= ~2;
    windowUnlock(window);
}

void *windowGetImage(struct Window *window, int isPressed)
{
    void *image;
    struct ButtonData *data = windowLock(window);

    if (isPressed)
        image = data->m_pressedImage;
    else
        image = data->m_normalImage;
    windowUnlock(window);
    return image;
}

int windowIsOwnDefault(struct Window *window)
{
    struct ButtonData *data = windowLock(window);
    int defaultWindow = window == data->m_defaultWindow;

    windowUnlock(window);
    return defaultWindow;
}
