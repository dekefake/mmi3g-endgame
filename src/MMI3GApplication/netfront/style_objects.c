/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Style Style;
typedef struct Style2 Style2;
typedef struct Style3 Style3;
typedef struct Style8 Style8;
typedef struct Style9 Style9;
typedef struct Box Box;
typedef struct Style10 Style10;
typedef struct Style11 Style11;
typedef struct Style12 Style12;
typedef struct Style13 Style13;
typedef struct SslHost SslHost;
typedef struct Style15 Style15;
typedef struct Style16 Style16;
typedef struct Style18 Style18;

struct Style {
    int m_pad0[2];
    int m_8;
};

struct Style2 {
    int m_pad0[5];
    int m_20;
};

struct Style3 {
    int m_pad0[10];
    int m_40;
};

struct Style8 {
    int m_0;
    int m_4;
};

struct Style9 {
    int m_pad0[3];
    int m_12;
};

struct Box {
    int m_pad0[6];
    int m_24;
    int m_28;
    int m_pad32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_pad52[12];
    int m_100;
};

struct Style10 {
    int m_pad0[2];
    int m_8;
    int m_pad12[3];
    int m_24;
};

struct Style11 {
    int m_pad0[27];
    int m_108;
};

struct Style12 {
    int m_pad0[4];
    int m_16;
};

struct Style13 {
    int m_0;
    char m_4[4];
};

struct SslHost {
    int m_pad0[71];
    int m_284[1];
};

struct Style15 {
    int m_pad0[5];
    int m_20;
    int m_pad24[223];
    int m_916;
};

struct Style16 {
    char m_pad0[2];
    short m_2;
    int m_4;
};

struct Style18 {
    int m_pad0[2];
    short m_8;
};

int copyMemory(int, void *, int) __asm__("FUN_08049910");
int certificateCopy(int) __asm__("FUN_08a5f200");
void trimSpaces(int *, int *) __asm__("FUN_08a68b90");
int cancelRequests(int, int) __asm__("FUN_08a6e3f0");
int entryListAdd(int, int, int) __asm__("FUN_08a7416c");
int styleTreeFind(int) __asm__("FUN_08a7435c");
Style12 *frameAt(int, int) __asm__("FUN_08a7bf30");
void imageUnlockFrame(int, int) __asm__("FUN_08a7bf7c");
Style10 *Handle_lock2(int) __asm__("FUN_08b03e80");
void Handle_unlock2(int) __asm__("FUN_08b03ea8");
int styleCall(int, int, int) __asm__("FUN_08b14010");
void TreeCursor_release(int) __asm__("FUN_08b14090");
int styleCall2(int, int *, int *, int *) __asm__("FUN_08b140e0");
Style18 *styleCall3(int) __asm__("FUN_08b19e54");
int styleCall8(int) __asm__("FUN_08b24840");
int styleCall4(int, int, int) __asm__("FUN_08b47974");
int styleCall5(int, int, int, Style3 *) __asm__("FUN_08b570a0");
int styleCall6(int, Style8 *) __asm__("FUN_08b59eac");
void boxSetTop(Box *, int) __asm__("FUN_08b5c734");
void boxSetRight(Box *, int) __asm__("FUN_08b5c74e");
void boxSetBottom(Box *, int) __asm__("FUN_08b5c76a");
void boxSetLeft(Box *, int) __asm__("FUN_08b5c788");
void boxSetKind(Box *, int) __asm__("FUN_08b5c7a8");
void styleCall9(Box *) __asm__("FUN_08b5c974");
void styleInit2(Box *) __asm__("FUN_08b5ca18");
int elementHasEvents(Box *) __asm__("FUN_08b5ca34");
int styleCall10(int, int) __asm__("FUN_08b62c78");
void entryDelete(int, int) __asm__("FUN_08b81c24");
int styleCall11(int, int, int) __asm__("FUN_08b81c84");
Style15 *style_Handle_lock3(int) __asm__("FUN_08b82570");
void style_TextRef_unlock(int) __asm__("FUN_08b825b4");
int TextRef_length2(int *) __asm__("FUN_08b8f848");
void style_TextRef_lock3(int, int) __asm__("FUN_08b8fa20");
int bufferFinish(int, int) __asm__("FUN_08b8fa50");
int bufferAddSigned(int, int, int) __asm__("FUN_08b8fae4");
void emitStyleAttr2(Style3 *, int, int, int) __asm__("FUN_08b912ec");
int cssGetValue(int, int, int *, int *) __asm__("FUN_08b91f38");
int xmlNoop7(int) __asm__("FUN_08b9d5d4");
int overflowFromName(int, int, int) __asm__("FUN_08ba1b2c");
int clearFromName(int, int) __asm__("FUN_08ba1c8c");
void blockAddReference(int, int) __asm__("FUN_08bfefb0");
int nfClock(Style16 *) __asm__("FUN_08f8dd54");

