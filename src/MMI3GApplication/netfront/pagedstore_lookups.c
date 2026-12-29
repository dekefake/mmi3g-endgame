/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

typedef struct DirectPool {
    char pad[16];
    short bias;
} DirectPool;

typedef struct EmbeddedPoolOwner {
    int header;
    char store[12];
    short bias;
} EmbeddedPoolOwner;

typedef struct PoolPtrHolder {
    DirectPool *pool[16];
} PoolPtrHolder;

typedef struct PoolRecord {
    int field[32];
} PoolRecord;

extern char * pageAt(void *, int) __asm__("FUN_08b04d18");

int browserHolderPoolField(PoolPtrHolder *holder, int ref) __asm__("FUN_08a1f924");
int browserHolderPoolFieldB(PoolPtrHolder *holder, int ref) __asm__("FUN_08a1fa28");
int browserHolderPoolFieldC(PoolPtrHolder *holder, int ref) __asm__("FUN_08a1fa54");
int browserHolderPoolFieldD(PoolPtrHolder *holder, int ref) __asm__("FUN_08a1fa80");
int layoutPoolField(DirectPool *pool, int ref) __asm__("FUN_08a824fc");
int js_object_owner(EmbeddedPoolOwner *owner, int ref) __asm__("FUN_08a959e0");
int js_object_node_id(EmbeddedPoolOwner *owner, int ref) __asm__("FUN_08a99a54");
int itemContent(DirectPool *pool, int ref) __asm__("FUN_08acf7d0");
int Connections_find(PoolPtrHolder *holder, int ref) __asm__("FUN_08af01d8");
int transferPoolField(DirectPool *pool, int ref) __asm__("FUN_08b0d894");
int transferPoolFieldB(DirectPool *pool, int ref) __asm__("FUN_08b16330");
int styleHolderPoolField(PoolPtrHolder *holder, int ref) __asm__("FUN_08b59ec8");
int stylePoolField(DirectPool *pool, int ref) __asm__("FUN_08b601ec");
int jsStoreField(EmbeddedPoolOwner *owner, int ref) __asm__("FUN_08bceb7c");
int jsStoreFieldB(EmbeddedPoolOwner *owner, int ref) __asm__("FUN_08bcee7c");
int jsStoreFieldC(EmbeddedPoolOwner *owner, int ref) __asm__("FUN_08bd5f00");
int uiRequestCurrentType(EmbeddedPoolOwner *owner, int ref) __asm__("FUN_08bd5f5c");
int jsStoreFieldD(EmbeddedPoolOwner *owner, int ref) __asm__("FUN_08bd5ff8");
int corePoolField(DirectPool *pool, int ref) __asm__("FUN_08c218c0");
int corePoolFieldB(DirectPool *pool, int ref) __asm__("FUN_08c218e8");

int browserHolderPoolField(PoolPtrHolder *holder, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(holder->pool[1], ref) + holder->pool[1]->bias);
    return rec->field[2];
}

int browserHolderPoolFieldB(PoolPtrHolder *holder, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(holder->pool[1], ref) + holder->pool[1]->bias);
    return rec->field[3];
}

int browserHolderPoolFieldC(PoolPtrHolder *holder, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(holder->pool[1], ref) + holder->pool[1]->bias);
    return rec->field[5];
}

int browserHolderPoolFieldD(PoolPtrHolder *holder, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(holder->pool[1], ref) + holder->pool[1]->bias);
    return rec->field[11];
}

int layoutPoolField(DirectPool *pool, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(pool, ref) + pool->bias);
    return rec->field[1];
}

int js_object_owner(EmbeddedPoolOwner *owner, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(owner->store, ref) + owner->bias);
    return rec->field[2];
}

int js_object_node_id(EmbeddedPoolOwner *owner, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(owner->store, ref) + owner->bias);
    return rec->field[1];
}

int itemContent(DirectPool *pool, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(pool, ref) + pool->bias);
    return rec->field[1];
}

int Connections_find(PoolPtrHolder *holder, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(holder->pool[2], ref) + holder->pool[2]->bias);
    return rec->field[1];
}

int transferPoolField(DirectPool *pool, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(pool, ref) + pool->bias);
    return rec->field[2];
}

int transferPoolFieldB(DirectPool *pool, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(pool, ref) + pool->bias);
    return rec->field[5];
}

int styleHolderPoolField(PoolPtrHolder *holder, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(holder->pool[2], ref) + holder->pool[2]->bias);
    return rec->field[6];
}

int stylePoolField(DirectPool *pool, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(pool, ref) + pool->bias);
    return rec->field[3];
}

int jsStoreField(EmbeddedPoolOwner *owner, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(owner->store, ref) + owner->bias);
    return rec->field[2];
}

int jsStoreFieldB(EmbeddedPoolOwner *owner, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(owner->store, ref) + owner->bias);
    return rec->field[2];
}

int jsStoreFieldC(EmbeddedPoolOwner *owner, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(owner->store, ref) + owner->bias);
    return rec->field[7];
}

int uiRequestCurrentType(EmbeddedPoolOwner *owner, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(owner->store, ref) + owner->bias);
    return rec->field[9];
}

int jsStoreFieldD(EmbeddedPoolOwner *owner, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(owner->store, ref) + owner->bias);
    return rec->field[8];
}

int corePoolField(DirectPool *pool, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(pool, ref) + pool->bias);
    return rec->field[2];
}

typedef struct DomEntryTable {
    char pad_0[136];
    int entries[1];
} DomEntryTable;

typedef struct DomEntryHolder {
    DomEntryTable *table;
} DomEntryHolder;

int domGetIndexedEntry(DomEntryHolder *holder, int index) __asm__("FUN_08a36f94");

int corePoolFieldB(DirectPool *pool, int ref)
{
    PoolRecord *rec = (PoolRecord *)(pageAt(pool, ref) + pool->bias);
    return rec->field[1];
}

int domGetIndexedEntry(DomEntryHolder *holder, int index)
{
    return holder->table->entries[index];
}
