/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Core Core;
typedef struct Pool Pool;
typedef struct Core2 Core2;
typedef struct Core3 Core3;
typedef struct Core8 Core8;
typedef struct Core4 Core4;
typedef struct Core5 Core5;
typedef struct Core6 Core6;
typedef struct Core7 Core7;
typedef struct Core9 Core9;
typedef struct Core10 Core10;

struct Core {
    int m_0;
    int m_4;
    int m_pad8;
    int m_12;
};

struct Pool {
    int m_pad0[4];
    short m_16;
    char m_pad18[10];
    int m_28;
};

struct Core2 {
    int m_pad0[3];
    int m_12;
};

struct Core3 {
    int m_0;
    int m_4;
    int m_pad8[2];
    int m_16;
    int m_20;
    int m_pad24;
    int m_28;
};

struct Core8 {
    Core9 *m_0;
    int m_pad4[2];
};

struct Core4 {
    int m_pad0[314];
    Core8 m_1256[1];
};

struct Core5 {
    int m_pad0;
    Core5 *m_4;
    int m_8;
};

struct Core6 {
    int m_pad0[3];
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

struct Core7 {
    int m_pad0[2];
    int m_8;
    int m_12;
};

struct Core9 {
    int m_pad0[3];
    Core10 *m_12;
};

struct Core10 {
    int m_pad0;
    int m_4;
};

void frameCloseChildren(int, int) __asm__("FUN_08a52670");
int nodeAllocate(Pool *, int) __asm__("FUN_08a6c3ac");
void nodeAppend(Pool *, int, int, int) __asm__("FUN_08a6c5a8");
void readBytes(Pool *, int, int, int, int) __asm__("FUN_08a6d53c");
int domWindowOf(int, int, int *) __asm__("FUN_08a968e8");
int coreCall5(int **, int, int) __asm__("FUN_08a9c8f0");
int coreCall2(int **, int, int) __asm__("FUN_08a9c9e8");
int coreCall6(Core *, int, int) __asm__("FUN_08af46cc");
char *poolAt(Pool *, int) __asm__("FUN_08b04d18");
int coreCall10(int) __asm__("FUN_08bae57c");
int coreCall11(int, int, int *, int) __asm__("FUN_08bb4466");
void xmlIteratorInit(int, int) __asm__("FUN_08bb9ea8");
int coreCall7(int, Core3 *) __asm__("FUN_08bbad04");
void jsReturnUndefined(int **) __asm__("FUN_08be4d7c");
int coreCall8(Core4 *) __asm__("FUN_08c32b04");
int coreCall12(int, int, int, int, int, int, int) __asm__("FUN_08c3b504");
void memoryFree(Core5 *) __asm__("FUN_08c40084");
Core6 *coreCall13(int, int, int, int) __asm__("FUN_08c46124");
Core7 *expressionNew(int, int, int) __asm__("FUN_08c51b04");

void coreCall(int **object, int value) __asm__("FUN_08c09854");
void coreCall3(int **object, int value) __asm__("FUN_08c09890");
void coreCall4(int **object, int value, int value2, int value3) __asm__("FUN_08c0a200");
void coreRelease(int **object, int value) __asm__("FUN_08c0a6f8");
int coreUpdate(int value, int value2, int value3, int value4) __asm__("FUN_08c24660");
int coreNew(Pool *object, int value, int value2) __asm__("FUN_08c28e50");
int coreUpdate2(int value, int value2) __asm__("FUN_08c292cc");
void coreUpdate3(Core4 *object, int value) __asm__("FUN_08c32b20");
void coreCall9(int value, int value2) __asm__("FUN_08c35060");
int coreUpdate4(int value, int value2, int value3, int value4, int *data, int value5) __asm__("FUN_08c362b8");
int coreGet(int value, int value2, int value3, int value4, int value5, int value6) __asm__("FUN_08c3b8a8");
int coreRelease2(Core5 *object) __asm__("FUN_08c42500");
Core6 *coreUpdate5(int value, int value2, int value3, int value4) __asm__("FUN_08c46184");
Core6 *coreUpdate6(int value, int value2, int value3) __asm__("FUN_08c461b4");
Core6 *coreUpdate7(int value, int value2, int value3) __asm__("FUN_08c461fc");
Core6 *coreUpdate8(int value, int value2, int value3, int value4, int value5) __asm__("FUN_08c46228");
Core6 *coreUpdate9(int value, int value2, int value3, int value4, int value5, int value6, int value7) __asm__("FUN_08c46264");
Core6 *coreUpdate10(int value, int value2, int value3, int value4) __asm__("FUN_08c462a8");
Core6 *coreUpdate11(int value, int value2, int value3) __asm__("FUN_08c46318");
int coreRelease3(Core5 *object, int (*value)(int)) __asm__("FUN_08c5064c");
Core7 *coreNew2(int value, int value2, int value3) __asm__("FUN_08c51f40");

void coreCall(int **object, int value)
{
    if (coreCall2(object, value, -1) != -6)
        jsReturnUndefined(object);
}

void coreCall3(int **object, int value)
{
    if (coreCall2(object, value, 1) != -6)
        jsReturnUndefined(object);
}

void coreCall4(int **object, int value, int value2, int value3)
{
    if (coreCall5(object, value, value3) != -6)
        jsReturnUndefined(object);
}

void coreRelease(int **object, int value)
{
    int value2;

    if (domWindowOf(**object, value, &value2))
        frameCloseChildren(value2, 0x80000);
    jsReturnUndefined(object);
}

int coreUpdate(int value, int value2, int value3, int value4)
{
    Core data;

    data.m_0 = value;
    data.m_4 = value2;
    coreCall6(&data, value3, value4);
    return data.m_12;
}

int coreNew(Pool *object, int value, int value2)
{
    int result;
    char *item;
    int value3;

    result = nodeAllocate(object, 8);
    if (result) {
        readBytes(object, result, 0, 8, value2);
        nodeAppend(object, value, 0, result);
        item = poolAt(object, value);
        value3 = object->m_16;
        ((Core2 *)(item + value3))->m_12++;
        object->m_28++;
    }
    return result;
}

int coreUpdate2(int value, int value2)
{
    Core3 data;

    data.m_0 = 4107;
    data.m_4 = value;
    data.m_16 = value2;
    data.m_20 = 9;
    data.m_28 = value2;
    return coreCall7(value, &data);
}

void coreUpdate3(Core4 *object, int value)
{
    object->m_1256[coreCall8(object)].m_0->m_12->m_4 = value;
}

void coreCall9(int value, int value2)
{
    if (value2)
        coreCall10(value);
}

int coreUpdate4(int value, int value2, int value3, int value4, int *data, int value5)
{
    int value6;
    int value7;
    int data2[18];

    value6 = *data;
    *data = value3;
    xmlIteratorInit(value, data2);
    value7 = coreCall11(data2, value4, data, value5);
    *data = value6;
    return value7 + 1;
}

int coreGet(int value, int value2, int value3, int value4, int value5, int value6)
{
    return coreCall12(value, value4, value5, value6, value2, value3 - value5, 1);
}

int coreRelease2(Core5 *object)
{
    Core5 *item;

    if (object) {
        item = object->m_4;
        if (item)
            memoryFree(item);
        memoryFree(object);
    }
    return 0;
}

Core6 *coreUpdate5(int value, int value2, int value3, int value4)
{
    Core6 *result;

    result = coreCall13(value, 0, value2, value3);
    if (result)
        result->m_12 = value4;
    return result;
}

Core6 *coreUpdate6(int value, int value2, int value3)
{
    Core6 *result;

    result = coreCall13(value, 1, value2, value2);
    if (result)
        result->m_12 = value3;
    return result;
}

Core6 *coreUpdate7(int value, int value2, int value3)
{
    Core6 *result;

    result = coreCall13(value, 3, value2, value2);
    if (result)
        result->m_12 = value3;
    return result;
}

Core6 *coreUpdate8(int value, int value2, int value3, int value4, int value5)
{
    Core6 *result;

    result = coreCall13(value, 4, value2, value2);
    if (result) {
        result->m_12 = value3;
        result->m_16 = value4;
        result->m_20 = value5;
    }
    return result;
}

Core6 *coreUpdate9(int value, int value2, int value3, int value4, int value5, int value6, int value7)
{
    Core6 *result;

    result = coreCall13(value, 5, value2, value2);
    if (result) {
        result->m_12 = value3;
        result->m_16 = value4;
        result->m_20 = value5;
        result->m_24 = value6;
        result->m_28 = value7;
    }
    return result;
}

Core6 *coreUpdate10(int value, int value2, int value3, int value4)
{
    Core6 *result;

    result = coreCall13(value, 6, value2, value2);
    if (result) {
        result->m_12 = value3;
        result->m_16 = value4;
    }
    return result;
}

Core6 *coreUpdate11(int value, int value2, int value3)
{
    Core6 *result;

    result = coreCall13(value, 9, value2, value2);
    if (result)
        result->m_12 = value3;
    return result;
}

int coreRelease3(Core5 *object, int (*value)(int))
{
    Core5 *item;

    if (object) {
        if (value)
            value(object->m_8);
        item = object->m_4;
        if (item)
            memoryFree(item);
        memoryFree(object);
    }
    return 0;
}

Core7 *coreNew2(int value, int value2, int value3)
{
    Core7 *result;

    result = expressionNew(value, 13, value2);
    if (result) {
        result->m_12 = value3;
        result->m_8 = 1;
    }
    return result;
}
