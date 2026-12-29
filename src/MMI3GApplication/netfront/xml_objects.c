/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Xml Xml;
typedef struct Certificate Certificate;
typedef struct Xml2 Xml2;
typedef struct Xml3 Xml3;
typedef struct Xml4 Xml4;
typedef struct Xml5 Xml5;
typedef struct Xml6 Xml6;
typedef struct Xml7 Xml7;
typedef struct Xml8 Xml8;
typedef struct StringPool StringPool;
typedef struct Xml10 Xml10;
typedef struct Xml13 Xml13;
typedef struct Xml14 Xml14;
typedef struct Xml15 Xml15;
typedef struct Xml16 Xml16;
typedef struct Xml17 Xml17;
typedef struct Xml19 Xml19;
typedef struct Xml20 Xml20;
typedef struct Tokens Tokens;
typedef struct Xml21 Xml21;
typedef struct List List;
typedef struct Xml22 Xml22;
typedef struct Xml23 Xml23;
typedef struct Xml24 Xml24;
typedef struct Xml26 Xml26;
typedef struct Xml27 Xml27;
typedef struct Xml28 Xml28;
typedef struct Xml29 Xml29;
typedef struct Xml30 Xml30;
typedef struct Xml31 Xml31;

struct Xml {
    int m_pad0[11209];
    unsigned m_44836;
};

struct Certificate {
    int m_pad0[2];
    int m_8;
};

struct Xml2 {
    int m_pad0;
    int m_4;
};

struct Xml3 {
    int m_pad0;
    int m_4;
    int m_pad8[2];
    char m_16[4];
};

struct Xml4 {
    int m_0;
    int m_4;
};

struct Xml5 {
    int m_pad0[2];
    int m_8;
    int m_12;
};

