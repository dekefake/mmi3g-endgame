/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct ItemHeap ItemHeap;
typedef struct Css12 Css12;
typedef struct Css Css;
typedef struct Css14 Css14;
typedef struct Css3 Css3;
typedef struct Css15 Css15;
typedef struct Css4 Css4;
typedef struct Css5 Css5;
typedef struct Css6 Css6;
typedef struct Css7 Css7;
typedef struct Css8 Css8;
typedef struct Css9 Css9;
typedef struct Css10 Css10;
typedef struct Css11 Css11;
typedef struct Css16 Css16;

struct ItemHeap {
    int m_pad0[10];
    Css11 *m_40;
};

struct Css12 {
    int m_0;
    int m_4;
    int m_pad8[2];
};

struct Css {
    int m_pad0[8];
    Css12 m_32[1];
};

struct Css14 {
    int m_0;
    int m_4;
    int m_8;
    int m_pad12;
};

struct Css3 {
    int m_pad0[8];
    Css14 m_32[1];
};

struct Css15 {
    int m_0;
    int m_pad4[3];
};

struct Css4 {
    int m_pad0[8];
    Css15 m_32[1];
};

struct Css5 {
    int m_pad0;
    int m_4;
};

struct Css6 {
    int m_pad0[40];
    Css16 *m_160;
};

struct Css7 {
    int m_pad0[18];
    unsigned m_72;
};

struct Css8 {
    int m_pad0[6];
    int m_24;
};

struct Css9 {
    int m_pad0[260];
    int m_1040[1];
};

struct Css10 {
    int m_0;
    int m_4;
    int m_pad8[2];
    int m_16;
    int m_20;
    int m_pad24;
    int m_28;
};

struct Css11 {
    int m_pad0[21];
    int m_84;
};

struct Css16 {
    int m_pad0[6];
    int m_24;
    int m_pad28[2];
    int m_36;
};

extern char s_state[] __asm__("d_09778d58");
extern char s_state2[] __asm__("d_09778db8");
extern char s_state3[] __asm__("d_09778dc8");
extern char s_state4[] __asm__("d_09778dd8");
extern char s_state5[] __asm__("d_09778de8");
extern char s_state6[] __asm__("d_0978bd10");

int copyMemory(void *, void *, int) __asm__("FUN_08049910");
void browserSetField5(int, int) __asm__("FUN_08a1ffa0");
int nfCopy(int, int, int) __asm__("FUN_08a6812a");
int cssParseBorder(int, int, int, int, int, int) __asm__("FUN_08a7a1b4");
int cssParseBorderWidths(int, int, int) __asm__("FUN_08a7a544");
int domApplyTagSpec(int, int, void *, int, int) __asm__("FUN_08aad944");
Css5 *cssAddRule(int, int, int, int, int) __asm__("FUN_08b90da4");
void styleRecordVisit(int, int) __asm__("FUN_08b90e5c");
int cssFindRule(int) __asm__("FUN_08b915c8");
int cssFindProperty(int, int, int *, int *, int *) __asm__("FUN_08b91f7c");
int cssGetPair(int, int, int *, int *) __asm__("FUN_08b9203c");
int cssGetTyped(int, int, int *, int *) __asm__("FUN_08b920ac");
int cssGetList(Css6 **, int, int, int *) __asm__("FUN_08b92170");
int readAlignment(int) __asm__("FUN_08b92fa0");
int viewIsVisible(int) __asm__("FUN_08bb9392");
int xmlGetField14(void) __asm__("FUN_08bb9e38");
int cssCall2(int, Css10 *) __asm__("FUN_08bbad04");
void cssCall4(int) __asm__("FUN_08bbda3c");

