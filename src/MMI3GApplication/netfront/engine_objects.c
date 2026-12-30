/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Engine Engine;
typedef struct Engine2 Engine2;
typedef struct Engine3 Engine3;
typedef struct Engine4 Engine4;
typedef struct Engine5 Engine5;
typedef struct Engine6 Engine6;
typedef struct Engine8 Engine8;
typedef struct Engine9 Engine9;
typedef struct Engine10 Engine10;
typedef struct Engine11 Engine11;
typedef struct Engine12 Engine12;
typedef struct Engine13 Engine13;
typedef struct Engine14 Engine14;
typedef struct Engine15 Engine15;
typedef struct Engine16 Engine16;

struct Engine {
    int m_pad0[7];
    int m_28;
    int m_32;
};

struct Engine2 {
    int m_pad0;
    int m_4;
};

struct Engine3 {
    int m_pad0[12];
    int m_48;
};

struct Engine4 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct Engine5 {
    int m_pad0[16];
    int m_64;
};

struct Engine6 {
    void **m_0;
    int m_pad4[5];
    int m_24;
};

struct Engine8 {
    int m_pad0;
    int m_4;
    int m_pad8[34];
    char m_144[4];
};

struct Engine9 {
    int m_pad0;
    int (*m_4)(Engine9 **);
};

struct Engine10 {
    int m_pad0[4];
    int (*m_16)(Engine10 **);
};

struct Engine11 {
    int m_pad0;
    int ***m_4;
    int m_pad8[6];
};

struct Engine12 {
    int m_pad0[467];
    Engine12 ****m_1868;
};

struct Engine13 {
    int m_pad0[468];
    Engine13 ****m_1872;
};

struct Engine14 {
    int m_pad0[2];
    Engine16 *m_8;
};

struct Engine15 {
    int m_pad0[10];
    int m_40;
};

struct Engine16 {
    int m_pad0[18];
    int m_72;
};

int copyMemory(void *, int, int) __asm__("FUN_08049910");
void cacheNoop8(int) __asm__("FUN_08a66f80");
int engineCall6(Engine3 *) __asm__("FUN_08a66f90");
int cookieRequestForget(Engine3 *) __asm__("FUN_08a670e4");
int nfFill(int, int, int) __asm__("FUN_08a68268");
int readerStatus(int) __asm__("FUN_08a72340");
void imageFree(int) __asm__("FUN_08a7bc28");
int stringClose(int, int) __asm__("FUN_08aee820");
int rectContains(int, int, int) __asm__("FUN_08aeec14");
void nfFree2(int) __asm__("FUN_08b03e10");
void Handle_free3(int) __asm__("FUN_08b03e3c");
int engineCall3(int, int, int, int *) __asm__("FUN_08b26c60");
void engineCall4(int) __asm__("FUN_08b29270");
int elementGetTag(int) __asm__("FUN_08b3bc94");
int engineCall8(int) __asm__("FUN_08b5ac04");
int engineCall9(int, int, int, int) __asm__("FUN_08b5ec8c");
int engineCall7(int, int, int) __asm__("FUN_08b647a4");
int tableDefault(int, int, int, int) __asm__("FUN_08bacd90");
int engineCall10(int, Engine11 *) __asm__("FUN_08bb37f0");
void viewQueryRect(int, int, int) __asm__("FUN_08bb94a4");
int jsGetField14(int) __asm__("FUN_08bf0ba8");
Engine14 *engineCall11(int) __asm__("FUN_08bf0bbc");
int engineCall12(int) __asm__("FUN_08bff414");
Engine15 *tableAt(void) __asm__("FUN_08c00d50");

void engineCall(int value) __asm__("FUN_08a3be50");
void engineCall2(int value) __asm__("FUN_08a3be7c");
int engineUpdate(int value, int value2) __asm__("FUN_08b26e5c");
void engineRelease(Engine *object) __asm__("FUN_08b29604");
int engineIs(int value, int value2, int value3) __asm__("FUN_08b29edc");
int engineRelease2(int value, Engine2 *data, int value2) __asm__("FUN_08b2a114");
void engineCall5(int value, int value2) __asm__("FUN_08b2b430");
int engineUpdate2(Engine3 *object, int value, int *data) __asm__("FUN_08b2b458");
int engineGet(Engine3 *object) __asm__("FUN_08b2b5c0");
void engineRelease3(Engine4 *object) __asm__("FUN_08b3080c");
int engineGet2(Engine5 **object, int value) __asm__("FUN_08b31a14");
int engineDispatch(Engine6 *object) __asm__("FUN_08b32000");
int engineGet3(Engine5 **object, int value) __asm__("FUN_08b3c838");
int engineGet4(Engine8 *object) __asm__("FUN_08b3e5c8");
int engineDispatch2(Engine9 **object) __asm__("FUN_08b40b22");
void engineDispatch3(Engine10 **object) __asm__("FUN_08b40b4c");
int engineGet5(int value, int value2, int value3) __asm__("FUN_08b64bc4");
int engineGet6(int value, int value2, int value3) __asm__("FUN_08bba430");
int engineUpdate3(int ***object, int value) __asm__("FUN_08bbb430");
int engineSet(Engine12 ****object) __asm__("FUN_08bbb46c");
int engineSet2(Engine13 ****object) __asm__("FUN_08bbb488");
int engineGet7(int value) __asm__("FUN_08bf0f40");
int jsGetRuntimeSlot(int rt) __asm__("FUN_08bf0f6c");

