/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct NodeList NodeList;
typedef struct Page Page;
typedef struct Page2 Page2;
typedef struct Page3 Page3;
typedef struct Page4 Page4;
typedef struct Page5 Page5;
typedef struct CaptionInfo CaptionInfo;
typedef struct Page6 Page6;
typedef struct Page7 Page7;
typedef struct Page8 Page8;
typedef struct Page9 Page9;
typedef struct Page10 Page10;

struct NodeList {
    void **m_0;
    void **m_4;
};

struct Page {
    int m_pad0;
    int (*m_4)(Page *, int, int);
};

struct Page2 {
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

struct Page3 {
    int m_pad0[3];
    int m_12;
    int m_16;
};

struct Page4 {
    int m_pad0;
    Page5 **m_4;
};

struct Page5 {
    int m_pad0[9];
    int m_36;
};

struct CaptionInfo {
    int m_0;
    int m_4;
    int m_8;
    char m_12[16];
    int m_28;
};

struct Page6 {
    int m_pad0[26];
    Page7 *m_104;
};

struct Page7 {
    int m_pad0;
    int (*m_4)(Page7 *);
};

struct Page8 {
    int m_pad0[26];
    Page10 *m_104;
};

struct Page9 {
    int m_pad0;
    int m_4;
    int m_pad8[9];
    int m_44;
    int m_pad48[21];
    int (*m_132)(int, int, int *, int *, int);
};

struct Page10 {
    int m_pad0[2];
    int (*m_8)(Page10 *);
};

int scrollBarGetPos(int) __asm__("FUN_08a376a0");
void Reply_init(int) __asm__("FUN_08a46738");
int pageCall(int, Page2 *) __asm__("FUN_08a74460");
void memorySourceFree(int *) __asm__("FUN_08a758a0");
void nodeFree(int, int **) __asm__("FUN_08aa5098");
int Dom_extractPair(int, int, int *, int ***) __asm__("FUN_08aa5288");
int RectSet(int, int, int, int, int) __asm__("FUN_08aeeb24");
void TextRef_release2(int) __asm__("FUN_08b03ec4");
int objectProtect(int, int, int) __asm__("FUN_08bd5d68");
void pageCall3(int ***) __asm__("FUN_08be2f54");
void pageCall4(int ***) __asm__("FUN_08be2fac");

int pageGet(int value) __asm__("FUN_08a38040");
void listCleared(NodeList *list, void **node, int mode) __asm__("FUN_08a48d90");
int pageDispatch(Page *object, int value) __asm__("FUN_08a49bd8");
int pageGet2(int value) __asm__("FUN_08a72d88");
int pageUpdate(int value, int value2, int value3, int value4) __asm__("FUN_08a7455c");
void lockDestroy(int *lock) __asm__("FUN_08a758d0");
void actionDropArea(int value, int value2, Page3 *data) __asm__("FUN_08a83710");
void pageCall2(Page4 *object, int value) __asm__("FUN_08a942f8");
void domCallback16(int value, int value2) __asm__("FUN_08aa554c");
int pageGet3(int value, int value2) __asm__("FUN_08aa576c");
int js_script_free(int ***script) __asm__("FUN_08aa6244");
int captionInit(CaptionInfo *info, int size) __asm__("FUN_08ac8164");
void pageDispatch2(Page6 *object) __asm__("FUN_08bab278");
int pageDispatch3(Page8 *object) __asm__("FUN_08bab354");
int pageDispatch4(Page9 *object, int *data, int *data2, int value) __asm__("FUN_08bb8454");

int pageGet(int value)
{
    int result;

    result = 0;
    if (!scrollBarGetPos(value))
        result = 16;
    return result;
}

void listCleared(NodeList *list, void **node, int mode)
{
    void **item;
    void **item2;
    void **item3;

    if (mode) {
        *node = list->m_0;
        item = list->m_4;
        list->m_0 = node;
        if (!item)
            list->m_4 = node;
    } else {
        item2 = list->m_4;
        if (item2)
            *item2 = node;
        item3 = list->m_0;
        list->m_4 = node;
        if (!item3)
            list->m_0 = node;
    }
}

int pageDispatch(Page *object, int value)
{
    int data[5];

    Reply_init(data);
    return object->m_4(object, value, data);
}

int pageGet2(int value)
{
    int result;

    result = 0;
    if (!(value != 74 && value != 78) || value == 79 || value == 75)
        result = 1;
    return result;
}

int pageUpdate(int value, int value2, int value3, int value4)
{
    Page2 data;

    data.m_4 = 2;
    data.m_8 = value2;
    data.m_12 = value3;
    data.m_16 = value4;
    return pageCall(value, &data);
}

void lockDestroy(int *lock)
{
    if (*lock & 4)
        memorySourceFree(lock);
}

void actionDropArea(int value, int value2, Page3 *data)
{
    int value3;

    value3 = data->m_12;
    if (value3)
        TextRef_release2(value3);
    data->m_12 = 0;
    data->m_16 = 0;
}

void pageCall2(Page4 *object, int value)
{
    Page5 **item;

    item = object->m_4;
    if (item)
        objectProtect((*item)->m_36, value, -1);
}

void domCallback16(int value, int value2)
{
    int value3;
    int **value4;

    Dom_extractPair(value, value2, &value3, &value4);
    nodeFree(value3, value4);
}

int pageGet3(int value, int value2)
{
    int value3;
    int **value4;

    Dom_extractPair(value, value2, &value3, &value4);
    return **value4;
}

int js_script_free(int ***script)
{
    int *item;
    int value;

    item = **script;
    pageCall3(script);
    pageCall4(script);
    value = *item;
    *item = value | 4;
    return value | 4;
}

int captionInit(CaptionInfo *info, int size)
{
    int result;

    info->m_0 = size & 96;
    info->m_8 = 0x7FFFFFFF;
    info->m_4 = 0x80000000;
    result = RectSet(info->m_12, 0, 0, 0, 0);
    info->m_28 = 0;
    return result;
}

void pageDispatch2(Page6 *object)
{
    Page7 *item;
    int (*value)(Page7 *);

    item = object->m_104;
    if (item) {
        value = item->m_4;
        if (value)
            value(item);
    }
}

int pageDispatch3(Page8 *object)
{
    if (!object->m_104 || !object->m_104->m_8)
        return 0;
    return object->m_104->m_8(object->m_104);
}

int pageDispatch4(Page9 *object, int *data, int *data2, int value)
{
    int result;
    int (*value4)(int, int, int *, int *, int);
    int value3;
    int value2;

    value2 = 0;
    value3 = 0;
    result = 0;
    value4 = object->m_132;
    if (value4)
        result = value4(object->m_4, object->m_44, &value3, &value2, value);
    if (value) {
        if (data)
            *data = value3;
        if (data2)
            *data2 = value2;
    }
    return result;
}
