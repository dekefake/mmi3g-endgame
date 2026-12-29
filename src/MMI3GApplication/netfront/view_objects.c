/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct View View;
typedef struct View2 View2;
typedef struct View3 View3;
typedef struct View4 View4;
typedef struct View5 View5;
typedef struct View8 View8;
typedef struct View10 View10;
typedef struct View12 View12;
typedef struct View13 View13;
typedef struct View14 View14;
typedef struct View15 View15;

struct View {
    int m_pad0[18818];
    int m_75272[3];
    int m_75284[1];
};

struct View2 {
    int m_pad0[385];
    int m_1540;
};

struct View3 {
    int m_pad0[32];
    View4 ****m_128;
};

struct View4 {
    int m_pad0[7];
    int m_28;
};

struct View5 {
    int m_0;
    int m_pad4[10];
    int m_44;
    int m_pad48[6];
};

struct View8 {
    int m_pad0[18];
    int m_72;
};

struct View10 {
    int m_pad0[18];
    unsigned m_72;
};

struct View12 {
    int m_pad0[14];
    View8 **m_56;
};

struct View13 {
    int m_0;
    View8 **m_4;
    int m_pad8[6];
};

struct View14 {
    int m_pad0[14];
    int m_56;
};

struct View15 {
    int m_pad0[6];
    int m_24;
};

int dropCurrent(int) __asm__("FUN_08a4e0b0");
void Engine_setOptions(int, int, int) __asm__("FUN_08a53930");
void viewCall3(int) __asm__("FUN_08a55f44");
void FormBuffer_fillFlags(int, int) __asm__("FUN_08a562b8");
void EngineOptions_clear2(int) __asm__("FUN_08a562f4");
int viewCall(int) __asm__("FUN_08b82338");
void viewCall5(View5 *) __asm__("FUN_08bb4374");
void scrollStop(void *) __asm__("FUN_08bb43cc");
void viewCall4(View5 *) __asm__("FUN_08bb4434");
int viewCall15(int, int, int *, int) __asm__("FUN_08bb4466");
void viewQueryRect(int, int, int) __asm__("FUN_08bb94a4");
void viewGetRect(int, int, int) __asm__("FUN_08bb94fc");
int viewCall6(View8 **) __asm__("FUN_08bb9928");
void viewGetBounds2(int, int) __asm__("FUN_08bb9cb8");
void xmlIteratorInit(int, int) __asm__("FUN_08bb9ea8");
void viewCall9(int, int) __asm__("FUN_08bbaae8");
int viewCall7(View8 **, View13 *) __asm__("FUN_08bbad04");
void viewCall14(View14 ***) __asm__("FUN_08bbb46c");
void viewCall12(View14 ***) __asm__("FUN_08bbc820");
void viewCall13(View14 ***, int) __asm__("FUN_08c2a57c");
int viewCall11(View14 ***, int, int, int, int) __asm__("FUN_08c2c8cc");

void viewSet(View *object, int value, int value2, int value3) __asm__("FUN_08a42454");
int openCertificates(View2 *browser, int database) __asm__("FUN_08a444b8");
int viewIs(int *object, int value) __asm__("FUN_08a461e8");
int viewFind(int value) __asm__("FUN_08a4e110");
int viewGet(View3 *object) __asm__("FUN_08a50fb0");
void viewCall2(int value) __asm__("FUN_08a54ba0");
void viewUpdate(int value) __asm__("FUN_08bb8e48");
void viewUpdate2(int value) __asm__("FUN_08bb8e70");
void viewUpdate3(int value) __asm__("FUN_08bb8e98");
void viewInvalidate(View8 **view, int flags) __asm__("FUN_08bb943a");
void viewSet2(View8 **object, int value) __asm__("FUN_08bb9454");
int viewGet2(View10 **object) __asm__("FUN_08bb9db4");
int viewGet3(View8 **object) __asm__("FUN_08bb9dd0");
int viewGet4(int value, View12 ***data) __asm__("FUN_08bba624");
int viewUpdate4(View8 **object) __asm__("FUN_08bbb068");
void viewCall8(int value) __asm__("FUN_08bbda3c");
void viewCall10(int value) __asm__("FUN_08bbda70");
int viewIs2(View14 ***object, int value, int value2, int value3, int value4) __asm__("FUN_08c2d0b4");
int viewUpdate5(int value, int value2, int value3, int value4, int *data, int value5) __asm__("FUN_08c3455c");
void viewSet3(int ***object, int *data, int *data2) __asm__("FUN_08c34990");

