/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Block;
struct Stage;

struct Block {
    int m_references;
    char m_pad4[16];
};

struct Slot {
    char m_pad0[4];
    int m_flags;
    int m_f8;
    int m_f12;
    int m_kind;
    struct Block *m_owner;
};

struct Session {
    void *m_owner;
    int m_f4;
    int m_f8;
    int m_f12;
    int m_f16;
    int m_f20;
    char m_index[36];
};

struct Runner {
    char m_pad0[8];
    void *m_script;
};

struct Loader {
    char m_pad0[4656];
    struct Stage *m_stage;
};

struct Stage {
    int m_state;
};

struct Buffer {
    char *m_data;
};

void *nfAlloc(int size) __asm__("FUN_08b04b38");
void blockInit(void *block, void *items, int count) __asm__("FUN_08bfd638");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void blockClear(void *block) __asm__("FUN_08bfed7c");
int indexInit(void *index, int size) __asm__("FUN_08a6c060");
int blockOpen(void *block, void *index) __asm__("FUN_08bfed18");
int sessionStart(struct Session *session) __asm__("FUN_08bff150");
void indexFree(void *index) __asm__("FUN_08a6b640");
int pageIsClosing(void) __asm__("FUN_08bf04f4");
void engineAbort(void) __asm__("FUN_08bf0ea4");
void scriptClose(void *script) __asm__("FUN_08bff2f8");
void *nfAllocHandle(int size) __asm__("FUN_08b04ab8");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");

void *blockNew(int count) __asm__("FUN_08bfd678");
int loaderIsDone(struct Loader *loader) __asm__("FUN_08bfeba4");
void blockAddReference(struct Block *block, int isAdded) __asm__("FUN_08bfefb0");
void slotReset(struct Slot *slot) __asm__("FUN_08bff0d4");
void slotFail(struct Slot *slot) __asm__("FUN_08bff0f4");
void slotSetOwner(struct Slot *slot, struct Block *owner) __asm__("FUN_08bff110");
int sessionOpen(struct Session *session, void *owner) __asm__("FUN_08bff334");
void runnerFree(struct Runner *runner) __asm__("FUN_08bff3d0");
struct Buffer *bufferCopy(const void *source, int size) __asm__("FUN_08bff4e4");

void *blockNew(int count)
{
    char *block = nfAlloc((count << 2) + 20);

    if (block)
        blockInit(block, &block[20], count);
    return block;
}

int loaderIsDone(struct Loader *loader)
{
    struct Stage *stage = loader->m_stage;

    if (loader->m_stage) {
        if (stage->m_state == 3)
            return 1;
    }
    return 0;
}

void blockAddReference(struct Block *block, int isAdded)
{
    int count = block->m_references + 1;
    if (!isAdded)
        count -= 2;
    block->m_references = count;
    if (count <= 0) {
        blockClear(block);
        destroyHandle(block);
    }
}

void slotReset(struct Slot *slot)
{
    slot->m_flags &= ~1;
    slot->m_f8 = 0;
    slot->m_f12 = 0;
    slot->m_kind = 0;
}

void slotFail(struct Slot *slot)
{
    slot->m_flags |= 2;
    slot->m_kind = 7;
}

void slotSetOwner(struct Slot *slot, struct Block *owner)
{
    struct Block *old;

    if (owner)
        blockAddReference(owner, 1);
    old = slot->m_owner;
    if (slot->m_owner)
        blockAddReference(old, 0);
    slot->m_owner = owner;
}

int sessionOpen(struct Session *session, void *owner)
{
    session->m_owner = owner;
    session->m_f4 = 0;
    session->m_f8 = 0;
    session->m_f12 = 0;
    session->m_f16 = 0;
    session->m_f20 = 0;
    if (!indexInit(session->m_index, 12))
        return 0;
    if (blockOpen(session + 1, session->m_index)) {
        if (sessionStart(session))
            return 1;
        blockClear(session + 1);
    }
    indexFree(session->m_index);
    return 0;
}

void runnerFree(struct Runner *runner)
{
    void *script;
    if (!pageIsClosing())
        engineAbort();
    script = runner->m_script;
    scriptClose(runner->m_script);
    destroyHandle(script);
}

struct Buffer *bufferCopy(const void *source, int size)
{
    struct Buffer *buffer = nfAllocHandle(size);

    if (!buffer)
        return 0;
    nfCopy(buffer->m_data, source, size);
    return buffer;
}
