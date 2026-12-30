/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int logNullPointerAccess(const char *msg) __asm__("FUN_08048fc4");
void *allocNavRecord(unsigned size) __asm__("FUN_0807e738");
void *zeroNavRecord(void *dst, int val, unsigned size) __asm__("FUN_0804b7cc");

extern const char g_navNullAccessMsg0[] __asm__("s_0984f9a4");
extern const char g_navNullAccessMsg1[] __asm__("s_09850118");
extern const char g_navNullAccessMsg2[] __asm__("s_098506d0");
extern const char g_navNullAccessMsg3[] __asm__("s_098509ec");

void *ensureNavObject_0(void **slot) __asm__("FUN_08db76c4");
void *ensureNavObject_0(void **slot)
{
    if (*slot)
        return *slot;
    logNullPointerAccess(g_navNullAccessMsg0);
    void *obj = allocNavRecord(16);
    if (obj)
        zeroNavRecord(obj, 0, 16);
    return obj;
}

void *ensureNavObject_1(void **slot) __asm__("FUN_08db770c");
void *ensureNavObject_1(void **slot)
{
    if (*slot)
        return *slot;
    logNullPointerAccess(g_navNullAccessMsg0);
    void *obj = allocNavRecord(16);
    if (obj)
        zeroNavRecord(obj, 0, 16);
    return obj;
}

void *ensureNavObject_2(void **slot) __asm__("FUN_08db7754");
void *ensureNavObject_2(void **slot)
{
    if (*slot)
        return *slot;
    logNullPointerAccess(g_navNullAccessMsg0);
    void *obj = allocNavRecord(16);
    if (obj)
        zeroNavRecord(obj, 0, 16);
    return obj;
}

void *ensureNavObject_3(void **slot) __asm__("FUN_08db9e94");
void *ensureNavObject_3(void **slot)
{
    if (*slot)
        return *slot;
    logNullPointerAccess(g_navNullAccessMsg1);
    void *obj = allocNavRecord(16);
    if (obj)
        zeroNavRecord(obj, 0, 16);
    return obj;
}

void *ensureNavObject_4(void **slot) __asm__("FUN_08dba8f8");
void *ensureNavObject_4(void **slot)
{
    if (*slot)
        return *slot;
    logNullPointerAccess(g_navNullAccessMsg1);
    void *obj = allocNavRecord(16);
    if (obj)
        zeroNavRecord(obj, 0, 16);
    return obj;
}

void *ensureNavObject_5(void **slot) __asm__("FUN_08dbf26c");
void *ensureNavObject_5(void **slot)
{
    if (*slot)
        return *slot;
    logNullPointerAccess(g_navNullAccessMsg2);
    void *obj = allocNavRecord(16);
    if (obj)
        zeroNavRecord(obj, 0, 16);
    return obj;
}

void *ensureNavObject_6(void **slot) __asm__("FUN_08dc0a24");
void *ensureNavObject_6(void **slot)
{
    if (*slot)
        return *slot;
    logNullPointerAccess(g_navNullAccessMsg3);
    void *obj = allocNavRecord(16);
    if (obj)
        zeroNavRecord(obj, 0, 16);
    return obj;
}