void viewSet(View *object, int value, int value2, int value3)
{
    object->m_75272[value] = value2;
    object->m_75284[value] = value3;
}

int openCertificates(View2 *browser, int database)
{
    if (database)
        return viewCall(browser->m_1540);
    return -1;
}

int viewIs(int *object, int value)
{
    return *object == value;
}

int viewFind(int value)
{
    int result;

    do {
        result = dropCurrent(value);
    } while (result);
    return result;
}

int viewGet(View3 *object)
{
    View4 ****item;
    int result;

    item = object->m_128;
    result = 0;
    if (item)
        return (***item)->m_28;
    return result;
}

void viewCall2(int value)
{
    int data[350];

    FormBuffer_fillFlags(data, 0);
    viewCall3(data);
    Engine_setOptions(value, data, 1);
    EngineOptions_clear2(data);
}

void viewUpdate(int value)
{
    View5 data;

    data.m_44 = 0;
    data.m_0 = value;
    viewCall4(&data);
}

void viewUpdate2(int value)
{
    View5 data;

    data.m_44 = 0;
    data.m_0 = value;
    viewCall5(&data);
}

void viewUpdate3(int value)
{
    View5 data;

    data.m_44 = 0;
    data.m_0 = value;
    scrollStop(&data);
}

void viewInvalidate(View8 **view, int flags)
{
    View8 *item;

    item = *view;
    item->m_72 |= flags;
}

void viewSet2(View8 **object, int value)
{
    View8 *item;

    item = *object;
    item->m_72 &= value;
}

int viewGet2(View10 **object)
{
    return (*object)->m_72 >> 3 & 1;
}

int viewGet3(View8 **object)
{
    return (*object)->m_72 << -25 & 1;
}

int viewGet4(int value, View12 ***data)
{
    return (*(**data)->m_56)->m_72 << -27 & 1;
}

int viewUpdate4(View8 **object)
{
    int result;
    View13 data;

    result = viewCall6(object);
    if (!result) {
        viewSet2(object, -17);
        data.m_4 = object;
        data.m_0 = 4127;
        return viewCall7(object, &data);
    }
    return result;
}

void viewCall8(int value)
{
    int data[4];

    viewGetBounds2(value, data);
    viewCall9(value, data);
}

void viewCall10(int value)
{
    int data[4];

    viewQueryRect(value, data, value);
    viewCall9(value, data);
}

int viewIs2(View14 ***object, int value, int value2, int value3, int value4)
{
    int value5;
    int data[4];

    if (!value4) {
        value5 = (**object)->m_56;
        viewGetRect(value5, data, value5);
        value4 = data;
    }
    viewCall11(object, value, value2, value3, value4);
    viewCall12(object);
    viewCall13(object, 1);
    viewCall14(object);
    return 0;
}

int viewUpdate5(int value, int value2, int value3, int value4, int *data, int value5)
{
    int value6;
    int value7;
    int data2[18];

    value6 = *data;
    *data = value3;
    xmlIteratorInit(value, data2);
    value7 = viewCall15(data2, value4, data, value5);
    *data = value6;
    return value7 + 1;
}

void viewSet3(int ***object, int *data, int *data2)
{
    View15 *item;

    item = ***object + 24;
    *data = item->m_24;
    *data2 = item->m_24;
}
