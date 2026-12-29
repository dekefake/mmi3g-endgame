/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Dom Dom;
typedef struct Dom2 Dom2;
typedef struct Dom3 Dom3;
typedef struct Dom4 Dom4;
typedef struct Dom5 Dom5;
typedef struct Dom6 Dom6;
typedef struct Dom7 Dom7;
typedef struct Dom8 Dom8;
typedef struct Dom9 Dom9;
typedef struct Dom10 Dom10;

struct Dom {
    int m_pad0;
    int m_4;
    int m_pad8[46];
    Dom2 *m_192;
};

struct Dom2 {
    int m_pad0;
    int m_4;
    int m_pad8[47];
    Dom2 *m_196;
};

struct Dom3 {
    int m_pad0;
    int m_4;
    int m_pad8[2];
    char m_16[4];
};

struct Dom4 {
    int m_pad0[3];
    int m_12;
    int m_16;
};

struct Dom5 {
    int m_0;
    int m_pad4[3];
    int m_16;
};

struct Dom6 {
    int m_0;
    int m_4;
};

struct Dom7 {
    Dom10 *m_0;
    int m_4;
};

struct Dom8 {
    int m_pad0[9];
    int (*m_36)(Dom8 **);
};

struct Dom9 {
    int m_pad0[12];
    int (*m_48)(Dom9 **);
};

struct Dom10 {
    int m_pad0;
    int m_4;
};

extern const char s_Char[] __asm__("s_097797f8");
extern const char s_Charoff[] __asm__("s_09779800");
extern char s_state[] __asm__("d_0978bb30");
extern char s_state2[] __asm__("d_0978bc44");
extern const char s_HttpEquiv[] __asm__("s_09728b6c");

void domCall(Dom *) __asm__("FUN_08a3fce0");
int js_object_kind(int, int) __asm__("FUN_08a95a0c");
void dom_constructor_access(int, int, int *, int) __asm__("FUN_08a9706c");
void dom_instance_access(int, int, int *, int) __asm__("FUN_08a973c4");
int domCall2(int, int, int) __asm__("FUN_08a9fd0c");
int domCall4(int, int, int *) __asm__("FUN_08aa872c");
int domQueryProp(int, int, int, int, int, int) __asm__("FUN_08aa9c7c");
int domCall3(int, int, int, int, int, int) __asm__("FUN_08aad21c");
int **uiRequestGetId(int) __asm__("FUN_08aaef2c");
int stringClose(int, int) __asm__("FUN_08aee820");
int colorFromNumber(int) __asm__("FUN_08b1d848");
Dom4 *keyword_lookup_lookupKeywordTable11(int, int) __asm__("FUN_08b940b8");
int js_delete_own(int, int, int) __asm__("FUN_08bd6674");
void jsSetString(int, int) __asm__("FUN_08be7bb4");

void domEach(Dom *object) __asm__("FUN_08a515b8");
int dom_constructor_lookup(int **js, int object, Dom3 **name, int *value) __asm__("FUN_08a9712c");
int domRelease(int value, int value2, int value3) __asm__("FUN_08a972d8");
int domRelease2(int value, int value2, int value3) __asm__("FUN_08a97640");
int domGet(Dom5 *object, int value) __asm__("FUN_08a99e60");
int domIs(int value, int value2, int value3, int value4, int value5, int value6) __asm__("FUN_08aa01b0");
int domIs2(int value, int value2, int value3, int value4, int value5, int value6, int value7) __asm__("FUN_08aa2620");
int domIs3(int value, int value2, int value3, int value4, int value5, int value6, int value7) __asm__("FUN_08aa2650");
int domIs4(int value, int value2, int value3, int value4, int value5, int value6, int value7) __asm__("FUN_08aa2680");
int domIs5(int value, int value2, int value3, int value4, int value5, int value6, int value7) __asm__("FUN_08aa26b0");
int domIs6(int value, int value2, int value3, int value4, int value5, int value6, int value7) __asm__("FUN_08aa26e0");
int domUpdate(int value, int value2, int value3, int value4, int value5, Dom6 *data) __asm__("FUN_08aa4f8c");
int domUpdate2(int value) __asm__("FUN_08aafbcc");
void domRelease3(Dom7 *object) __asm__("FUN_08b13f64");
int domGet2(int value, int value2, int *data, int *data2) __asm__("FUN_08b1c214");
int domDispatch(Dom8 **object) __asm__("FUN_08c008ac");
int domDispatch2(Dom9 **object) __asm__("FUN_08c008e6");