void cssSet(int *object, int value, int value2, int value3) __asm__("FUN_08a76558");
void cssSet2(int *object, int value) __asm__("FUN_08a7675c");
int cssGet(int value, int value2, int value3) __asm__("FUN_08a7a3b8");
int cssGet2(int value, int value2, int value3) __asm__("FUN_08a7a614");
int cssGet3(int value, int value2, int value3) __asm__("FUN_08a7a658");
int cssGet4(int value, int value2, int value3) __asm__("FUN_08a7a69c");
int cssGet5(int value, int value2, int value3) __asm__("FUN_08a7a6e0");
int cssIs(int value, int value2, int value3, int value4, int value5, int value6, int value7) __asm__("FUN_08aa3aac");
void limitMargins(ItemHeap *heap, int *margins, int *minimum, int *maximum) __asm__("FUN_08ad7cb4");
int cssSet3(Css *object, int value, int *data) __asm__("FUN_08b6defc");
int cssSet4(Css *object, int value, int *data) __asm__("FUN_08b6df20");
int cssSet5(Css3 *object, int value, int *data, int *data2) __asm__("FUN_08b6df44");
int cssSet6(Css4 *object, int value, int *data) __asm__("FUN_08b6df6c");
int cssGet6(Css3 *object, int *data, int *data2) __asm__("FUN_08b6e1d4");
Css5 *cssUpdate(int value, int value2, int value3, int value4, int value5) __asm__("FUN_08b913f4");
void cssCall(int value) __asm__("FUN_08b91620");
int cssUpdate2(Css6 **object) __asm__("FUN_08b9269c");
int readImage(int text) __asm__("FUN_08b92748");
int cssUpdate3(Css6 **object) __asm__("FUN_08b927dc");
int readMaximum(int text, int *unit) __asm__("FUN_08b92900");
int cssUpdate4(int value, int *data) __asm__("FUN_08b92958");
int readMinimum(int text, int *unit) __asm__("FUN_08b929b0");
int cssUpdate5(int value, int *data) __asm__("FUN_08b929f4");
int cssUpdate6(int value, int value2, int *data, int *data2, int *data3) __asm__("FUN_08b92aa8");
int readWidth(int text, int *unit) __asm__("FUN_08b92af8");
int readHeight(int text, int *unit) __asm__("FUN_08b92b7c");
int style_z_index(int cursor, int *kind, int *value) __asm__("FUN_08b92c4c");
int cssUpdate7(int value) __asm__("FUN_08b93210");
int cssUpdate8(int value) __asm__("FUN_08b93254");
void cssUpdate9(int value, int *data, int *data2) __asm__("FUN_08b93484");
int xmlNodeSkipped(Css7 **node) __asm__("FUN_08bb9d50");
int cssIs2(Css8 *object, int value) __asm__("FUN_08bc19cc");
int cssGet7(Css9 *object, int value) __asm__("FUN_08bc1b04");
int cssUpdate10(int value, int value2, int value3) __asm__("FUN_08c252e4");
int cssUpdate11(int value, int value2) __asm__("FUN_08c264ac");
void cssCall3(int value) __asm__("FUN_08c265b4");

void cssSet(int *object, int value, int value2, int value3)
{
    *object = *object + (value << 16) + (value2 << 8) + value3;
}

void cssSet2(int *object, int value)
{
    *object = value << 24;
}

int cssGet(int value, int value2, int value3)
{
    int data[12];
    int data2[60];
    int data3[84];

    copyMemory(data, s_state, 48);
    return cssParseBorder(value, 4, data, data2, data3, value3);
}

int cssGet2(int value, int value2, int value3)
{
    int data[4];

    copyMemory(data, s_state2, 16);
    return cssParseBorderWidths(value, data, value3);
}

int cssGet3(int value, int value2, int value3)
{
    int data[4];

    copyMemory(data, s_state3, 16);
    return cssParseBorderWidths(value, data, value3);
}

int cssGet4(int value, int value2, int value3)
{
    int data[4];

    copyMemory(data, s_state4, 16);
    return cssParseBorderWidths(value, data, value3);
}

