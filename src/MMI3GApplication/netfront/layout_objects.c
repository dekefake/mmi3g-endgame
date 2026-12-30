/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Pool Pool;
typedef struct Scan Scan;
typedef struct PageCursor PageCursor;
typedef struct CacheReqParams CacheReqParams;
typedef struct Layout2 Layout2;
typedef struct Placement Placement;
typedef struct Layout3 Layout3;
typedef struct Pool2 Pool2;
typedef struct StringPool StringPool;
typedef struct Layout4 Layout4;
typedef struct Selection Selection;
typedef struct Layout7 Layout7;
typedef struct Layout8 Layout8;
typedef struct Layout9 Layout9;
typedef struct Layout10 Layout10;
typedef struct Layout11 Layout11;
typedef struct Layout12 Layout12;
typedef struct Layout13 Layout13;
typedef struct Layout14 Layout14;
typedef struct Layout15 Layout15;
typedef struct Layout16 Layout16;
typedef struct Layout17 Layout17;
typedef struct Layout18 Layout18;
typedef struct Layout19 Layout19;
typedef struct LayoutWalkCtx LayoutWalkCtx;
typedef struct Layout20 Layout20;
typedef struct Layout21 Layout21;

struct Pool {
    int m_pad0[7];
    int m_28;
};

struct Scan {
    int m_0;
    char m_4[4];
    int m_8;
};

struct PageCursor {
    int m_0;
    int m_pad4;
    Layout20 *m_8;
};

