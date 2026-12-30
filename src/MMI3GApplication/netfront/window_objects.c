/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Window Window;
typedef struct Window2 Window2;
typedef struct Window3 Window3;
typedef struct Window4 Window4;
typedef struct Window5 Window5;
typedef struct Window6 Window6;
typedef struct Window8 Window8;
typedef struct Window9 Window9;
typedef struct Window10 Window10;
typedef struct Window11 Window11;

struct Window {
    int m_0;
    int m_pad4;
    int m_8;
};

struct Window2 {
    int m_0;
    int m_4;
    int m_pad8[2];
};

struct Window3 {
    int m_pad0[30];
    int m_120;
    int m_pad124;
    int m_128;
};

struct Window4 {
    int m_pad0[31];
    int m_124;
    int m_pad128;
    int m_132;
};

struct Window5 {
    int m_pad0[3];
    int m_12;
};

struct Window6 {
    int m_pad0[3];
    unsigned m_12;
};

struct Window8 {
    int m_pad0[10];
    void (*m_40)(int, int);
    int m_pad44;
    int (*m_48)(int);
    int m_pad52[11];
    int (*m_96[1])(int, int *);
};

struct Window9 {
    int m_pad0[20];
    int m_80[1];
};

struct Window10 {
    int m_pad0[293];
    int (*m_1172)(int, int, int);
    int m_pad1176[6];
    int m_1200;
};

struct Window11 {
    int m_pad0[14];
    int m_56;
};

extern Window11 s_engine __asm__("d_09d09474");

void widgetSetField3(int, int) __asm__("FUN_08a3122c");
void windowCall(int, int) __asm__("FUN_08a34de8");
void windowSetArea(int, int) __asm__("FUN_08a35004");
Window8 *widgetGetField9(int) __asm__("FUN_08a36cdc");
int WindowGetUi(int) __asm__("FUN_08a36cf0");
Window *WindowLock(void) __asm__("FUN_08a36d3c");
void WindowUnlock(int) __asm__("FUN_08a36d54");
void windowGetClientRect2(int, Window2 *) __asm__("FUN_08a36d7c");
void widget_RectCopy(int, int, int, int) __asm__("FUN_08a36d9c");
int WindowLayer(int) __asm__("FUN_08a36fb4");
Window10 *windowGetUserData(int) __asm__("FUN_08a37218");
int widgetGetBitC(int) __asm__("FUN_08a37348");
int WindowHasFocus(int) __asm__("FUN_08a37714");
int containerRestoreClip(int, int, int) __asm__("FUN_08a390d4");
void RectCopy2(int, int) __asm__("FUN_08aeeb60");
int rectIsEmpty(int) __asm__("FUN_08aeebc0");
void compositionInit5(int) __asm__("FUN_08aeefd4");

int eventDispatch(int *event, int window) __asm__("FUN_08a31bfc");
int windowGet(int value) __asm__("FUN_08a341e0");
void widgetToLocal(int widget, int value, int value2, int *lx, int *ly) __asm__("FUN_08a34c9c");
void windowMoveContents(int window, int rect, int value, int value2) __asm__("FUN_08a35058");
void windowSet(Window3 **object) __asm__("FUN_08a36f28");
void windowSet2(Window4 **object) __asm__("FUN_08a36f44");
int windowGet2(Window5 **object) __asm__("FUN_08a37282");
int windowGet3(Window6 **object) __asm__("FUN_08a372be");
int windowIsShown(Window6 **window) __asm__("FUN_08a37330");
void containerSetClip(int window, int isSet) __asm__("FUN_08a37364");
int windowReleaseFocus(int window) __asm__("FUN_08a37784");
int windowGet4(int value, int value2, int value3) __asm__("FUN_08a392c8");
void jsSetFlag(Window9 **js, int flag, int isSet) __asm__("FUN_08be0fac");
int windowDispatch(int value, int value2) __asm__("FUN_08be9c9c");
void windowClear(void) __asm__("FUN_08bf0634");

int eventDispatch(int *event, int window)
{
    return widgetGetField9(window)->m_96[*event](window, event);
}

int windowGet(int value)
{
    Window *item;
    int result;

    item = WindowLock();
    if (!item->m_8 && item->m_0 != 2)
        result = 0;
    else
        result = 1;
    WindowUnlock(value);
    return result;
}

void widgetToLocal(int widget, int value, int value2, int *lx, int *ly)
{
    int value3;
    Window2 data;

    windowGetClientRect2(widget, &data);
    value3 = data.m_4;
    *lx = value - data.m_0;
    *ly = value2 - value3;
}

void windowMoveContents(int window, int rect, int value, int value2)
{
    int data[4];

    widget_RectCopy(window, rect, value, value2);
    windowCall(window, rect);
    RectCopy2(data, rect);
    compositionInit5(data);
    windowSetArea(window, data);
}

void windowSet(Window3 **object)
{
    Window3 *item;

    item = *object;
    item->m_120 = item->m_128;
}

void windowSet2(Window4 **object)
{
    Window4 *item;

    item = *object;
    item->m_124 = item->m_132;
}

int windowGet2(Window5 **object)
{
    return (*object)->m_12 & 1;
}

int windowGet3(Window6 **object)
{
    return (*object)->m_12 >> 1 & 1;
}

int windowIsShown(Window6 **window)
{
    return (*window)->m_12 >> 2 & 1;
}

void containerSetClip(int window, int isSet)
{
    Window8 *item;

    item = widgetGetField9(window);
    if (widgetGetBitC(window))
        item->m_40(window, isSet);
}

int windowReleaseFocus(int window)
{
    int result;

    result = 0;
    if (WindowHasFocus(window)) {
        if (WindowLayer(window) == 2)
            widgetSetField3(WindowGetUi(window), 0);
        result = widgetGetField9(window)->m_48(window);
    }
    return result;
}

int windowGet4(int value, int value2, int value3)
{
    int result;

    result = rectIsEmpty(value3);
    if (!result)
        return containerRestoreClip(value, value2, value3);
    return result;
}

void jsSetFlag(Window9 **js, int flag, int isSet)
{
    (*js)->m_80[flag] = isSet;
}

int windowDispatch(int value, int value2)
{
    Window10 *item;
    int result;
    int (*value3)(int, int, int);

    item = windowGetUserData(value);
    result = 0;
    value3 = item->m_1172;
    if (value3)
        result = value3(value, value2, item->m_1200);
    return result;
}

void windowClear(void)
{
    s_engine.m_56 = 0;
}
