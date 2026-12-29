/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ResourceRef;
struct ResourceData;
struct TransformHost;

struct Browser {
    char m_pad0[45192];
    char m_scripts[1];
    char m_padb089[43];
    char m_timers[1];
    char m_padb0b5[251];
    char m_frames[1];
};

struct Sniffer {
    char m_pad0[12];
    struct ResourceRef *m_resource;
};

struct ResourceRef {
    struct ResourceData *m_data;
};

struct ResourceData {
    void *m_connection;
};

struct Texts {
    void *m_first;
    void *m_second;
    int m_f8;
    int m_f12;
    int m_f16;
    void *m_handle;
};

struct Entry12 {
    int m_f0;
    char m_pad4[8];
};

struct Transform {
    struct TransformHost *m_host;
    char m_pad4[4];
    int m_kind;
    char m_padc[4];
    int m_flags;
    char m_pad14[4];
    int m_time;
    char m_pad1c[8];
    int m_startTime;
    char m_pad28[12];
    int m_x;
    int m_y;
    int m_mode;
};

struct TransformOps {
    char m_pad0[40];
    int (*m_apply)();
};

extern int g_unicodeFlags[] __asm__("d_097784b8");
extern char g_normalName[] __asm__("s_09795400");
extern char g_monospaceName[] __asm__("s_09795408");
extern char g_preName[] __asm__("d_097a5ed4");
extern char g_preLineName[] __asm__("s_09795414");
extern char g_nowrapName[] __asm__("s_0979541c");
extern char g_preWrapName[] __asm__("s_09795424");
extern char g_inheritName[] __asm__("s_09795430");
extern char g_autoName[] __asm__("s_0977da18");
extern char g_fixedName[] __asm__("s_0977d8d8");
extern char g_scrollName[] __asm__("s_0979543c");
extern char g_visibleName[] __asm__("s_09795444");
extern char g_allName[] __asm__("d_0977d138");
extern char g_bothName[] __asm__("s_0977da10");
extern char g_noneName[] __asm__("s_0977d320");
extern struct Entry12 g_alignNames[] __asm__("d_09794f14");

int snifferDetect(struct Sniffer *sniffer, int isFirst, int isLast) __asm__("FUN_08a72dbc");
int pageIsClosing(void) __asm__("FUN_08bf04f4");
int responseType(void *connection) __asm__("FUN_08a6f888");
void browserStop(void) __asm__("FUN_08bf0ed8");
void framesFree(void *frames) __asm__("FUN_08c20eb8");
void timersFree(void *timers) __asm__("FUN_08c1f688");
int scriptsFree(void *scripts) __asm__("FUN_08c1fdc0");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
int parseUnsigned(const char *text, int size, char **end, int *rest, int base, int mode) __asm__("FUN_08a690fc");
int unicodeIsExtraLetter(int character) __asm__("FUN_08ba1360");
int unicodeIsExtraMark(int character) __asm__("FUN_08ba13a0");
int nfEqualNoCase(const char *text, int size, const char *other, int length) __asm__("FUN_08a68d70");
struct TransformOps *transformFind(struct TransformHost *host, int kind) __asm__("FUN_08ba1d20");
struct Entry12 *alignFind(const char *name, int size) __asm__("FUN_08b9456c");

int snifferRun(struct Sniffer *sniffer, int isFirst, int isLast) __asm__("FUN_08b9fc78");
int browserShutdown(struct Browser *browser) __asm__("FUN_08b9ff7c");
void textsInit(struct Texts *texts, int isNew) __asm__("FUN_08b9ffe4");
int parseCount(const char *text, int size, char **end, int *rest) __asm__("FUN_08ba0080");
int unicodeIsLetter(int character) __asm__("FUN_08ba13e0");
int unicodeIsMark(int character) __asm__("FUN_08ba141c");
int whiteSpaceFromName(const char *name, int size) __asm__("FUN_08ba1a64");
int overflowFromName(const char *name, int size, int isInner) __asm__("FUN_08ba1b2c");
int clearFromName(const char *name, int size) __asm__("FUN_08ba1c8c");
int transformMove(struct Transform *transform, int x, int y, int mode) __asm__("FUN_08ba218c");
int transformScale(struct Transform *transform, int x, int y) __asm__("FUN_08ba21b0");
int transformApply(struct Transform *transform, int kind) __asm__("FUN_08ba2638");
struct Entry12 *alignGet(void *unused, void *unused2, const char *name, int index) __asm__("FUN_08ba7e54");