struct CacheReqParams {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct Layout2 {
    int m_pad0[7];
    int *m_28;
    int m_pad32[7];
    int m_60;
};

struct Placement {
    int m_0;
    int m_4;
    int m_8;
    int m_pad12;
    int m_16;
    int m_20;
    int m_24;
    int m_pad28[2];
};

struct Layout3 {
    int m_pad0[10];
    int m_40;
};

struct Pool2 {
    int m_pad0[7];
    int *m_28;
};

struct StringPool {
    int m_pad0[4];
    short m_16;
};

struct Layout4 {
    int m_pad0[8];
    int m_32;
};

struct Selection {
    int m_0;
    int m_pad4[2];
    int m_12;
    int m_pad16[2];
};

struct Layout7 {
    int m_pad0[3];
    Layout8 *m_12;
    int m_pad16[74];
    char m_312[4];
};

struct Layout8 {
    int *m_0;
    int m_pad4[1503];
    int m_6016;
};

struct Layout9 {
    int m_pad0[13];
    Layout10 *m_52;
};

struct Layout10 {
    int m_0;
    int m_pad4[12];
    int m_52;
};

struct Layout11 {
    int m_pad0[32];
    int (*m_128)(Layout11 **);
};

struct Layout12 {
    int m_0;
    int m_pad4[5];
    int m_24;
};

struct Layout13 {
    int m_pad0[3];
    Layout14 *m_12;
};

struct Layout14 {
    int m_pad0[11];
    int m_44;
    int m_48;
};

struct Layout15 {
    int m_pad0[5];
    int m_20;
    int m_24;
};

struct Layout16 {
    int m_pad0[3];
    Layout21 *m_12;
    int m_16;
};

struct Layout17 {
    int m_0;
    int m_pad4[11];
    int m_48;
    int m_pad52[6];
};

struct Layout18 {
    int m_pad0[5];
    int m_20;
};

struct Layout19 {
    int m_pad0[2];
    int m_8;
};

struct LayoutWalkCtx {
    Layout19 *m_0;
    int m_4;
    int m_8;
};

struct Layout20 {
    int m_pad0;
    int m_4;
    int m_pad8;
    int m_12;
};

struct Layout21 {
    int m_pad0[15];
    int m_60;
};

extern void layoutCall11() __asm__("FUN_08b7d9a0");
void copyMemory(void *, void *, int) __asm__("FUN_08049910");
void layoutCall2(int, int) __asm__("FUN_08a4547c");
int shellLookupSlot(int, int, int) __asm__("FUN_08a459e0");
int nfFill(void *, int, int) __asm__("FUN_08a68268");
int itemOwner(int, int) __asm__("FUN_08a6c70c");
int poolWalkSubtree(int, int, int, void *, LayoutWalkCtx *, int) __asm__("FUN_08a6c9b4");
int cursorMove(int, int, PageCursor *) __asm__("FUN_08a6ce08");
void element_offset(int, int, int *, int *) __asm__("FUN_08ab790c");
int placeWith(int, int, int, int, int, Placement *, int) __asm__("FUN_08aba630");
int boxGetCaptionRect(Pool2 *, int, int) __asm__("FUN_08ac98a0");
int boxDeleteItem(StringPool *, int) __asm__("FUN_08ad2584");
void changeSelection(int, Selection *, int) __asm__("FUN_08ad483c");
int stringClose(int, int) __asm__("FUN_08aee820");
void rectOffset(int, int, int) __asm__("FUN_08aeefb8");
void Queue_post(int, void *) __asm__("FUN_08b024cc");
int poolLock(Pool *, int, int) __asm__("FUN_08b04cc8");
char *poolAt(StringPool *) __asm__("FUN_08b04d18");
int frameElement(int, int, int) __asm__("FUN_08b0dd60");
int docExecQuery(int, int, CacheReqParams *) __asm__("FUN_08b1e604");
int engineExtDispatch(int, int, int) __asm__("FUN_08b40dbc");
void layoutCall5(int) __asm__("FUN_08b4bb04");
int contextFail(void *, int) __asm__("FUN_08b5a89c");
int layoutCall6(int) __asm__("FUN_08b5c6bc");
int layoutCall7(int) __asm__("FUN_08b5c7c8");
int layoutCall8(Layout14 *) __asm__("FUN_08b6a828");
int layoutCall9(int) __asm__("FUN_08b75a40");
int layoutCall10(int, int) __asm__("FUN_08b75aec");
void style_TextRef_lock3(int, int) __asm__("FUN_08b8fa20");
int bufferFinish(int, int) __asm__("FUN_08b8fa50");
int bufferAddHex(int, int, int) __asm__("FUN_08b8fd6c");
int bufferAddOctal(int, int, int) __asm__("FUN_08b8fe1c");

int scanBegin(Pool *pool, int first, Scan *scan) __asm__("FUN_08a6c1d8");
int layoutGet(int value, PageCursor *data) __asm__("FUN_08a6ce78");
int layoutGet2(int value, PageCursor *data) __asm__("FUN_08a6cefc");
int layoutGet3(int value, PageCursor *data) __asm__("FUN_08a6cf28");
int transferSetName(Pool **transfer, int name) __asm__("FUN_08a6f288");
int layoutUpdate(int value, int value2, int value3, int value4) __asm__("FUN_08a8dc50");
void layoutCall(Layout2 *object) __asm__("FUN_08a95798");
void lineOffset(int heap, int line, int rect) __asm__("FUN_08ab79bc");
int layoutUpdate2(int value, int value2, int value3, int value4, int value5, int value6) __asm__("FUN_08abb59c");
int layoutUpdate3(int value, int value2, int value3, int value4, int value5, int value6) __asm__("FUN_08abb5fc");
int layoutUpdate4(int value, int value2, int value3, int value4, int value5, int value6) __asm__("FUN_08abb65c");
int layoutUpdate5(int value, int value2, int value3, int value4, int value5, int value6) __asm__("FUN_08abb6bc");
int layoutUpdate6(int value, int value2, int value3, int value4, int value5, int value6) __asm__("FUN_08abb780");
int layoutUpdate7(int value, int value2, int value3, int value4, int value5, int value6) __asm__("FUN_08abb7e0");
int layoutGet4(Layout3 *object, int value) __asm__("FUN_08ac3728");
int layoutGet5(Pool2 *object, int value, int value2) __asm__("FUN_08ac992c");
int detachBox(StringPool *heap) __asm__("FUN_08ad25b4");
void setSelection(int heap, int selection) __asm__("FUN_08ad4948");
int stringCopy(int string) __asm__("FUN_08aeea40");
int layoutSet(CacheReqParams *object, int value, int value2, int value3, int value4) __asm__("FUN_08aeeb40");
void layoutCall3(int value, int value2) __asm__("FUN_08aeeb78");
int regionIsEmpty(Pool **region) __asm__("FUN_08aef1fc");
void layoutCall4(Layout7 *object) __asm__("FUN_08b41420");
int layoutSet2(Layout9 *object) __asm__("FUN_08b415fc");
int layoutGet6(int value) __asm__("FUN_08b5e42c");
int layoutGet7(int value, int value2) __asm__("FUN_08b5e668");
int layoutDispatch(Layout11 **object) __asm__("FUN_08b60390");
int layoutIs(Layout12 *object, int *data) __asm__("FUN_08b61f28");
int layoutGet8(int value, int value2, int value3, int value4) __asm__("FUN_08b639e4");
int layoutGet9(Layout13 *object) __asm__("FUN_08b6b320");
int layoutGet10(int value) __asm__("FUN_08b75b4c");
int layoutRelease(Layout15 *object) __asm__("FUN_08b77490");
int layoutUpdate8(Layout16 *object) __asm__("FUN_08b78970");
void layoutRelease2(Layout18 *object) __asm__("FUN_08b792d4");
int layoutUpdate9(Layout19 *object, int value, int value2) __asm__("FUN_08b7da70");
int layoutGet11(int value, int value2) __asm__("FUN_08b8fdcc");
int layoutGet12(int value, int value2) __asm__("FUN_08b8fe7c");

int scanBegin(Pool *pool, int first, Scan *scan)
{
    int value;
    int result;

    nfFill(scan, 0, 12);
    value = pool->m_28;
    result = 0;
    if (value) {
        if (!first)
            first = value;
        scan->m_0 = first;
        scan->m_8 = poolLock(pool, first, scan->m_4);
        return 1;
    }
    return result;
}

int layoutGet(int value, PageCursor *data)
{
    int value2;

    value2 = data->m_8->m_4;
    if (value2)
        return cursorMove(value, value2, data);
    return 0;
}

int layoutGet2(int value, PageCursor *data)
{
    int value2;

    value2 = data->m_8->m_12;
    if (value2)
        return cursorMove(value, value2, data);
    return 0;
}

int layoutGet3(int value, PageCursor *data)
{
    int value2;

    value2 = itemOwner(value, data->m_0);
    if (value2)
        return cursorMove(value, value2, data);
    return 0;
}

int transferSetName(Pool **transfer, int name)
{
    Pool *item;
    int value;
    int result;

    item = *transfer;
    value = item->m_28;
    if (value)
        result = stringClose(value, -1);
    item->m_28 = name;
    return result;
}

int layoutUpdate(int value, int value2, int value3, int value4)
{
    CacheReqParams data;

    data.m_0 = 2;
    data.m_8 = value3;
    data.m_12 = value4;
    data.m_4 = value2;
    return docExecQuery(value, 0, &data);
}

void layoutCall(Layout2 *object)
{
    int value;

    value = shellLookupSlot(*object->m_28, 30000, object->m_60);
    if (value)
        layoutCall2(*object->m_28, value);
}

void lineOffset(int heap, int line, int rect)
{
    int value;
    int value2;

    element_offset(heap, line, &value, &value2);
    rectOffset(rect, value, value2);
}

int layoutUpdate2(int value, int value2, int value3, int value4, int value5, int value6)
{
    Placement data;

    nfFill(&data, 0, 36);
    data.m_0 = value5;
    return placeWith(value, value2, value3, 0, value4, &data, value6);
}

int layoutUpdate3(int value, int value2, int value3, int value4, int value5, int value6)
{
    Placement data;

    nfFill(&data, 0, 36);
    data.m_16 = value5;
    return placeWith(value, value2, value3, 0, value4, &data, value6);
}

int layoutUpdate4(int value, int value2, int value3, int value4, int value5, int value6)
{
    Placement data;

    nfFill(&data, 0, 36);
    data.m_4 = value5;
    return placeWith(value, value2, value3, 0, value4, &data, value6);
}

int layoutUpdate5(int value, int value2, int value3, int value4, int value5, int value6)
{
    Placement data;

    nfFill(&data, 0, 36);
    data.m_8 = value5;
    return placeWith(value, value2, value3, 0, value4, &data, value6);
}

int layoutUpdate6(int value, int value2, int value3, int value4, int value5, int value6)
{
    Placement data;

    nfFill(&data, 0, 36);
    data.m_20 = value5;
    return placeWith(value, value2, value3, 0, value4, &data, value6);
}

int layoutUpdate7(int value, int value2, int value3, int value4, int value5, int value6)
{
    Placement data;

    nfFill(&data, 0, 36);
    data.m_24 = value5;
    return placeWith(value, value2, value3, 0, value4, &data, value6);
}

int layoutGet4(Layout3 *object, int value)
{
    return engineExtDispatch(object->m_40 + 4656, value, 0) == 0;
}

int layoutGet5(Pool2 *object, int value, int value2)
{
    int value3;

    value3 = frameElement(*object->m_28, value, 0);
    if (value3)
        return boxGetCaptionRect(object, value3, value2);
    return 0;
}

int detachBox(StringPool *heap)
{
    char *item;
    int value;
    int value2;

    item = poolAt(heap);
    value = heap->m_16;
    value2 = ((Layout4 *)(item + value))->m_32;
    if (value2)
        return boxDeleteItem(heap, value2);
    return item + value;
}

void setSelection(int heap, int selection)
{
    Selection data;

    data.m_0 = 0;
    data.m_12 = 0;
    changeSelection(heap, &data, selection);
}

int stringCopy(int string)
{
    stringClose(string, 1);
    return string;
}

int layoutSet(CacheReqParams *object, int value, int value2, int value3, int value4)
{
    object->m_0 = value;
    object->m_4 = value2;
    object->m_8 = value3 - value;
    object->m_12 = value4 - value2;
    return 1;
}

void layoutCall3(int value, int value2)
{
    int data[4];

    copyMemory(data, value, 16);
    copyMemory(value, value2, 16);
    copyMemory(value2, data, 16);
}

int regionIsEmpty(Pool **region)
{
    return !(*region)->m_28;
}

void layoutCall4(Layout7 *object)
{
    Layout8 *item;
    int value;

    item = object->m_12;
    layoutCall5(object->m_312);
    value = shellLookupSlot(*item->m_0, 20001, item->m_6016);
    if (value)
        layoutCall2(*item->m_0, value);
}

int layoutSet2(Layout9 *object)
{
    Layout10 *item;
    int value;

    item = object->m_52;
    value = item->m_0;
    item->m_52 = 0;
    item->m_0 = value | 8;
    return 0;
}

int layoutGet6(int value)
{
    if (layoutCall6(value))
        return layoutCall7(value);
    return -1;
}

int layoutGet7(int value, int value2)
{
    int result;

    result = 0x7FFFFFFF;
    if (value == 0x7FFFFFFF || value2 == 0x7FFFFFFF)
        return result;
    return value - value2;
}

int layoutDispatch(Layout11 **object)
{
    int (*value)(Layout11 **);
    int result;

    value = (*object)->m_128;
    if (value) {
        result = value(object);
        if (!result)
            return contextFail(object, 0);
        return result;
    }
}

int layoutIs(Layout12 *object, int *data)
{
    if (object->m_0 == 20 && object->m_24 == *data)
        return 1;
    return 0;
}

int layoutGet8(int value, int value2, int value3, int value4)
{
    if (value > 586)
        value = 586;
    return 0x36EE80 * value + 60000 * value2 + 1000 * value3 + value4;
}

int layoutGet9(Layout13 *object)
{
    Layout14 *item;

    item = object->m_12;
    if (!(item->m_44 & 16) && item->m_48 != 7)
        return layoutCall8(item);
    return 0x7FFFFFFF;
}

int layoutGet10(int value)
{
    int value2;

    value2 = layoutCall9(value);
    if (value2)
        return layoutCall10(value, value2);
    return 1;
}

int layoutRelease(Layout15 *object)
{
    int value;
    int result;
    int value2;

    value = object->m_20;
    if (value)
        result = stringClose(value, -1);
    value2 = object->m_24;
    if (value2)
        return stringClose(value2, -1);
    return result;
}

int layoutUpdate8(Layout16 *object)
{
    Layout17 data;

    if (!object->m_12 || !object->m_16)
        return 0;
    data.m_48 = object->m_16;
    data.m_0 = 4130;
    Queue_post(object->m_12->m_60, &data);
    return 1;
}

void layoutRelease2(Layout18 *object)
{
    int value;

    value = object->m_20;
    if (value)
        stringClose(value, -1);
}

int layoutUpdate9(Layout19 *object, int value, int value2)
{
    LayoutWalkCtx data;

    data.m_4 = value;
    data.m_8 = value2;
    data.m_0 = object;
    return poolWalkSubtree(object->m_8, 1, value, layoutCall11, &data, 0) == 0;
}

int layoutGet11(int value, int value2)
{
    int result;
    int data[2];

    style_TextRef_lock3(value, data);
    result = bufferAddHex(value, data, value2);
    bufferFinish(value, data);
    return result;
}

int layoutGet12(int value, int value2)
{
    int result;
    int data[2];

    style_TextRef_lock3(value, data);
    result = bufferAddOctal(value, data, value2);
    bufferFinish(value, data);
    return result;
}
