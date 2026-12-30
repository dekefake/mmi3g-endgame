/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct Browser Browser;
typedef struct Browser2 Browser2;
typedef struct Browser3 Browser3;
typedef struct Browser4 Browser4;
typedef struct Browser5 Browser5;
typedef struct Browser7 Browser7;
typedef struct StorePool StorePool;

struct Browser {
    int m_pad0[5];
    int m_20[2];
    int m_28[1];
};

struct Browser2 {
    int m_pad0[10561];
    int m_42244[1];
};

struct Browser3 {
    int m_pad0[40];
    int m_160;
};

struct Browser4 {
    int m_pad0[40];
    Browser5 *m_160;
};

struct Browser5 {
    int m_pad0[1492];
    int m_5968;
};

struct Browser7 {
    int m_pad0;
    StorePool *m_4;
    char m_pad8[2];
    short m_10;
};

struct StorePool {
    int m_pad0[4];
    short m_16;
};

int browserCall(int, int) __asm__("FUN_08a42ff0");
int View_setModeFlags(int, int) __asm__("FUN_08a43464");
char *poolLock(StorePool *, int, int) __asm__("FUN_08b04cc8");
int nf_memory_from2(int) __asm__("FUN_08b8f718");

int browserSet(Browser *object, int value, int *data) __asm__("FUN_08a15b1c");
int fontResolveCharset(Browser2 **ctx, int charset) __asm__("FUN_08a1fd30");
int Engine_pageUrl(int engine, Browser3 *page) __asm__("FUN_08a431b4");
int Engine_pageTitle(int engine, Browser4 *page) __asm__("FUN_08a431e0");
int Engine_setZoom(int engine, Browser3 *id) __asm__("FUN_08a434c4");
int browserUpdate(Browser7 *object, int value) __asm__("FUN_08a49448");

int browserSet(Browser *object, int value, int *data)
{
    if (data)
        *data = object->m_28[value];
    return object->m_20[value];
}

int fontResolveCharset(Browser2 **ctx, int charset)
{
    return (*ctx)->m_42244[charset];
}

int Engine_pageUrl(int engine, Browser3 *page)
{
    if (page)
        return browserCall(engine, page->m_160);
    return 0;
}

int Engine_pageTitle(int engine, Browser4 *page)
{
    Browser5 *item;
    int value;

    if (page) {
        item = page->m_160;
        if (item) {
            value = item->m_5968;
            if (value)
                return nf_memory_from2(value);
            return 0;
        }
        return 0;
    }
    return 0;
}

int Engine_setZoom(int engine, Browser3 *id)
{
    if (id)
        return View_setModeFlags(engine, id->m_160);
    return 0;
}

int browserUpdate(Browser7 *object, int value)
{
    int result;

    result = (int)(poolLock(object->m_4, value, 0) + object->m_4->m_16);
    object->m_10++;
    return result;
}
