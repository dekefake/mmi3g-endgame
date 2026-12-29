/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Pagedstore Pagedstore;
typedef struct ChunkTable ChunkTable;
typedef struct Pagedstore2 Pagedstore2;
typedef struct Pagedstore3 Pagedstore3;
typedef struct Pagedstore4 Pagedstore4;
typedef struct Pagedstore9 Pagedstore9;
typedef struct Pagedstore10 Pagedstore10;
typedef struct Pagedstore11 Pagedstore11;
typedef struct Pagedstore12 Pagedstore12;
typedef struct Pagedstore13 Pagedstore13;
typedef struct Pagedstore14 Pagedstore14;
typedef struct Pagedstore15 Pagedstore15;
typedef struct Pagedstore16 Pagedstore16;

struct Pagedstore {
    int m_pad0[6];
    int m_24;
};

struct ChunkTable {
    int m_pad0[5];
    int m_20;
};

struct Pagedstore2 {
    Pagedstore3 *m_0;
    Pagedstore15 **m_4;
};

struct Pagedstore3 {
    int m_pad0[1579];
    int *m_6316;
};

struct Pagedstore4 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct Pagedstore9 {
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad12[22];
};

struct Pagedstore10 {
    int m_pad0[10];
    Pagedstore12 ****m_40;
};

struct Pagedstore11 {
    int m_0;
    int m_4;
};

struct Pagedstore12 {
    int m_pad0[7];
    int m_28;
};

struct Pagedstore13 {
    int m_pad0[3];
    int m_12;
    int m_16;
    int m_pad20[2];
    char m_28[4];
};

struct Pagedstore14 {
    int m_0;
    int m_pad4[2];
    int m_12;
};

struct Pagedstore15 {
    int m_pad0[11];
    Pagedstore16 *m_44;
};

struct Pagedstore16 {
    int m_pad0[14];
    int m_56;
};

int entryRecord(void *, int) __asm__("FUN_08a6afb8");
int poolTake(int, int) __asm__("FUN_08a6b658");
void nf_node_detach(void *, int) __asm__("FUN_08a6c448");
int streamProbe(void *) __asm__("FUN_08a71ee4");
int dom_same_origin(int, int, int) __asm__("FUN_08a95900");
int uriParseInput(Pagedstore9 *, int, int, int, int) __asm__("FUN_08af3f88");
void filterInfoInit(int, Pagedstore9 *) __asm__("FUN_08af4184");
void ViewMetrics_paint(int, int, void *, void *) __asm__("FUN_08b022d4");
int pagedstoreCall(int, int, int, int) __asm__("FUN_08b027b8");
void nfFree2(int) __asm__("FUN_08b03e10");
Pagedstore14 *poolAt(int, int) __asm__("FUN_08b04d18");
int ChunkTable_freeChunk(ChunkTable *, int) __asm__("FUN_08b04e58");
int pagedstoreCall2(int) __asm__("FUN_08c00974");

void pagedstoreRelease(Pagedstore *object) __asm__("FUN_08a1fadc");
int pagedstoreIs(int value, int value2, int value3) __asm__("FUN_08a56354");
int arrayPop(ChunkTable *array) __asm__("FUN_08a6b044");
int pagedstoreGet(int value) __asm__("FUN_08a6b894");
void nodeSetRoot(Pagedstore *pool, int node) __asm__("FUN_08a6c6dc");
int itemOwner(int heap, int item) __asm__("FUN_08a6c70c");
int pagedstoreGet2(Pagedstore2 **object, int value) __asm__("FUN_08a959a4");
int pagedstoreGet3(Pagedstore4 *object, Pagedstore4 *data) __asm__("FUN_08aeebe0");
int rectContains(Pagedstore4 *rect, int value, int value2) __asm__("FUN_08aeec14");
int RectContains(Pagedstore4 *object, Pagedstore4 *data) __asm__("FUN_08aeec44");
int filterIterSeek(int iter, int position, int *start, int *end, int mode) __asm__("FUN_08af444c");
int pagedstoreGet4(int value, int value2) __asm__("FUN_08b02a54");
int transferCallback15(Pagedstore10 *object, Pagedstore11 *data) __asm__("FUN_08b0796c");
int pagedstoreGet5(Pagedstore13 *object) __asm__("FUN_08b0a78c");

