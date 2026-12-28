/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c */
#include "slimhandle.h"

typedef struct EntryList {
    char unknown0[12];
    short start;
    char unknown14[6];
    int count;
    int unknown24;
    int first;
} EntryList;

typedef struct Entry {
    char unknown0[4];
    void *certificate;
    char unknown8[12];
    int locks;
} Entry;

int entryNext(void *list, int ref) __asm__("FUN_08a6bd54");
char *entryAt(void *list, int ref) __asm__("FUN_08b04d18");
void entryRemove(void *list, int ref) __asm__("FUN_08a5a01c");

int purgeEntries(EntryList *list, int all) __asm__("FUN_08a5a0b0");
int purgeEntries(EntryList *list, int all)
{
    int removed = 0;
    int ref = list->first;

    while (ref) {
        int next = entryNext(list, ref);
        Entry *entry = (Entry *)(entryAt(list, ref) + list->start);
        if (all || !entry->locks) {
            entryRemove(list, ref);
            removed = 1;
        }
        ref = next;
    }
    return removed;
}

int entryRecord(void *list, int index) __asm__("FUN_08a6afb8");
void freeCertificate(void *certificate) __asm__("FUN_08a5ed08");
void entriesFree(void *list) __asm__("FUN_08b04de0");
void entriesClose(void *list) __asm__("FUN_08a6afa0");

void freeCertificates(EntryList **handle) __asm__("FUN_08a5fbc4");
void freeCertificates(EntryList **handle)
{
    EntryList *list = *handle;
    int count = list->count;
    int i;

    for (i = 0; i < count; i++) {
        Entry *entry = (Entry *)entryAt(list, entryRecord(list, i));
        if (entry->certificate)
            freeCertificate(entry->certificate);
    }
    entriesFree(list);
    list->count = 0;
    entriesClose(list);
    releaseHandle(handle);
}

typedef struct Cache Cache;

int cacheBusy(void *store) __asm__("FUN_08a59e50");
int cacheFind(Cache *cache, void *key) __asm__("FUN_08a59ff0");
int fileFind(void *files, void *key) __asm__("FUN_08a5b678");
void fileRemove(void *files, int ref) __asm__("FUN_08a5b6a0");

void cacheForget(char *cache, void *key) __asm__("FUN_08a5c32c");
void cacheForget(char *cache, void *key)
{
    int ref;

    if (!cacheBusy(cache + 2344)) {
        ref = cacheFind((Cache *)cache, key);
        if (ref)
            entryRemove(cache, ref);
    }
    cache += 1132;
    ref = fileFind(cache, key);
    if (ref)
        fileRemove(cache, ref);
}

typedef struct FileTotals {
    int unknown0[4];
    int size;
    int bytes;
    int unknown24;
    int lockedBytes;
} FileTotals;

typedef struct DiskCache {
    char unknown0[1116];
    int block;
    char unknown1120[17];
    char enabled;
    char unknown1138[10];
    FileTotals totals;
    char unknown1180[4];
} DiskCache;

int cacheBytes(char *cache, int memory, int locked) __asm__("FUN_08a5b8ac");
typedef struct EntryCursor {
    int ref;
    void *lock;
    char *data;
} EntryCursor;

typedef struct OldEntry {
    int unknown0;
    int flags;
    char unknown8[12];
    int locks;
} OldEntry;

int cursorOpen(void *list, int backwards, EntryCursor *cursor) __asm__("FUN_08a6c1d8");
void cursorClose(void *list, EntryCursor *cursor) __asm__("FUN_08a6c230");
OldEntry *cursorFirst(void *list, EntryCursor *cursor) __asm__("FUN_08a6c2ec");
OldEntry *cursorNext(void *list, EntryCursor *cursor) __asm__("FUN_08a6c354");
int unusedEntry(void *list) __asm__("FUN_08a5a22c");
int unusedEntry(void *list)
{
    EntryCursor cursor;
    OldEntry *entry;

    if (cursorOpen(list, 0, &cursor)) {
        for (entry = cursorFirst(list, &cursor); entry; entry = cursorNext(list, &cursor))
            if (entry->locks <= 0 && !(entry->flags & 1)) {
                int ref = cursor.ref;
                cursorClose(list, &cursor);
                return ref;
            }
        cursorClose(list, &cursor);
    }
    return 0;
}

void stopLoading(char *cache) __asm__("FUN_08a5a128");
void closeFiles(void *files) __asm__("FUN_08a5b858");
void clearCache(char *cache) __asm__("FUN_08a5a460");
void freeFiles(void *files) __asm__("FUN_08a5bd14");
void freeIndex(void *index) __asm__("FUN_08a6b640");
void freeNames(void *names) __asm__("FUN_08a5bed4");
void freeLocks(void *locks) __asm__("FUN_08a6b930");
void destroyCache(char *cache) __asm__("FUN_08a5c270");
void destroyCache(char *cache)
{
    stopLoading(cache);
    closeFiles(cache + 1132);
    clearCache(cache);
    freeFiles(cache + 1132);
    freeIndex(cache + 2316);
    freeNames(cache + 3408);
    freeLocks(cache + 2344);
}