int *styleGet(int *object) __asm__("FUN_08a6e60c");
int entryListFind(int list, int type) __asm__("FUN_08a7441c");
int styleUpdate(int value) __asm__("FUN_08ad5fe4");
int styleRelease(Style *object, int value, Style2 *data, Style3 *data2) __asm__("FUN_08b52d30");
int styleRelease2(Style *object, int value, Style2 *data, Style3 *data2) __asm__("FUN_08b53784");
int styleIs(int value, int value2, int value3, Style3 *data) __asm__("FUN_08b5558c");
int styleRelease3(Style *object, int value, Style2 *data, Style3 *data2) __asm__("FUN_08b55ddc");
int styleUpdate2(int value, int value2, int value3, Style3 *data) __asm__("FUN_08b57268");
int styleGet2(int value, int value2) __asm__("FUN_08b59aa0");
int styleUpdate3(int value, int value2) __asm__("FUN_08b5a7bc");
int styleUpdate4(int value, int value2) __asm__("FUN_08b5a7e4");
int styleUpdate5(int value, int value2) __asm__("FUN_08b5a820");
void styleCall7(Style9 *object, int value, int value2) __asm__("FUN_08b5aa3c");
int styleUpdate6(Box *object) __asm__("FUN_08b5ca78");
int styleGet3(int value) __asm__("FUN_08b73c08");
int styleUpdate7(int value, int value2, Style11 *data) __asm__("FUN_08b76780");
int styleIs2(Style12 *object, int value) __asm__("FUN_08b7eda8");
void loadStateClear(Style13 *state) __asm__("FUN_08b80488");
void styleRelease4(int value, Style8 *data) __asm__("FUN_08b81f88");
int sslNotify(SslHost *host, int event) __asm__("FUN_08b82498");
int styleGet4(int value) __asm__("FUN_08b829c0");
int styleUpdate8(Style16 *object, unsigned value) __asm__("FUN_08b8d6d0");
int styleUpdate9(int *object) __asm__("FUN_08b8f860");

int *styleGet(int *object)
{
    cancelRequests(*object, 1);
    return object;
}

int entryListFind(int list, int type)
{
    int result;

    result = styleTreeFind(list);
    if (!result)
        return entryListAdd(list, type, 0);
    return result;
}

int styleUpdate(int value)
{
    int value2;
    int value3;

    if (!cssGetValue(value, 75, &value2, &value3) || value3)
        value2 = 0;
    return value2;
}

int styleRelease(Style *object, int value, Style2 *data, Style3 *data2)
{
    int value5;
    int data3[9];
    int value2;
    int value3;
    int value4;

    styleCall(data3, object->m_8, data->m_20);
    while (styleCall2(data3, &value2, &value3, &value4)) {
        if (styleCall3(value2)->m_8 == 26) {
            value5 = clearFromName(value3, value4);
            if (value5 != 207)
                emitStyleAttr2(data2, 22, 0, value5);
        }
    }
    TreeCursor_release(data3);
    return 1;
}

int styleRelease2(Style *object, int value, Style2 *data, Style3 *data2)
{
    int value5;
    int data3[9];
    int value2;
    int value3;
    int value4;

    styleCall(data3, object->m_8, data->m_20);
    while (styleCall2(data3, &value2, &value3, &value4)) {
        if (styleCall3(value2)->m_8 == 5) {
            value5 = overflowFromName(value3, value4, 1);
            if (value5 != 207)
                emitStyleAttr2(data2, 73, 0, value5);
        }
    }
    TreeCursor_release(data3);
    return 1;
}

int styleIs(int value, int value2, int value3, Style3 *data)
{
    emitStyleAttr2(data, 30, 0, 76);
    if (!styleCall4(value, value2, 0))
        emitStyleAttr2(data, 46, 0, 66);
    return 1;
}

