/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */
/* asmtree-syms: memcpy=0x08049910 */

struct Value;
struct Heap;

struct Value {
    int m_type;
    char m_pad4[4];
    int m_object;
    char m_padc[4];
};

struct Lookup {
    int m_kind;
    int m_value;
    int m_target;
    char m_padc[4];
};

struct ObjectEntry {
    char m_pad0[51];
    char m_flags;
};

struct Pool {
    char m_pad0[4];
};

struct Heap {
    char m_pad0[4];
    struct Pool m_objects[1];
    char m_pad8[8];
    short m_entryOffset;
    char m_pad12[6242];
    char m_cache[1];
};

struct JsHost {
    struct Heap *m_heap;
    char m_pad4[136];
    char m_names[1];
    char m_pad8d[39];
    int m_found;
    char m_padb8[16];
    struct Value m_error;
};

struct Property {
    struct Value *m_value;
    struct Value *m_source;
    char m_pad8[4];
    int m_flags;
};

struct Entry {
    char m_pad0[12];
    int m_flags;
    struct Value m_value;
};

struct NameKey {
    char m_pad0[4];
    int m_name;
    int m_scope;
    char m_padc[20];
    int m_slot;
};

void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
int listLast(void *list) __asm__("FUN_08a6bb28");
int listPrevious(void *list, int item) __asm__("FUN_08a6bd90");
void heapFreeObject(struct Heap *heap, int object) __asm__("FUN_08bd74ec");
int hashFind(void *hash, void *key, int *slot) __asm__("FUN_08a6b940");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void valueRelease(struct Value *value) __asm__("FUN_08be7d00");
int objectProtect(struct Heap *heap, int object, int change) __asm__("FUN_08bd5d68");
void objectLookup(struct Heap *heap, int object, struct Lookup *lookup) __asm__("FUN_08bd5e68");
void cacheRemove(void *cache, int value) __asm__("FUN_08c236f4");

void entrySwap(struct Entry *first, struct Entry *second) __asm__("FUN_08bd5554");
void heapFreeObjects(struct Heap *heap) __asm__("FUN_08bd5820");
int hostFindName(struct JsHost *host, int name, int scope) __asm__("FUN_08bd5ba0");
void objectSetFlags(struct Heap *heap, int object, int flags) __asm__("FUN_08bd6054");
void *entryAssign(struct Entry *entry, struct Property *source) __asm__("FUN_08bd62b0");
void hostSetError(struct JsHost *host, struct Value *value) __asm__("FUN_08be0ec4");
void objectForget(struct Heap *heap, int object) __asm__("FUN_08bdcfc8");

void entrySwap(struct Entry *first, struct Entry *second)
{
    struct Value value;
    int flags = first->m_flags;
    first->m_flags = second->m_flags;
    second->m_flags = flags;
    nfCopy(&value, &first->m_value, sizeof(value));
    nfCopy(&first->m_value, &second->m_value, sizeof(value));
    nfCopy(&second->m_value, &value, sizeof(value));
}

void heapFreeObjects(struct Heap *heap)
{
    int object = listLast(heap->m_objects);
    while (object) {
        int previous = listPrevious(heap->m_objects, object);
        heapFreeObject(heap, object);
        object = previous;
    }
}

int hostFindName(struct JsHost *host, int name, int scope)
{
    struct NameKey key;
    host->m_found = 0;
    key.m_name = name;
    key.m_scope = scope;
    return hashFind(host->m_names, &key, &key.m_slot);
}

void objectSetFlags(struct Heap *heap, int object, int flags)
{
    ((struct ObjectEntry *)(poolAt(heap->m_objects, object) + heap->m_entryOffset))->m_flags |= flags;
}

void *entryAssign(struct Entry *entry, struct Property *source)
{
    if (entry->m_flags & 8)
        entry->m_flags = (int)source->m_source;
    else
        valueRelease(&entry->m_value);
    return nfCopy(&entry->m_value, source->m_value, sizeof(struct Value));
}

void hostSetError(struct JsHost *host, struct Value *value)
{
    if (value->m_type == 11) {
        objectProtect(host->m_heap, value->m_object, 1);
        ((struct ObjectEntry *)(poolAt(host->m_heap->m_objects, value->m_object) + host->m_heap->m_entryOffset))->m_flags &= 247;
    }
    host->m_error = *value;
}

void objectForget(struct Heap *heap, int object)
{
    struct Lookup lookup;

    objectLookup(heap, object, &lookup);
    cacheRemove(heap->m_cache, lookup.m_value);
}
