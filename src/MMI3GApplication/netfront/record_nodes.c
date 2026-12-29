/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct ViewRef;
struct Session;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
    char m_pad12[18];
    int m_flags;
    struct ViewRef *m_view;
    char m_pad2c[44];
    int m_current;
    int m_offset;
    char m_pad60[4];
    int m_records;
    int m_frames;
};

struct Record {
    int m_kind;
    int m_state;
    int m_f8;
    char m_padc[16];
    int m_index;
    char m_pad20[4];
    int m_owner;
};

struct Rect {
    char m_pad0[16];
};

struct FrameRecord {
    int m_kind;
    struct Rect m_rect;
    int m_isFixed;
};

struct ViewRef {
    struct Session **m_session;
};

struct Session {
    int m_f0;
    char m_pad4[76288];
};

struct SessionTail {
    int m_fixedFrame;
};

struct Match {
    char m_pad0[4];
    void *m_text;
};

struct PoolHolder {
    char m_pad0[4];
    struct Pool *m_pool;
};

struct TextRecord {
    int m_start;
    int m_size;
};

int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6c3e4");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void nodeAppend(struct Pool *pool, int parent, int before, int node) __asm__("FUN_08a6c5a8");
void matchFind(struct Pool *pool, void *text, struct Match *match) __asm__("FUN_08b1f220");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void *stringFrom(const char *text, int size, int flags) __asm__("FUN_08aee8a0");
int poolSetText(struct Pool *pool, int kind, void *text) __asm__("FUN_08b1f7b4");
int boxDetach(struct Pool *pool, int node, int mode) __asm__("FUN_08a823d8");
void nodeDelete(struct Pool *pool, int node) __asm__("FUN_08a6c740");
void nodeUnlink(struct Pool *pool, int node) __asm__("FUN_08a6c448");
int rectSet(struct Rect *rect, int left, int top, int width, int height) __asm__("FUN_08aeeb24");

void poolSetCurrent(struct Pool *pool, int node) __asm__("FUN_08b1b3d0");
int recordNew(struct Pool *pool) __asm__("FUN_08b1f088");
void matchTake(struct Pool *pool, void *text, struct Match *match) __asm__("FUN_08b1f2b4");
void *poolSetTextFrom(struct Pool *pool, const char *text, int size) __asm__("FUN_08b1f87c");
void recordDelete(struct Pool *pool, int node) __asm__("FUN_08b210f4");
void recordMoveLast(struct Pool *pool, int node) __asm__("FUN_08b22450");
int recordNewSized(struct Pool *pool, int size, int kind) __asm__("FUN_08b225cc");
int frameRecordNew(struct Pool *pool, int kind) __asm__("FUN_08b2283c");
int textRecordNew(struct Pool *pool, int owner) __asm__("FUN_08b22bb8");
int recordGetRange(struct PoolHolder *holder, int node, int *size) __asm__("FUN_08b26c24");

void poolSetCurrent(struct Pool *pool, int node)
{
    pool->m_flags &= ~128;
    pool->m_current = node;
    pool->m_offset = 0;
}

int recordNew(struct Pool *pool)
{
    struct Record *record;
    int node = nodeNew(pool, 12);

    if (!node)
        return 0;
    record = (struct Record *)(poolAt(pool, node) + pool->m_entryOffset);
    record->m_kind = 0;
    record->m_state = 0;
    nodeAppend(pool, pool->m_records, 0, node);
    return node;
}

void matchTake(struct Pool *pool, void *text, struct Match *match)
{
    void *found;

    matchFind(pool, text, match);
    found = match->m_text;
    if (match->m_text)
        stringClose(found, -1);
}

void *poolSetTextFrom(struct Pool *pool, const char *text, int size)
{
    void *string = stringFrom(text, size, 0);

    if (!string)
        return 0;
    if (poolSetText(pool, 2, string))
        return string;
    stringClose(string, -1);
    return 0;
}

void recordDelete(struct Pool *pool, int node)
{
    int box = boxDetach(pool, node, 1);

    if (box) {
        if (pool->m_current == box)
            pool->m_current = 0;
        nodeDelete(pool, box);
    }
    nodeDelete(pool, node);
}

void recordMoveLast(struct Pool *pool, int node)
{
    if (node) {
        ((struct Record *)(poolAt(pool, node) + pool->m_entryOffset))->m_state &= ~1;
        nodeUnlink(pool, node);
        nodeAppend(pool, pool->m_records, 0, node);
    }
}

int recordNewSized(struct Pool *pool, int size, int kind)
{
    struct Record *record;
    int node = nodeNew(pool, size);

    if (!node)
        return 0;
    record = (struct Record *)(poolAt(pool, node) + pool->m_entryOffset);
    record->m_kind = kind;
    record->m_state = 0;
    record->m_f8 = 0;
    nodeAppend(pool, pool->m_records, 0, node);
    return node;
}

int frameRecordNew(struct Pool *pool, int kind)
{
    struct FrameRecord *record;
    int fixedFrame = ((struct SessionTail *)(*pool->m_view->m_session + 1))->m_fixedFrame;
    int node = nodeNew(pool, 28);
    if (!node)
        return 0;
    record = (struct FrameRecord *)(poolAt(pool, node) + pool->m_entryOffset);
    record->m_kind = kind;
    rectSet(&record->m_rect, 0, 0, 0, 0);
    record->m_isFixed = 0;
    if (fixedFrame != -1)
        record->m_isFixed = 1;
    nodeAppend(pool, pool->m_frames, 0, node);
    return node;
}

int textRecordNew(struct Pool *pool, int owner)
{
    struct Record *record;
    int node = nodeNew(pool, 44);

    if (!node)
        return 0;
    record = (struct Record *)(poolAt(pool, node) + pool->m_entryOffset);
    record->m_kind = 3;
    record->m_state = 0;
    record->m_owner = owner;
    record->m_index = -1;
    nodeAppend(pool, pool->m_records, 0, node);
    return node;
}

int recordGetRange(struct PoolHolder *holder, int node, int *size)
{
    struct TextRecord *record = (struct TextRecord *)(poolAt(holder->m_pool, node) + holder->m_pool->m_entryOffset);
    int start = record->m_start;

    if (size)
        *size = record->m_size;
    return start;
}