int cssGet5(int value, int value2, int value3)
{
    int data[4];

    copyMemory(data, s_state5, 16);
    return cssParseBorderWidths(value, data, value3);
}

int cssIs(int value, int value2, int value3, int value4, int value5, int value6, int value7)
{
    domApplyTagSpec(value, value3, s_state6, value6, value7);
    return 1;
}

void limitMargins(ItemHeap *heap, int *margins, int *minimum, int *maximum)
{
    if (heap->m_40->m_84 == 1) {
        if (*minimum < *margins)
            *minimum = *margins;
        *margins = -1;
        *maximum = 0x7FFFFFFF;
    }
}

int cssSet3(Css *object, int value, int *data)
{
    int result;

    result = -5;
    if (object->m_32[value].m_0) {
        result = 0;
        *data = object->m_32[value].m_4;
        return result;
    }
    return result;
}

int cssSet4(Css *object, int value, int *data)
{
    int result;

    result = -5;
    if (object->m_32[value].m_0) {
        result = 0;
        *data = object->m_32[value].m_4;
        return result;
    }
    return result;
}

int cssSet5(Css3 *object, int value, int *data, int *data2)
{
    int result;

    result = -5;
    if (object->m_32[value].m_0) {
        result = 0;
        *data = object->m_32[value].m_4;
        *data2 = object->m_32[value].m_8;
        return result;
    }
    return result;
}

int cssSet6(Css4 *object, int value, int *data)
{
    int result;
    int value2;

    result = -5;
    value2 = object->m_32[value].m_0;
    if (value2) {
        *data = value2;
        return 0;
    }
    return result;
}

int cssGet6(Css3 *object, int *data, int *data2)
{
    return cssSet5(object, 11, data, data2) == 0;
}

Css5 *cssUpdate(int value, int value2, int value3, int value4, int value5)
{
    Css5 *result;

    if (value4 == 207 && !(value3 & 7))
        value3 = value3 & -8 | 3;
    result = cssAddRule(value, value2, 6, value3, value4);
    if (result)
        result->m_4 = value5;
    return result;
}

void cssCall(int value)
{
    int value2;

    value2 = cssFindRule(value + 8);
    if (value2)
        styleRecordVisit(value, value2);
}

int cssUpdate2(Css6 **object)
{
    int value;
    int value2;

    if (!cssGetList(object, 1, &value, &value2))
        value2 = (*object)->m_160->m_24;
    return value2;
}

int readImage(int text)
{
    int value;
    int value2;

    if (!cssGetTyped(text, 2, &value, &value2))
        value = 95;
    if (value == 95)
        value2 = 0;
    return value2;
}

int cssUpdate3(Css6 **object)
{
    int value;
    int value2;

    if (!cssGetList(object, 24, &value, &value2))
        value2 = (*object)->m_160->m_36;
    return value2;
}

int readMaximum(int text, int *unit)
{
    int result;
    int result2;
    int value3;
    int value;
    int value2;

    if (!cssFindProperty(text, 54, &value, &value2, &value3))
        value = 95;
    if (value == 95) {
        result = 0x7FFFFFFF;
        *unit = 0;
        return result;
    }
    result2 = value2;
    *unit = value3;
    return result2;
}

int cssUpdate4(int value, int *data)
{
    int result;
    int result2;
    int value4;
    int value2;
    int value3;

    if (!cssFindProperty(value, 53, &value2, &value3, &value4))
        value2 = 95;
    if (value2 == 95) {
        result = 0x7FFFFFFF;
        *data = 0;
        return result;
    }
    result2 = value3;
    *data = value4;
    return result2;
}

int readMinimum(int text, int *unit)
{
    int result;
    int result2;
    int value3;
    int value;
    int value2;

    result = cssFindProperty(text, 56, &value, &value2, &value3);
    if (!result) {
        *unit = result;
        return result;
    }
    result2 = value2;
    *unit = value3;
    return result2;
}

