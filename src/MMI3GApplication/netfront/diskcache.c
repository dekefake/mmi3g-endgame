/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c */
#include "slimhandle.h"
#include "pagedstore.h"

typedef struct CacheFiles {
    char unknown0[1116];
    int blockSize;
    char unknown1120[4];
    void *names;
    void *index;
    void *data;
    char unknown1136;
    signed char changed;
    char unknown1138[10];
    int unknown1148[4];
    int used;
    int smallUsed;
    int large;
    int smallLimit;
    int limit;
} CacheFiles;

void flushFiles(CacheFiles *files) __asm__("FUN_08a5b7a8");
void cacheReset(void *cache) __asm__("FUN_08a59f20");
void closeFiles(CacheFiles *files) __asm__("FUN_08a5bd14");
void closeFiles(CacheFiles *files)
{
    if (files->names)
        freeMemory(files->names);
    if (files->index)
        freeMemory(files->index);
    if (files->data)
        freeMemory(files->data);
    files->names = 0;
    files->index = 0;
    files->data = 0;
    cacheReset(files);
}

int writeFiles(CacheFiles *files) __asm__("FUN_08a5b7a8");
int saveIndex(CacheFiles *files) __asm__("FUN_08a5a538");
int saveHeader(CacheFiles *files, int kind, int final) __asm__("FUN_08a5b6cc");
void saveChanges(CacheFiles *files) __asm__("FUN_08a5b858");
void saveChanges(CacheFiles *files)
{
    if (files->changed) {
        writeFiles(files);
        saveIndex(files);
        saveHeader(files, 2, 1);
        files->changed = 0;
    }
}

typedef struct FileKey {
    void *stream;
    int size;
    void *url;
} FileKey;

typedef struct FileName {
    void *stream;
    int size;
    void *url;
} FileName;

void *copyUrl(void *url) __asm__("FUN_08afe048");
void clearName(FileName *name, int final) __asm__("FUN_08a59bdc");
int copyName(FileName *name, FileName *from) __asm__("FUN_08a59c24");
int copyName(FileName *name, FileName *from)
{
    name->stream = shareStream(from->stream);
    if (!name->stream)
        goto fail;
    name->size = from->size;
    if (from->url) {
        name->url = copyUrl(from->url);
        if (!name->url)
            goto fail;
    }
    return 1;
fail:
    clearName(name, 0);
    return 0;
}

typedef struct EntryTable {
    PagedStore entries;
    char unknown36[4];
    int hash[10];
} EntryTable;

int unlinkHash(void *hash, int ref) __asm__("FUN_08a6ba28");
void freeEntry(EntryTable *table, int ref) __asm__("FUN_08a5be40");
int nextLink(PagedStore *store, int ref) __asm__("FUN_08a6bd54");
void pagesClear(void *store) __asm__("FUN_08a6b7a0");
void clearTable(EntryTable *table) __asm__("FUN_08a5be70");
void clearTable(EntryTable *table)
{
    int ref = table->entries.first;

    while (ref) {
        unlinkHash(table->hash, ref);
        freeEntry(table, ref);
        ref = nextLink(&table->entries, ref);
    }
    pagesClear(table);
    table->entries.first = 0;
    table->entries.head = 0;
}

int lookupHash(void *hash, void *key, int create) __asm__("FUN_08a6b940");
int findEntry(EntryTable *table, void *key, int *value) __asm__("FUN_08a5bf4c");
int findEntry(EntryTable *table, void *key, int *value)
{
    int ref = lookupHash(table->hash, key, 0);
    int found = 0;

    if (ref)
        found = ((int *)(pageAt(table, ref) + table->entries.pageCount))[1];
    if (value)
        *value = ref ? found : 0;
    return ref;
}

void moveToFront(EntryTable *table, int before, int ref) __asm__("FUN_08a6bea0");
int useEntry(EntryTable *table, void *key) __asm__("FUN_08a5bfa8");
int useEntry(EntryTable *table, void *key)
{
    int value;
    int ref = findEntry(table, key, &value);

    if (ref)
        moveToFront(table, 0, ref);
    return value;
}