int styleRelease3(Style *object, int value, Style2 *data, Style3 *data2)
{
    int value5;
    int data3[9];
    int value2;
    int value3;
    int value4;

    styleCall(data3, object->m_8, data->m_20);
    while (styleCall2(data3, &value2, &value3, &value4)) {
        if (styleCall3(value2)->m_8 == 5) {
            value5 = overflowFromName(value3, value4, 1);
            if (value5 != 207)
                emitStyleAttr2(data2, 73, 0, value5);
        }
    }
    TreeCursor_release(data3);
    return 1;
}

int styleUpdate2(int value, int value2, int value3, Style3 *data)
{
    int value4;

    value4 = data->m_40;
    data->m_40 = 224;
    emitStyleAttr2(data, 73, 0, 182);
    data->m_40 = value4;
    emitStyleAttr2(data, 39, 0, 6);
    styleCall5(value, value2, value3, data);
    return 1;
}

int styleGet2(int value, int value2)
{
    int result;
    int data[2];

    style_TextRef_lock3(value, data);
    result = bufferAddSigned(value, data, value2);
    bufferFinish(value, data);
    return result;
}

int styleUpdate3(int value, int value2)
{
    Style8 data;

    data.m_0 = 0;
    data.m_4 = value2;
    return styleCall6(value, &data);
}

int styleUpdate4(int value, int value2)
{
    Style8 data;

    data.m_0 = 1;
    data.m_4 = value2;
    return styleCall6(value, &data);
}

int styleUpdate5(int value, int value2)
{
    Style8 data;

    data.m_0 = 5;
    data.m_4 = value2;
    return styleCall6(value, &data);
}

void styleCall7(Style9 *object, int value, int value2)
{
    if (value2)
        styleCall8(object->m_12 + 2976);
}

int styleUpdate6(Box *object)
{
    int result;

    object->m_40 = 0x7FFFFFFF;
    object->m_44 = 0x7FFFFFFF;
    object->m_36 = 0;
    object->m_48 = 0;
    boxSetTop(object, 1);
    boxSetRight(object, 16);
    boxSetBottom(object, 256);
    boxSetKind(object, 0x10000);
    boxSetLeft(object, 4096);
    styleInit2(object);
    styleCall9(object);
    object->m_28 = 3;
    object->m_100 = 0;
    result = elementHasEvents(object);
    if (result)
        object->m_24 = 0;
    return result;
}

int styleGet3(int value)
{
    Style10 *item;
    int result;

    item = Handle_lock2(value);
    if (item->m_8 <= 0) {
        Handle_unlock2(value);
        return 0;
    }
    result = 0;
    if (frameAt(value, item->m_24)->m_16 & 4)
        result = 1;
    imageUnlockFrame(value, item->m_24);
    Handle_unlock2(value);
    return result;
}

int styleUpdate7(int value, int value2, Style11 *data)
{
    int value3;
    int result;

    value3 = data->m_108;
    if (value3) {
        result = styleCall10(value, value3);
        data->m_108 = 0;
        return result;
    }
}

int styleIs2(Style12 *object, int value)
{
    copyMemory(value, object, 20);
    blockAddReference(object->m_16, 1);
    return 1;
}

void loadStateClear(Style13 *state)
{
    if (!state->m_0)
        xmlNoop7(state->m_4);
}

void styleRelease4(int value, Style8 *data)
{
    int value2;

    value2 = styleCall11(value, data->m_0, data->m_4);
    if (value2)
        entryDelete(value, value2);
}

int sslNotify(SslHost *host, int event)
{
    return host->m_284[event];
}

int styleGet4(int value)
{
    Style15 *item;
    int result;

    item = style_Handle_lock3(value);
    if (item->m_20 == 53 && item->m_916)
        result = certificateCopy(item->m_916);
    else
        result = 0;
    style_TextRef_unlock(value);
    return result;
}

int styleUpdate8(Style16 *object, unsigned value)
{
    int result;

    if (value <= 2) {
        object->m_2 = value;
        result = nfClock(object);
        object->m_4 = result;
        return result;
    }
}

int styleUpdate9(int *object)
{
    int value;
    int value2;

    value = *object;
    value2 = TextRef_length2(object);
    trimSpaces(&value, &value2);
    return !value2;
}