int cssUpdate5(int value, int *data)
{
    int result;
    int result2;
    int value4;
    int value2;
    int value3;

    result = cssFindProperty(value, 55, &value2, &value3, &value4);
    if (!result) {
        *data = result;
        return result;
    }
    result2 = value3;
    *data = value4;
    return result2;
}

int cssUpdate6(int value, int value2, int *data, int *data2, int *data3)
{
    int result;
    int value6;
    int value5;
    int value3;
    int value4;

    result = cssFindProperty(value, value2, &value3, &value4, &value5);
    if (!result)
        value3 = 14;
    value6 = value5;
    *data = value3;
    *data2 = value4;
    *data3 = value6;
    return result;
}

int readWidth(int text, int *unit)
{
    int result;
    int value3;
    int value;
    int value2;

    if (cssFindProperty(text, 42, &value, &value2, &value3) && value != 14) {
        result = value2;
        *unit = value3;
        return result;
    }
    if (cssFindProperty(text, 71, &value, &value2, &value3) && value != 14) {
        *unit = value3;
        return -value2;
    }
    *unit = 0;
    return 0;
}

int readHeight(int text, int *unit)
{
    int result;
    int value3;
    int value;
    int value2;

    if (cssFindProperty(text, 78, &value, &value2, &value3) && value != 14) {
        result = value2;
        *unit = value3;
        return result;
    }
    if (cssFindProperty(text, 19, &value, &value2, &value3) && value != 14) {
        *unit = value3;
        return -value2;
    }
    *unit = 0;
    return 0;
}

int style_z_index(int cursor, int *kind, int *value)
{
    int result;
    int value4;
    int value5;
    int value2;
    int value3;

    result = cssFindProperty(cursor, 96, &value2, &value3, 0);
    if (!result)
        value2 = 14;
    value4 = value2;
    if (value4 != 207)
        value3 = 0;
    value5 = value3;
    *kind = value4;
    *value = value5;
    return result;
}

int cssUpdate7(int value)
{
    int value2;
    int value3;

    if (cssFindProperty(value, 43, &value2, &value3, 0)) {
        if (value2 == 96)
            value3 = 0;
        value3 = 0;
    }
    return 0;
}

int cssUpdate8(int value)
{
    int value2;
    int value3;

    if (cssFindProperty(value, 84, &value2, &value3, 0)) {
        if (value2 == 96)
            value3 = 0;
        value3 = 0;
    }
    return 0;
}

void cssUpdate9(int value, int *data, int *data2)
{
    int value2;

    if (readAlignment(value) == 30) {
        *data = 0;
        *data2 = 0;
    } else {
        value2 = cssGetPair(value, 6, data, data2);
        if (!value2) {
            *data = value2;
            *data2 = value2;
        }
    }
}

int xmlNodeSkipped(Css7 **node)
{
    return (*node)->m_72 >> 1 & 1;
}

int cssIs2(Css8 *object, int value)
{
    nfCopy(object->m_24, value, 216);
    return 1;
}

int cssGet7(Css9 *object, int value)
{
    int value2;
    int result;

    value2 = object->m_1040[value];
    result = 0;
    if (value2) {
        browserSetField5(value2, 2);
        return 1;
    }
    return result;
}

int cssUpdate10(int value, int value2, int value3)
{
    Css10 data;

    data.m_4 = value;
    data.m_0 = 4107;
    data.m_16 = xmlGetField14();
    data.m_20 = value2;
    data.m_28 = value3;
    return cssCall2(value, &data);
}

int cssUpdate11(int value, int value2)
{
    Css10 data;

    data.m_0 = 4107;
    data.m_4 = value;
    data.m_16 = value2;
    data.m_20 = 10;
    data.m_28 = value2;
    return cssCall2(value, &data);
}

void cssCall3(int value)
{
    if (viewIsVisible(value))
        cssCall4(value);
}
