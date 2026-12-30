/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct RecordPool;
struct CertLink;

struct RecordSet {
    struct Pool *m_pool;
};

struct StoreEntry {
    char m_pad0[4];
    int m_flags;
};

struct CertList {
    struct RecordPool *m_pool;
};

struct RecordPool {
    char m_pad0[20];
    int m_count;
};

struct CertEntry {
    char m_pad0[4];
    int m_certificate;
};

struct CertLink {
    void *m_first;
    int m_f4;
};

struct CertRef {
    struct CertLink *m_data;
};

char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int recordOffset(void *records, int index) __asm__("FUN_08a6afb8");
void *nfNewHandle(int size) __asm__("FUN_08b04a9c");

struct StoreEntry *storeEntrySetFlags(struct RecordSet *set, int index, int flags) __asm__("FUN_08a5ec2c");
int certListGet(struct CertList *list, int index) __asm__("FUN_08a5fb80");
struct CertRef *certRefNew(void *first) __asm__("FUN_08a63920");

struct StoreEntry *storeEntrySetFlags(struct RecordSet *set, int index, int flags)
{
    struct Pool *pool = set->m_pool;
    struct StoreEntry *entry = (struct StoreEntry *)poolAt(pool, recordOffset(pool, index));
    entry->m_flags |= flags;
    return entry;
}

int certListGet(struct CertList *list, int index)
{
    struct RecordPool *pool = list->m_pool;
    if (index >= 0 && index < pool->m_count)
        return ((struct CertEntry *)poolAt((struct Pool *)pool, recordOffset(pool, index)))->m_certificate;
    return 0;
}

struct CertRef *certRefNew(void *first)
{
    struct CertLink *link;
    struct CertRef *ref = nfNewHandle(8);

    if (!ref)
        return 0;
    link = ref->m_data;
    ref->m_data->m_first = first;
    link->m_f4 = 0;
    return ref;
}