void pagedstoreRelease(Pagedstore *object)
{
    int value;

    if (object) {
        value = object->m_24;
        if (value) {
            nfFree2(value);
            object->m_24 = 0;
        }
    }
}

int pagedstoreIs(int value, int value2, int value3)
{
    return value2 == value3;
}

int arrayPop(ChunkTable *array)
{
    int value;
    int result;

    value = array->m_20;
    array->m_20 = value - 1;
    result = entryRecord(array, value - 1);
    if (!(result & 4095))
        return ChunkTable_freeChunk(array, result);
    return result;
}

int pagedstoreGet(int value)
{
    int value2;

    return poolTake(value, &value2);
}

void nodeSetRoot(Pagedstore *pool, int node)
{
    int value;

    value = pool->m_24;
    if (value)
        nf_node_detach(pool, value);
    pool->m_24 = node;
}

int itemOwner(int heap, int item)
{
    int value;
    int result;

    value = poolAt(heap, item)->m_12;
    result = 0;
    if (value)
        return poolAt(heap, value)->m_0;
    return result;
}

int pagedstoreGet2(Pagedstore2 **object, int value)
{
    Pagedstore2 *item;
    Pagedstore3 *item2;
    int value2;

    item = *object;
    item2 = item->m_0;
    value2 = (*item->m_4)->m_44->m_56;
    if (value2)
        return dom_same_origin(*item2->m_6316 + 60, value, value2);
    return 1;
}

int pagedstoreGet3(Pagedstore4 *object, Pagedstore4 *data)
{
    int result;

    result = 0;
    if (object->m_0 == data->m_0 && object->m_4 == data->m_4 && object->m_8 == data->m_8 && object->m_12 == data->m_12)
        result = 1;
    return result;
}

int rectContains(Pagedstore4 *rect, int value, int value2)
{
    int result;
    int value3;
    int value4;

    result = 0;
    value3 = rect->m_0;
    if (value3 <= value && value < rect->m_8 + value3) {
        value4 = rect->m_4;
        if (value4 <= value2 && value2 < rect->m_12 + value4)
            result = 1;
    }
    return result;
}

int RectContains(Pagedstore4 *object, Pagedstore4 *data)
{
    int result;
    int value;
    int value2;
    int value3;
    int value4;

    result = 0;
    value = object->m_0;
    value2 = data->m_0;
    if (value <= value2 && value2 + data->m_8 <= object->m_8 + value) {
        value3 = object->m_4;
        value4 = data->m_4;
        if (value3 <= value4 && value4 + data->m_12 <= object->m_12 + value3)
            result = 1;
    }
    return result;
}

int filterIterSeek(int iter, int position, int *start, int *end, int mode)
{
    Pagedstore9 data;

    filterInfoInit(iter, &data);
    uriParseInput(&data, position, 0, mode, 0);
    if (start)
        *start = data.m_8;
    if (end)
        *end = data.m_4;
    if (!mode)
        return data.m_8;
    return data.m_4;
}

int pagedstoreGet4(int value, int value2)
{
    int value3;
    int value4;

    ViewMetrics_paint(value, value2, &value3, &value4);
    return pagedstoreCall(value, value3, value4, 1);
}

int transferCallback15(Pagedstore10 *object, Pagedstore11 *data)
{
    int result;
    Pagedstore12 ****item;

    result = -5;
    item = object->m_40;
    if (item) {
        data->m_0 = (***item)->m_28;
        data->m_4 = streamProbe(object->m_40);
        return 0;
    }
    return result;
}

int pagedstoreGet5(Pagedstore13 *object)
{
    if (object->m_12 && object->m_16)
        return pagedstoreCall2(object->m_28);
    return -8;
}
