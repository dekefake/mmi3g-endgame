/* cflags: -gcc=3.4 -Os -fno-optimize-sibling-calls */

typedef struct XacVectorEntry {
    short id;
    short count;
} XacVectorEntry;

typedef struct XacVectorCache {
    int pad_0;
    short count;
    short pad_6;
    int current;
    int pad_c[4];
    XacVectorEntry *entries[1];
} XacVectorCache;

extern const char s_xacVectorFile[] __asm__("s_09435b28");
void assertFailed(void *expr, const char *file, int line) __asm__("FUN_08e8ba78");

void xacClearVectorCache(XacVectorCache *cache) __asm__("FUN_0827d258");

void xacClearVectorCache(XacVectorCache *cache)
{
    int i;
    if (!cache) {
        assertFailed(0, s_xacVectorFile, 481);
        return;
    }
    cache->current = -1;
    for (i = 0; i < cache->count; ++i) {
        cache->entries[i]->id = -1;
        cache->entries[i]->count = 0;
    }
}