void domEach(Dom *object)
{
    Dom2 *item;

    domCall(object);
    object->m_4 &= -67108865;
    for (item = object->m_192; item; item = item->m_196)
        item->m_4 &= -134217729;
}

int dom_constructor_lookup(int **js, int object, Dom3 **name, int *value)
{
    int result;
    int value2;
    Dom3 *item;
    Dom4 *item2;

    result = 0;
    value2 = **js;
    item = *name;
    item2 = keyword_lookup_lookupKeywordTable11(item->m_16, item->m_4);
    if (item2 && item2->m_12 == js_object_kind(value2, object)) {
        result = 1;
        *value = item2->m_16;
    }
    return result;
}

int domRelease(int value, int value2, int value3)
{
    int result;
    int value4;
    int value5;

    dom_constructor_access(value, value2, &value4, &value5);
    result = 0;
    if (value4)
        return js_delete_own(value, value2, value3);
    return result;
}

int domRelease2(int value, int value2, int value3)
{
    int result;
    int value4;
    int value5;

    dom_instance_access(value, value2, &value4, &value5);
    result = 0;
    if (value4)
        return js_delete_own(value, value2, value3);
    return result;
}

int domGet(Dom5 *object, int value)
{
    int result;

    result = 0;
    if (!object->m_0 && object->m_16 == value)
        result = 1;
    return result;
}

int domIs(int value, int value2, int value3, int value4, int value5, int value6)
{
    int value7;

    value7 = domCall2(value, value3, 1);
    if (value7)
        jsSetString(value6, value7);
    return 1;
}

int domIs2(int value, int value2, int value3, int value4, int value5, int value6, int value7)
{
    domQueryProp(value, value3, s_Char, value6, value7, 0);
    return 1;
}

int domIs3(int value, int value2, int value3, int value4, int value5, int value6, int value7)
{
    domQueryProp(value, value3, s_Charoff, value6, value7, 0);
    return 1;
}

int domIs4(int value, int value2, int value3, int value4, int value5, int value6, int value7)
{
    domCall3(value, value3, s_state, value6, value7, 0);
    return 1;
}

int domIs5(int value, int value2, int value3, int value4, int value5, int value6, int value7)
{
    domCall3(value, value3, s_state2, value6, value7, 0);
    return 1;
}

int domIs6(int value, int value2, int value3, int value4, int value5, int value6, int value7)
{
    domQueryProp(value, value3, s_HttpEquiv, value6, value7, 0);
    return 1;
}

int domUpdate(int value, int value2, int value3, int value4, int value5, Dom6 *data)
{
    int result;
    int value6;

    result = 0;
    if (value4 == 514) {
        domCall4(value, value3, &value6);
        data->m_0 = 4;
        result = 1;
        data->m_4 = value6;
        return result;
    }
    return result;
}

int domUpdate2(int value)
{
    int *item;
    int value2;

    item = *uiRequestGetId(value);
    value2 = *item;
    *item = value2 | 8;
    return value2 | 8;
}

void domRelease3(Dom7 *object)
{
    int value;
    int value2;

    value = object->m_0->m_4;
    if (value & 2) {
        value2 = object->m_4;
        if (value2)
            stringClose(value2, -1);
        object->m_4 = 0;
    } else {
        object->m_4 = value & 2;
    }
}

int domGet2(int value, int value2, int *data, int *data2)
{
    if (*data == 2)
        return colorFromNumber(*data2);
    return 0;
}

int domDispatch(Dom8 **object)
{
    int result;
    Dom8 *item;

    result = 0;
    item = *object;
    if (item)
        return item->m_36(object);
    return result;
}

int domDispatch2(Dom9 **object)
{
    if (!(*object) || !(*object)->m_48)
        return -1;
    return (*object)->m_48(object);
}