struct Xml6 {
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

struct Xml7 {
    int m_pad0[3];
    int (*m_12)(Xml7 **, int);
};

struct Xml8 {
    int m_pad0[5];
    int m_20;
    int m_24;
};

struct StringPool {
    char m_pad0[14];
    short m_14;
};

struct Xml10 {
    int m_pad0[3];
    int m_12;
};

struct Xml13 {
    int m_pad0[17];
    int m_68;
};

struct Xml14 {
    int m_pad0[11];
    int (*m_44)(Xml14 **);
};

struct Xml15 {
    int m_pad0[2];
    Xml15 **m_8;
    Xml15 **m_12;
    int m_pad16[14];
    unsigned m_72;
};

struct Xml16 {
    int m_0;
    Xml15 **m_4;
    int m_pad8[3];
    int m_20;
    int m_pad24;
    int m_28;
};

struct Xml17 {
    int m_pad0[18];
    unsigned m_72;
};

struct Xml19 {
    Xml31 *m_0;
    int m_pad4[2];
    int m_12;
};

struct Xml20 {
    int m_pad0[471];
    Xml20 ****m_1884;
    int m_1888;
};

struct Tokens {
    int m_0;
    int m_4;
    int m_8;
    int m_pad12;
};

struct Xml21 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct List {
    List *m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_pad16[25];
    List *m_116;
};

struct Xml22 {
    int m_pad0[7];
    int m_28;
    int m_pad32[5];
    int m_52;
};

struct Xml23 {
    int m_pad0;
    int m_4;
    int m_pad8[11];
    int m_52;
};

struct Xml24 {
    int m_pad0[29];
    int m_116;
};

struct Xml26 {
    int m_0;
    List *m_4;
};

struct Xml27 {
    int m_pad0[12];
    Xml28 *m_48;
    Xml28 *m_52;
};

struct Xml28 {
    Xml28 *m_0;
    Xml28 *m_4;
};

struct Xml29 {
    int m_pad0[5];
    int m_20;
};

struct Xml30 {
    int m_pad0;
    unsigned char *m_4;
};

struct Xml31 {
    int m_pad0[14];
    Xml19 **m_56;
};

int textLength(int) __asm__("FUN_0804cc08");
int nfCopy(int, int, int) __asm__("FUN_08a6812a");
int splitLastByte(Tokens *, int, int) __asm__("FUN_08a68358");
int nfStrlen(int) __asm__("FUN_08a69288");
int nfStrcpy(int, int) __asm__("FUN_08a69328");
int stringClose(int, int) __asm__("FUN_08aee820");
int stringCopy(int) __asm__("FUN_08aeea40");
Xml30 *Handle_lock2(void) __asm__("FUN_08b03e80");
void Handle_unlock2(int) __asm__("FUN_08b03ea8");
int TextRef_lock2(int) __asm__("FUN_08b03f08");
void TextRef_unlock2(void) __asm__("FUN_08b03f30");
int *poolAt(StringPool *, int) __asm__("FUN_08b04d18");
int cssGetTyped(int, int, int *, int *) __asm__("FUN_08b920ac");
int cssGetList(int, int, int *, int *) __asm__("FUN_08b92170");
int xmlCall(int) __asm__("FUN_08b927dc");
int certificateCheckName(Certificate *) __asm__("FUN_08b9509c");
int xmlCall2(int, int, int, int, int) __asm__("FUN_08b979f0");
int cipherReset(Xml2 *) __asm__("FUN_08b97d4c");
int xmlCall3(int, int, Xml4 *) __asm__("FUN_08b9a768");
int xmlCall4(int, int, int) __asm__("FUN_08b9b6d0");
int xmlCall5(int, int, int *, int, int) __asm__("FUN_08b9d4c6");
int xmlCall7(int) __asm__("FUN_08ba296c");
void xmlCall8(int, int, int, int) __asm__("FUN_08ba3970");
void xmlCall10(int, int, int, int) __asm__("FUN_08ba5f20");
void xmlCall12(int, int, int, int) __asm__("FUN_08ba7510");
void timerFree(int) __asm__("FUN_08baa65c");
int xmlCall15(int **) __asm__("FUN_08bb92fc");
void xmlCall16(Xml15 **, int) __asm__("FUN_08bb9454");
void xmlCall14(Xml15 **, int) __asm__("FUN_08bbaae8");
int xmlCall13(Xml15 **, Xml16 *) __asm__("FUN_08bbad04");
Xml21 *memoryNew(int, int) __asm__("FUN_08c40050");
void memoryFree(List *) __asm__("FUN_08c40084");
int xmlCall17(int) __asm__("FUN_08c404ac");
int listRemoveFirst(List *) __asm__("FUN_08c40558");
int xmlCall19(int) __asm__("FUN_08c40af4");
void xmlCall18(List *) __asm__("FUN_08c413a4");
Xml29 *symbolNew(int, int, int) __asm__("FUN_08c51050");

int nfStrncpy(int target, int text, int size) __asm__("FUN_08a69388");
void xmlSet(Xml *object, unsigned value) __asm__("FUN_08b3f6a8");
void xmlUpdate(int value, int *data, int *data2) __asm__("FUN_08b92fd8");
int style_background_image(int cursor) __asm__("FUN_08b9317c");
int xmlGet(Certificate *object) __asm__("FUN_08b957dc");
int xmlGet2(Xml2 *object, int value, int value2) __asm__("FUN_08b97cf8");
int xmlCallback16(Xml2 *object) __asm__("FUN_08b98488");
int xmlGet3(int value, Xml3 **data) __asm__("FUN_08b9b7a8");
int xmlGet4(Xml5 *object, int value, int value2) __asm__("FUN_08b9d514");
int hashUpdateKey(Xml6 *state, int value, int size) __asm__("FUN_08b9d544");
int xmlGet5(int value, int value2) __asm__("FUN_08b9d708");
int streamInit(Xml7 **stream, Xml7 *data, int source) __asm__("FUN_08b9dfd0");
void xmlCall6(int value, int value2, int value3, int value4) __asm__("FUN_08ba5478");
void xmlCall9(int value, int value2, int value3, int value4) __asm__("FUN_08ba696c");
void xmlCall11(int value, int value2, int value3, int value4) __asm__("FUN_08ba7a18");
void xmlRelease(int *object) __asm__("FUN_08ba9c84");
int xmlUpdate2(Xml8 *object) __asm__("FUN_08ba9cc0");
int xmlGet6(StringPool *object, int value) __asm__("FUN_08ba9d2c");
int xmlRelease2(Certificate *object, int value) __asm__("FUN_08baa28c");
int xmlRelease3(Xml10 *object, int value) __asm__("FUN_08baa2d4");
int requestCacheFree(Xml5 *cache) __asm__("FUN_08baa40c");
int xmlRelease4(Xml4 *object) __asm__("FUN_08baa684");
void xmlRelease5(Xml13 *object, int value) __asm__("FUN_08baa6c4");
int xmlDispatch(Xml14 **object) __asm__("FUN_08bab700");
int xmlUpdate3(Xml15 **object, int value) __asm__("FUN_08baf788");
void xmlUpdate4(int **object, int value) __asm__("FUN_08bb9350");
int viewIsVisible(Xml17 **view) __asm__("FUN_08bb9392");
int xmlGet7(Xml15 **object) __asm__("FUN_08bb9420");
int xmlGet8(Xml17 **object) __asm__("FUN_08bb9928");
int xmlGet9(int value, Xml19 **data) __asm__("FUN_08bb9c4e");
void xmlEach(Xml15 **object) __asm__("FUN_08bbaf40");
int xmlUpdate5(Xml15 **object, int value) __asm__("FUN_08bbb8a4");
int xmlGet10(Xml20 ****object) __asm__("FUN_08bbb9de");
int xmlUpdate6(int value, int value2, int value3) __asm__("FUN_08bbf638");
Xml21 *listNodeNew(void) __asm__("FUN_08c403a4");
Xml21 *listNew(void) __asm__("FUN_08c403cc");
int xmlRelease6(List *object) __asm__("FUN_08c403f8");
List *xmlRelease7(List *object) __asm__("FUN_08c405b0");
int stackFree(List *stack) __asm__("FUN_08c4069c");
int stackPop(int *stack) __asm__("FUN_08c406f8");
Xml21 *xmlNew(void) __asm__("FUN_08c407b0");
int slimTextLength(int text) __asm__("FUN_08c40acc");
int xmlGet11(Xml22 *object) __asm__("FUN_08c41928");
int moduleFree(List *module) __asm__("FUN_08c423ac");
int xmlGet12(Xml23 *object) __asm__("FUN_08c423e0");
int xmlRelease8(List *object) __asm__("FUN_08c43150");
int xmlUpdate7(Xml24 *object) __asm__("FUN_08c435d0");
void xmlClear(Xml4 *object) __asm__("FUN_08c5026c");
void xmlRelease9(Xml26 *object) __asm__("FUN_08c50288");
int xmlRelease10(List *object) __asm__("FUN_08c50374");
void xmlSet2(Xml27 *object, Xml28 *data) __asm__("FUN_08c50998");
Xml29 *xmlNew2(int value, int value2, unsigned short value3, unsigned char value4) __asm__("FUN_08c511c8");
Xml29 *xmlNew3(int value, int value2, unsigned short value3) __asm__("FUN_08c511f4");
int xmlDispatch2(int value, int (*value2)(int, int, int), int value3) __asm__("FUN_08c512f0");

int nfStrncpy(int target, int text, int size)
{
    if (size <= nfStrlen(text))
        nfCopy(target, text, size);
    else
        nfStrcpy(target, text);
    return target;
}

void xmlSet(Xml *object, unsigned value)
{
    if (value <= 3)
        object->m_44836 = value;
}

void xmlUpdate(int value, int *data, int *data2)
{
    if (!cssGetList(value, 58, data, data2)) {
        *data2 = xmlCall(value);
        *data = 207;
    } else if (*data == 67)
        *data2 = xmlCall(value);
}

int style_background_image(int cursor)
{
    int value;
    int value2;

    if (!cssGetTyped(cursor, 45, &value, &value2))
        value = 95;
    if (value == 95)
        value2 = 0;
    return value2;
}

int xmlGet(Certificate *object)
{
    int result;

    result = object->m_8;
    if (result == 17)
        return certificateCheckName(object);
    return result;
}

int xmlGet2(Xml2 *object, int value, int value2)
{
    int value4;
    int value3;

    return xmlCall2(object->m_4, value, value2, &value3, &value4);
}

int xmlCallback16(Xml2 *object)
{
    cipherReset(object);
    object->m_4 |= 6;
    return 1;
}

int xmlGet3(int value, Xml3 **data)
{
    int result;
    Xml3 *item;
    Xml4 data2;

    result = -1;
    item = *data;
    if (!xmlCall3(item->m_16, item->m_4, &data2))
        result = xmlCall4(value, data2.m_0, data2.m_4);
    return result;
}

int xmlGet4(Xml5 *object, int value, int value2)
{
    xmlCall5(0, object->m_12, &object->m_8, value, value2);
    return object->m_8;
}

int hashUpdateKey(Xml6 *state, int value, int size)
{
    xmlCall5(state->m_8, state->m_4, &state->m_12, value, size);
    return state->m_12;
}

int xmlGet5(int value, int value2)
{
    if (value2)
        return TextRef_lock2(value);
    TextRef_unlock2();
    return 0;
}

int streamInit(Xml7 **stream, Xml7 *data, int source)
{
    int result;
    int (*value)(Xml7 **, int);

    result = 0;
    *stream = data;
    value = data->m_12;
    if (value)
        return value(stream, source);
    return result;
}

void xmlCall6(int value, int value2, int value3, int value4)
{
    if (xmlCall7(value))
        xmlCall8(value, value2, value3, value4);
}

void xmlCall9(int value, int value2, int value3, int value4)
{
    if (xmlCall7(value))
        xmlCall10(value, value2, value3, value4);
}

void xmlCall11(int value, int value2, int value3, int value4)
{
    if (xmlCall7(value))
        xmlCall12(value, value2, value3, value4);
}

void xmlRelease(int *object)
{
    int value;

    value = *object;
    if (value)
        stringClose(value, -1);
}

int xmlUpdate2(Xml8 *object)
{
    int result;
    int value;

    result = 1;
    if (!object->m_24) {
        value = object->m_20;
        result = 0;
        if (value) {
            object->m_24 = TextRef_lock2(value);
            return 1;
        }
        return result;
    }
    return result;
}

int xmlGet6(StringPool *object, int value)
{
    return *poolAt(object, value << object->m_14);
}

int xmlRelease2(Certificate *object, int value)
{
    int value2;
    int result;
    int result2;

    value2 = object->m_8;
    if (value2)
        result = stringClose(value2, -1);
    if (value) {
        result2 = stringCopy(value);
        object->m_8 = result2;
        return result2;
    }
    object->m_8 = value;
    return result;
}

int xmlRelease3(Xml10 *object, int value)
{
    int value2;
    int result;
    int result2;

    value2 = object->m_12;
    if (value2)
        result = stringClose(value2, -1);
    if (value) {
        result2 = stringCopy(value);
        object->m_12 = result2;
        return result2;
    }
    object->m_12 = value;
    return result;
}

int requestCacheFree(Xml5 *cache)
{
    int value;
    int result;
    int value2;

    value = cache->m_8;
    if (value)
        result = stringClose(value, -1);
    value2 = cache->m_12;
    if (value2)
        return stringClose(value2, -1);
    return result;
}

int xmlRelease4(Xml4 *object)
{
    int value;
    int result;
    int value2;

    value = object->m_0;
    if (value)
        result = stringClose(value, -1);
    value2 = object->m_4;
    if (value2)
        return stringClose(value2, -1);
    return result;
}

void xmlRelease5(Xml13 *object, int value)
{
    int value2;

    value2 = object->m_68;
    if (value2)
        timerFree(value2);
    object->m_68 = value;
}

int xmlDispatch(Xml14 **object)
{
    int (*value)(Xml14 **);
    int result;

    if (object) {
        value = (*object)->m_44;
        if (value)
            result = value(object);
    }
    return result;
}

int xmlUpdate3(Xml15 **object, int value)
{
    Xml16 data;
    int data2[4];

    data.m_0 = 8192;
    data.m_4 = object;
    data.m_28 = value;
    data.m_20 = data2;
    xmlCall13(object, &data);
    xmlCall14(object, data2);
    return 1;
}

void xmlUpdate4(int **object, int value)
{
    int *item;

    item = *object;
    if (*item != value) {
        *item = value;
        xmlCall15(object);
    }
}

int viewIsVisible(Xml17 **view)
{
    return (*view)->m_72 >> 24 & 1;
}

int xmlGet7(Xml15 **object)
{
    return (*object)->m_72 >> 2 & 1;
}

int xmlGet8(Xml17 **object)
{
    return ((*object)->m_72 >> 4 ^ 1) & 1;
}

int xmlGet9(int value, Xml19 **data)
{
    int result;
    Xml19 *item;

    result = 0;
    item = *data;
    if (item->m_0->m_56 == data)
        return item->m_12;
    return result;
}

void xmlEach(Xml15 **object)
{
    Xml15 **item;
    Xml16 data;

    if (xmlGet7(object)) {
        for (item = (*object)->m_8; item; item = (*item)->m_12)
            xmlEach(item);
        xmlCall16(object, -16777217);
        data.m_4 = object;
        data.m_0 = 4126;
        xmlCall13(object, &data);
    }
}

int xmlUpdate5(Xml15 **object, int value)
{
    Xml16 data;

    data.m_4 = object;
    data.m_0 = 4112;
    data.m_28 = value;
    return xmlCall13(object, &data);
}

int xmlGet10(Xml20 ****object)
{
    int result;
    Xml20 *item;

    result = 0;
    item = ***object;
    if (item->m_1884 == object && item->m_1888)
        result = 1;
    return result;
}

int xmlUpdate6(int value, int value2, int value3)
{
    int result;
    Tokens data;

    result = 0;
    data.m_0 = value2;
    data.m_4 = value3;
    if (splitLastByte(&data, *Handle_lock2()->m_4, 3))
        result = data.m_8;
    Handle_unlock2(value);
    return result;
}

Xml21 *listNodeNew(void)
{
    Xml21 *result;

    result = memoryNew(1, 8);
    if (result) {
        result->m_0 = 0;
        result->m_4 = 0;
    }
    return result;
}

Xml21 *listNew(void)
{
    Xml21 *result;

    result = memoryNew(1, 16);
    if (result) {
        result->m_0 = 0;
        result->m_8 = 0;
        result->m_12 = 0;
        result->m_4 = 0;
    }
    return result;
}

int xmlRelease6(List *object)
{
    if (object) {
        object->m_0 = 0;
        object->m_4 = 0;
        memoryFree(object);
    }
    return 0;
}

List *xmlRelease7(List *object)
{
    if (listRemoveFirst(object)) {
        object->m_0 = 0;
        object->m_4 = 0;
        object->m_8 = 0;
        object->m_12 = 0;
        memoryFree(object);
    }
    return 0;
}

int stackFree(List *stack)
{
    if (stack) {
        stack->m_0 = xmlRelease7(stack->m_0);
        memoryFree(stack);
    }
    return 0;
}

int stackPop(int *stack)
{
    if (stack)
        return xmlCall17(*stack);
    return 0;
}

Xml21 *xmlNew(void)
{
    Xml21 *result;

    result = memoryNew(1, 8);
    if (result) {
        result->m_4 = 0;
        result->m_0 = 0;
    }
    return result;
}

int slimTextLength(int text)
{
    if (text)
        return nfStrlen(text);
    return 0;
}

int xmlGet11(Xml22 *object)
{
    if (!object || !object->m_52)
        return 0;
    return object->m_28;
}

int moduleFree(List *module)
{
    if (module) {
        xmlCall18(module);
        memoryFree(module);
    }
    return 0;
}

int xmlGet12(Xml23 *object)
{
    if (object && object->m_52)
        return object->m_4;
    return 0;
}

int xmlRelease8(List *object)
{
    List *item;

    if (object) {
        item = object->m_116;
        if (item)
            memoryFree(item);
        object->m_116 = 0;
        memoryFree(object);
    }
    return 0;
}

int xmlUpdate7(Xml24 *object)
{
    int result;

    if (object) {
        result = xmlCall19(object->m_116);
        object->m_116 = result;
        return result;
    }
}

void xmlClear(Xml4 *object)
{
    if (object) {
        object->m_0 = 0;
        object->m_4 = 0;
    }
}

void xmlRelease9(Xml26 *object)
{
    List *item;

    if (object) {
        item = object->m_4;
        if (item) {
            memoryFree(item);
            object->m_0 = 0;
            object->m_4 = 0;
        }
    }
}

int xmlRelease10(List *object)
{
    if (object)
        memoryFree(object);
    return 0;
}

void xmlSet2(Xml27 *object, Xml28 *data)
{
    Xml28 *item;

    if (object) {
        item = object->m_52;
        if (item) {
            item->m_0 = data;
            data->m_4 = object->m_52;
        } else {
            object->m_48 = data;
        }
        object->m_52 = data;
    }
}

Xml29 *xmlNew2(int value, int value2, unsigned short value3, unsigned char value4)
{
    Xml29 *result;

    result = symbolNew(value, value3, value2);
    if (result)
        result->m_20 = value4;
    return result;
}

Xml29 *xmlNew3(int value, int value2, unsigned short value3)
{
    Xml29 *result;

    result = symbolNew(value, 2560, value2);
    if (result)
        result->m_20 = value3;
    return result;
}

int xmlDispatch2(int value, int (*value2)(int, int, int), int value3)
{
    return value2(value, value3, textLength(value3));
}