int snifferRun(struct Sniffer *sniffer, int isFirst, int isLast)
{
    int type;
    int result2;
    int result = snifferDetect(sniffer, isFirst, isLast);

    if (!pageIsClosing()) {
        type = responseType(sniffer->m_resource->m_data->m_connection);
        result2 = type;
        if (type == 39 || type == 43 || type == 44)
            return result2;
    }
    return result;
}

int browserShutdown(struct Browser *browser)
{
    if (!pageIsClosing())
        browserStop();
    framesFree(browser->m_frames);
    timersFree(browser->m_timers);
    return scriptsFree(browser->m_scripts);
}

void textsInit(struct Texts *texts, int isNew)
{
    void *first;
    void *second;
    void *handle;

    if (!isNew) {
        first = texts->m_first;
        if (texts->m_first)
            stringClose(first, -1);
        second = texts->m_second;
        if (texts->m_second)
            stringClose(second, -1);
        handle = texts->m_handle;
        if (texts->m_handle)
            nfFreeHandle(handle);
    }
    texts->m_first = 0;
    texts->m_second = 0;
    texts->m_f12 = 0;
    texts->m_f8 = 0;
    texts->m_f16 = 0;
    texts->m_handle = 0;
}

int parseCount(const char *text, int size, char **end, int *rest)
{
    int value = parseUnsigned(text, size, end, rest, 10, 0);

    if (value < 0)
        return 2147483647;
    return value;
}

int unicodeIsLetter(int character)
{
    return (g_unicodeFlags[character] & 16) || unicodeIsExtraLetter(character);
}

int unicodeIsMark(int character)
{
    return (g_unicodeFlags[character] & 16) || unicodeIsExtraMark(character);
}

int whiteSpaceFromName(const char *name, int size)
{
    if (nfEqualNoCase(name, size, g_normalName, 6) || nfEqualNoCase(name, size, g_monospaceName, 9))
        return 85;
    if (nfEqualNoCase(name, size, g_preName, 3))
        return 151;
    if (nfEqualNoCase(name, size, g_preLineName, 7))
        return 148;
    if (nfEqualNoCase(name, size, g_nowrapName, 6))
        return 22;
    if (nfEqualNoCase(name, size, g_preWrapName, 9))
        return 147;
    if (nfEqualNoCase(name, size, g_inheritName, 8))
        return 15;
    return 207;
}

int overflowFromName(const char *name, int size, int isInner)
{
    if (nfEqualNoCase(name, size, g_autoName, 4)) {
        if (isInner)
            return 184;
        return 74;
    }
    if (nfEqualNoCase(name, size, g_fixedName, 5)) {
        if (isInner)
            return 185;
        return 116;
    }
    if (nfEqualNoCase(name, size, g_scrollName, 6)) {
        if (isInner)
            return 182;
        return 25;
    }
    if (nfEqualNoCase(name, size, g_visibleName, 7))
        return 69;
    return 207;
}

int clearFromName(const char *name, int size)
{
    if (nfEqualNoCase(name, size, g_autoName, 4))
        return 74;
    if (nfEqualNoCase(name, size, g_fixedName, 5))
        return 116;
    if (nfEqualNoCase(name, size, g_allName, 3))
        return 21;
    if (nfEqualNoCase(name, size, g_bothName, 4))
        return 21;
    if (nfEqualNoCase(name, size, g_noneName, 4))
        return 95;
    return 207;
}

int transformMove(struct Transform *transform, int x, int y, int mode)
{
    int flags = (transform->m_flags & ~3) | 6;
    int time = transform->m_time;

    transform->m_x = x;
    transform->m_y = y;
    transform->m_mode = mode;
    transform->m_flags = flags;
    transform->m_startTime = time;
    return flags;
}

int transformScale(struct Transform *transform, int x, int y)
{
    int flags = transform->m_flags | 7;
    int time = transform->m_time;

    transform->m_x = x;
    transform->m_y = y;
    transform->m_flags = flags;
    transform->m_startTime = time;
    return flags;
}

int transformApply(struct Transform *transform, int kind)
{
    struct TransformOps *ops;
    int (*apply)();

    if (transform->m_flags & 8)
        return 1;
    if (transform->m_kind != kind) {
        ops = transformFind(transform->m_host, kind);
        apply = ops->m_apply;
        if (!ops->m_apply)
            return 0;
        if (!apply(transform, kind))
            return 0;
    }
    transform->m_flags |= 8;
    return 1;
}

struct Entry12 *alignGet(void *unused, void *unused2, const char *name, int index)
{
    struct Entry12 *entry12;

    if (name) {
        entry12 = alignFind(name, index);
    } else if ((unsigned)index > 3)
        entry12 = 0;
    else
        entry12 = &g_alignNames[index];
    return entry12;
}