void engineCall(int value)
{
    if (value)
        nfFill(value, 0, 268);
}

void engineCall2(int value)
{
    if (value)
        nfFill(value, 0, 68);
}

int engineUpdate(int value, int value2)
{
    int value3;

    value3 = 1;
    return engineCall3(value, value2, 0, &value3);
}

void engineRelease(Engine *object)
{
    int value;

    value = object->m_32;
    if (value && (object->m_28 & 6) != 2) {
        engineCall4(value);
        nfFree2(object->m_32);
    }
    object->m_32 = 0;
}

int engineIs(int value, int value2, int value3)
{
    return value2 == value3;
}

int engineRelease2(int value, Engine2 *data, int value2)
{
    int value3;
    int result;

    value3 = data->m_4;
    if (value3) {
        if (!value2)
            result = stringClose(value3, -1);
        data->m_4 = 0;
    }
    return result;
}

void engineCall5(int value, int value2)
{
    if ((unsigned short)value2 != 4)
        cacheNoop8(value);
}

int engineUpdate2(Engine3 *object, int value, int *data)
{
    if ((unsigned short)object->m_48 != 4)
        return engineCall6(object);
    if (data)
        *data = 0;
    return 1;
}

int engineGet(Engine3 *object)
{
    if ((unsigned short)object->m_48 != 4)
        return cookieRequestForget(object);
    return -1;
}

void engineRelease3(Engine4 *object)
{
    int value;
    int value2;

    value = object->m_4;
    if (value)
        imageFree(value);
    value2 = object->m_8;
    if (value2)
        Handle_free3(value2);
    object->m_0 = 1;
    object->m_4 = 0;
    object->m_8 = 0;
    object->m_12 = 0;
}

int engineGet2(Engine5 **object, int value)
{
    int result;

    switch (value) {
    case -1:
    case 10:
        result = tableDefault((*object)->m_64, 0, 12, 0);
        break;
    default:
        result = tableAt()->m_40;
        break;
    }
    return result;
}

int engineDispatch(Engine6 *object)
{
    int (*value)(Engine6 *);

    value = *object->m_0;
    if (value)
        return value(object);
    return object->m_24;
}

int engineGet3(Engine5 **object, int value)
{
    int result;

    switch (value) {
    case -1:
    case 12:
        result = tableDefault((*object)->m_64, 0, 15, 0);
        break;
    default:
        result = tableAt()->m_40;
        break;
    }
    return result;
}

int engineGet4(Engine8 *object)
{
    if (object->m_4 & -2)
        return readerStatus(object->m_144);
    return 1;
}

int engineDispatch2(Engine9 **object)
{
    Engine9 *item;
    int (*value)(Engine9 **);
    int result;

    item = *object;
    if (item) {
        value = item->m_4;
        if (value)
            result = value(object);
    }
    *object = 0;
    return result;
}

void engineDispatch3(Engine10 **object)
{
    Engine10 *item;
    int (*value)(Engine10 **);

    item = *object;
    if (item) {
        value = item->m_16;
        if (value)
            value(object);
    }
}

int engineGet5(int value, int value2, int value3)
{
    if (elementGetTag(value3) == 7)
        return engineCall7(value, value2, value3);
    if (engineCall8(value3))
        engineCall9(value, value2, 2, 0);
    return 1;
}

int engineGet6(int value, int value2, int value3)
{
    int data[4];

    viewQueryRect(value, data, value);
    return rectContains(data, value2, value3);
}

int engineUpdate3(int ***object, int value)
{
    int **item;
    Engine11 data;

    copyMemory(&data, value, 32);
    item = *object;
    data.m_4 = object;
    return engineCall10(**item, &data);
}

int engineSet(Engine12 ****object)
{
    (***object)->m_1868 = object;
    return 1868;
}

int engineSet2(Engine13 ****object)
{
    (***object)->m_1872 = object;
    return 1872;
}

int engineGet7(int value)
{
    int result;
    Engine14 *item;

    result = 0;
    item = engineCall11(value);
    if (item)
        result = item->m_8->m_72;
    return result;
}

int jsGetRuntimeSlot(int rt)
{
    int value;

    value = jsGetField14(rt);
    if (value)
        return engineCall12(value);
    return 0;
}
