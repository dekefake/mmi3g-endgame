/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "bytestore.h"

typedef struct CacheEntry {
    char *unknown0;
    int source;
    int unknown8;
    char *type;
    char *url;
    void *stream;
    int size;
    void *extra;
} CacheEntry;

typedef struct EntryRef {
    CacheEntry *entry;
} EntryRef;

typedef struct SourceData {
    void *first;
    void *second;
    void *third;
    void *fourth;
} SourceData;

typedef struct SourceBuffer {
    int unknown0;
    int kind;
    char unknown8[8];
    SourceData data;
} SourceBuffer;

int setEntryUrl(CacheEntry *entry, const char *url, int length, int size) __asm__("FUN_08a6d95c");
int setEntryUrl(CacheEntry *entry, const char *url, int length, int size)
{
    char *copy = 0;

    if (url) {
        copy = duplicateBytes(url, length, 0);
        if (!copy)
            return 0;
    }
    if (entry->url)
        freeMemory(entry->url);
    entry->url = copy;
    entry->size = size;
    return 1;
}

int setUrl(EntryRef *ref, const char *url, int length) __asm__("FUN_08a6d6e4");
int setUrl(EntryRef *ref, const char *url, int length)
{
    CacheEntry *entry;
    char *copy = 0;

    if (url && length > 0) {
        copy = duplicateBytes(url, length, 0);
        if (!copy)
            return 0;
    }
    entry = ref->entry;
    if (entry->url)
        freeMemory(entry->url);
    entry->url = copy;
    return 1;
}

int setType(EntryRef *ref, const char *type, int length) __asm__("FUN_08a6d73c");
int setType(EntryRef *ref, const char *type, int length)
{
    CacheEntry *entry;
    char *copy = 0;

    if (type && length > 0) {
        copy = duplicateBytes(type, length, 0);
        if (!copy)
            return 0;
    }
    entry = ref->entry;
    if (entry->type)
        freeMemory(entry->type);
    entry->type = copy;
    return 1;
}

void releaseBuffer(SourceBuffer *buffer) __asm__("FUN_08a6d5bc");
void releaseBuffer(SourceBuffer *buffer)
{
    SourceData *data = &buffer->data;
    if (buffer->kind == 2) {
        if (data->first)
            closeStream(data->first, -1);
        if (data->second)
            closeStream(data->second, -1);
        if (data->third)
            freeMemory(data->third);
        if (data->fourth)
            freeMemory(data->fourth);
    } else if (data->first)
        freeMemory(data->first);
}
