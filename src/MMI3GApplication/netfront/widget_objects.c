/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Engine Engine;
typedef struct Widget Widget;
typedef struct Widget2 Widget2;
typedef struct Widget3 Widget3;
typedef struct Widget5 Widget5;
typedef struct Widget6 Widget6;
typedef struct Widget7 Widget7;
typedef struct Widget8 Widget8;
typedef struct Widget9 Widget9;
typedef struct WidgetObject WidgetObject;
typedef struct Widget10 Widget10;
typedef struct Widget11 Widget11;
typedef struct Widget12 Widget12;
typedef struct Attribute Attribute;
typedef struct Widget13 Widget13;
typedef struct Widget14 Widget14;
typedef struct Widget15 Widget15;

struct Engine {
    int m_pad0[19271];
    int m_77084;
};

struct Widget {
    int m_pad0[7];
    int m_28;
    int m_32;
    int m_36;
};

struct Widget2 {
    int m_pad0[283];
    int m_1132;
    int m_1136;
};

struct Widget3 {
    int m_pad0;
    int m_4;
    int m_8;
};

struct Widget5 {
    int m_pad0[2];
    int m_8;
    int m_12;
};

struct Widget6 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct Widget7 {
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

struct Widget8 {
    int m_pad0[19600];
    Widget8 **m_78400;
};

struct Widget9 {
    int m_pad0[8];
    int m_32[1];
};

struct WidgetObject {
    int m_pad0;
    int m_4;
    int m_pad8[7];
    int m_36;
};

struct Widget10 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

struct Widget11 {
    int m_pad0[1484];
    Widget14 *m_5936;
};

struct Widget12 {
    int m_pad0[4];
    int m_16;
    int m_20;
};

struct Attribute {
    int m_pad0;
    int m_4;
    int m_pad8[10];
};

struct Widget13 {
    int m_pad0[40];
    int m_160;
};

struct Widget14 {
    int m_pad0[32];
    Widget15 *m_128;
};

struct Widget15 {
    int m_pad0[8];
    int (*m_32)(int, int, int, int);
};

extern char s_state[] __asm__("d_0973488c");

Widget13 *Page_state2(int) __asm__("FUN_08a02950");
int widgetCall(int, int, int) __asm__("FUN_08a0e6b0");
void Prop_getA(int, int, int *) __asm__("FUN_08a18688");
void widgetCall3(int, int, int, int) __asm__("FUN_08a1bf74");
void skinDelete(void *) __asm__("FUN_08a1cf58");
void nfSetItemFlag1(int, int) __asm__("FUN_08a208b4");
int widgetWindowHasFlag(int) __asm__("FUN_08a208f8");
void nfSetItemFlag2(int, int) __asm__("FUN_08a21b88");
int widgetCall4(int) __asm__("FUN_08a21bcc");
int DropDownGetList2(int) __asm__("FUN_08a22fc4");
int DropDownIsOpen(int) __asm__("FUN_08a22ffc");
void DropDownOpen(int, int) __asm__("FUN_08a239bc");
int widgetCall6(int) __asm__("FUN_08a25a1c");
void widgetCall7(int, int) __asm__("FUN_08a25a34");
int widget_WindowLock5(int) __asm__("FUN_08a26694");
int listFindId(int, int, int, int *) __asm__("FUN_08a27638");
int listItemIsSelected(int, int) __asm__("FUN_08a27a04");
void nfSetItemFlag3(int, int) __asm__("FUN_08a27a9c");
int listDispatchMouse(int) __asm__("FUN_08a297ec");
int widgetConst12(int, int) __asm__("FUN_08a2a748");
int widgetWindowHasFlagC(int) __asm__("FUN_08a2ed60");
void widgetCall8(int, int) __asm__("FUN_08a2ed98");
int containerSecondary2(int) __asm__("FUN_08a338ec");
Widget7 *WindowLock(int) __asm__("FUN_08a36d3c");
void WindowUnlock(int) __asm__("FUN_08a36d54");
void windowGetClientRect2(int, Widget5 *) __asm__("FUN_08a36d7c");
int containerContext(int) __asm__("FUN_08a36fe8");
Widget2 *windowGetUserData(int) __asm__("FUN_08a37218");
void WindowInvalidate(int) __asm__("FUN_08a374c4");
void widget_widgetGetField95(int) __asm__("FUN_08a37928");
int EventTarget_forward2(int) __asm__("FUN_08a37d74");
int EventTarget_forward3(int) __asm__("FUN_08a37dd0");
void widgetSetField14(WidgetObject *, int) __asm__("FUN_08a3d404");
int widgetGetField14(int) __asm__("FUN_08a3d416");
int FontStorePrune(int, WidgetObject *, int) __asm__("FUN_08a3d514");
void widgetCall2(Engine *, int) __asm__("FUN_08a4547c");
int shellLookupSlot(Engine *, int, int) __asm__("FUN_08a459e0");
int domGetAttribute(int, int, Attribute *, int) __asm__("FUN_08a8a8bc");
void attrValueReset(Attribute *, int) __asm__("FUN_08a8ab94");
int domSendSelect(int, int, Attribute *, int) __asm__("FUN_08a8bb5c");
void TextRef_release2(int) __asm__("FUN_08b03ec4");
Widget10 **nfAllocHandle2(int) __asm__("FUN_08b04ab8");

int findFocus(int panel, int direction) __asm__("FUN_08a0e91c");
void Engine_detachHooks(Engine *engine) __asm__("FUN_08a182e0");
void Streams_expire(int streams, int stream) __asm__("FUN_08a1bffc");
int widgetIs(int value) __asm__("FUN_08a21448");
int widgetIs2(int value) __asm__("FUN_08a21484");
int widgetIs3(int value) __asm__("FUN_08a214d0");
int widgetIs4(int value) __asm__("FUN_08a226f0");
int widgetIs5(int value) __asm__("FUN_08a2272c");
int widgetIs6(int value) __asm__("FUN_08a22778");
int widgetIs7(int value) __asm__("FUN_08a23ca8");
void widgetCall5(int value) __asm__("FUN_08a23f94");
int widgetIs8(int value) __asm__("FUN_08a25c90");
int widgetIs9(int value, int value2) __asm__("FUN_08a25f04");
void widgetRelease(Widget *object) __asm__("FUN_08a26444");
int widgetGet(int value) __asm__("FUN_08a266c8");
int widgetGet2(int value) __asm__("FUN_08a26b30");
int widgetUpdate(int value, Widget3 *data) __asm__("FUN_08a2af94");
int widgetUpdate2(int value, Widget3 *data) __asm__("FUN_08a2b0e4");
int widgetUpdate3(int value, Widget6 *data) __asm__("FUN_08a2c138");
int widgetIs10(int value) __asm__("FUN_08a307e0");
void widgetSet(Widget8 **object, Widget8 *data) __asm__("FUN_08a30d88");
int xmlFindViewFrame(int node) __asm__("FUN_08a385d8");
int skinGetMetric(Widget9 *skin, int kind) __asm__("FUN_08a3d42a");
int imagesTake(int images, int value) __asm__("FUN_08a3d618");
Widget10 **imageSlotAlloc(void) __asm__("FUN_08a3e09c");
int widgetDispatch(Widget11 *object, int value, int value2, int value3, int value4) __asm__("FUN_08a3f36c");
void widgetSet2(Widget12 *object, int value) __asm__("FUN_08a401c2");
int widgetUpdate4(int value, int value2) __asm__("FUN_08a8c6d4");

int findFocus(int panel, int direction)
{
    int data[4];

    return widgetCall(Page_state2(panel)->m_160, direction, data);
}

void Engine_detachHooks(Engine *engine)
{
    int value;

    skinDelete(engine);
    value = shellLookupSlot(engine, s_state, engine->m_77084);
    if (value)
        widgetCall2(engine, value);
}

void Streams_expire(int streams, int stream)
{
    int value;

    Prop_getA(streams, stream, &value);
    widgetCall3(streams, stream, value, 9);
}

int widgetIs(int value)
{
    EventTarget_forward2(value);
    nfSetItemFlag1(value, 1);
    WindowInvalidate(value);
    return 1;
}

int widgetIs2(int value)
{
    EventTarget_forward3(value);
    if (widgetWindowHasFlag(value)) {
        nfSetItemFlag1(value, 0);
        WindowInvalidate(value);
    }
    return 1;
}

int widgetIs3(int value)
{
    if (widgetWindowHasFlag(value)) {
        nfSetItemFlag1(value, 0);
        WindowInvalidate(value);
    }
    return 1;
}

int widgetIs4(int value)
{
    EventTarget_forward2(value);
    nfSetItemFlag2(value, 1);
    WindowInvalidate(value);
    return 1;
}

int widgetIs5(int value)
{
    EventTarget_forward3(value);
    if (widgetCall4(value)) {
        nfSetItemFlag2(value, 0);
        WindowInvalidate(value);
    }
    return 1;
}

int widgetIs6(int value)
{
    if (widgetCall4(value)) {
        nfSetItemFlag2(value, 0);
        WindowInvalidate(value);
    }
    return 1;
}

int widgetIs7(int value)
{
    if (DropDownIsOpen(value)) {
        DropDownOpen(value, 0);
        nfSetItemFlag3(DropDownGetList2(value), 0);
    }
    return 1;
}

void widgetCall5(int value)
{
    if (DropDownIsOpen(value))
        DropDownOpen(value, 0);
}

int widgetIs8(int value)
{
    if (widgetCall6(value)) {
        widgetCall7(value, 0);
        nfSetItemFlag3(value, 0);
    }
    return 1;
}

int widgetIs9(int value, int value2)
{
    if (!listDispatchMouse(value) && widgetConst12(value, value2))
        WindowInvalidate(value);
    return 1;
}

void widgetRelease(Widget *object)
{
    int value;

    value = object->m_36;
    if (value) {
        TextRef_release2(value);
        object->m_36 = 0;
        object->m_32 = 0;
        object->m_28 = 0;
    }
}

int widgetGet(int value)
{
    return widget_WindowLock5(value) > 0;
}

int widgetGet2(int value)
{
    int result;
    Widget2 *item;

    result = 0;
    item = windowGetUserData(value);
    if (item->m_1132)
        result = 2;
    if (item->m_1136)
        result = result | 32;
    return result;
}

int widgetUpdate(int value, Widget3 *data)
{
    int result;
    int value2;

    result = 0;
    if (listFindId(value, data->m_8, 0, &value2)) {
        result = 1;
        data->m_4 = listItemIsSelected(value, value2);
    }
    return result;
}

int widgetUpdate2(int value, Widget3 *data)
{
    Widget5 data2;

    windowGetClientRect2(value, &data2);
    data->m_4 = data2.m_8;
    data->m_8 = data2.m_12;
    return 1;
}

int widgetUpdate3(int value, Widget6 *data)
{
    int result;
    Widget7 *item;

    result = 0;
    if (data->m_0 == 7) {
        item = WindowLock(value);
        data->m_4 = item->m_4;
        data->m_8 = item->m_8;
        data->m_12 = item->m_12;
        WindowUnlock(value);
        result = 1;
    }
    return result;
}

int widgetIs10(int value)
{
    if (widgetWindowHasFlagC(value))
        widget_widgetGetField95(value);
    widgetCall8(value, 0);
    return 1;
}

void widgetSet(Widget8 **object, Widget8 *data)
{
    *object = data;
    data->m_78400 = object;
}

int xmlFindViewFrame(int node)
{
    int value;

    value = containerContext(node);
    if (value)
        return containerSecondary2(value);
    return 0;
}

int skinGetMetric(Widget9 *skin, int kind)
{
    return skin->m_32[kind];
}

int imagesTake(int images, int value)
{
    int value2;
    WidgetObject data;

    value2 = widgetGetField14(value);
    widgetSetField14(&data, images);
    data.m_36 = value;
    data.m_4 = 1;
    return FontStorePrune(images, &data, value2);
}

Widget10 **imageSlotAlloc(void)
{
    Widget10 **result;
    Widget10 *item;

    result = nfAllocHandle2(48);
    if (result) {
        item = *result;
        item->m_0 = 0;
        item->m_4 = 0;
        item->m_8 = 0;
        item->m_12 = 0;
        item->m_16 = 0;
        item->m_20 = 0;
        item->m_24 = 0;
        item->m_28 = 0;
        item->m_32 = 0;
        item->m_36 = 0;
        item->m_40 = 0;
        item->m_44 = 0;
    }
    return result;
}

int widgetDispatch(Widget11 *object, int value, int value2, int value3, int value4)
{
    int result;
    int (*value5)(int, int, int, int);

    result = 0;
    value5 = object->m_5936->m_128->m_32;
    if (value5)
        return value5(value, value2, value3, value4);
    return result;
}

void widgetSet2(Widget12 *object, int value)
{
    if (!value) {
        object->m_16 = value;
    } else {
        object->m_20 = value;
        object->m_16 = 2;
    }
}

int widgetUpdate4(int value, int value2)
{
    Attribute data;

    attrValueReset(&data, 1);
    domGetAttribute(value, value2, &data, 0);
    data.m_4 = !data.m_4;
    return domSendSelect(value, value2, &data, 5);
}
