/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct TextStore {
    char pad_0[8];
    int position;
    int length;
    int f_16;
};

struct Store {
    char pad_0[16];
    short f_16;
};

struct Reader {
    char pad_0[20];
    void (*f_20)(void);
    char pad_18[44];
    void (*f_68)(void);
    char pad_48[152];
    void (*f_224)(void);
};

struct ReaderNode {
    char pad_0[20];
    struct Store *store;
    char pad_18[264];
    int id;
    char pad_124[264];
    int id2;
};

struct StyleOwner {
    char **f_0;
};

struct StyleContext {
    char pad_0[2756];
    struct StyleOwner *owner;
};

struct StyleNode {
    char pad_0[4];
    struct StyleContext *context;
};

struct StringPool {
    char pad_0[12];
    char *f_12;
};

struct Span {
    int f_0;
    int f_4;
    int start;
    int end;
};

struct SpanSource {
    char pad_0[20];
    int start;
    int end;
};

struct StyleItem {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
    int f_32;
    int f_36;
    int f_40;
    int f_44;
};

struct StyleField272 {
    char pad_0[272];
    int f_272;
};

struct Blocks {
    int f_0;
    int f_4;
    int f_8;
    const char *cipher;
};

void textStoreFree(void *pool, int position, int length) __asm__("FUN_08b15108");
void styleCall08b13f64(struct TextStore *store) __asm__("FUN_08b13f64");
void readerInit(struct Reader *reader, int b, int c, int d, int e, int f, int g) __asm__("FUN_08ba9b40");
void readerCall08b319c8(void) __asm__("FUN_08b319c8");
void readerCall08b31a14(void) __asm__("FUN_08b31a14");
void readerCall08b31a54(void) __asm__("FUN_08b31a54");
void readerCall08b3adf8(void) __asm__("FUN_08b3adf8");
void readerCall08b3ae44(void) __asm__("FUN_08b3ae44");
void readerCall08b3aee8(void) __asm__("FUN_08b3aee8");
void readerCall08b3b2e0(void) __asm__("FUN_08b3b2e0");
void readerCall08b3b32c(void) __asm__("FUN_08b3b32c");
void readerCall08b3b3ac(void) __asm__("FUN_08b3b3ac");
char *poolLock(struct Store *store, int id) __asm__("FUN_08b04d18");
int nodeGetTag(char *node, int zero) __asm__("FUN_08b19d08");
int styleApply08b40b6c(char *b, char *c, struct StyleNode *node, struct StyleOwner *owner) __asm__("FUN_08b40b6c");
int stringCall08b91cb0(int string) __asm__("FUN_08b91cb0");
void stringClear(int string, char *pool) __asm__("FUN_08b91114");
int styleCall08b5ccc4(int c, int b) __asm__("FUN_08b5ccc4");
extern const char g_noCipher[] __asm__("d_09794f80");

void textStoreReset(struct TextStore *store, void *pool) __asm__("FUN_08b15464");
void textStoreReset(struct TextStore *store, void *pool)
{
    textStoreFree(pool, store->position, store->length);
    store->length = 0;
    store->position = 0;
    styleCall08b13f64(store);
    store->f_16 = 0;
}

void readerInit08b31ae0(struct Reader *reader, int b, int c, int d, int e, int f, int g) __asm__("FUN_08b31ae0");
void readerInit08b31ae0(struct Reader *reader, int b, int c, int d, int e, int f, int g)
{
    readerInit(reader, b, c, d, e, f, g);
    reader->f_20 = readerCall08b319c8;
    reader->f_68 = readerCall08b31a14;
    reader->f_224 = readerCall08b31a54;
}

void readerInit08b3afa8(struct Reader *reader, int b, int c, int d, int e, int f, int g) __asm__("FUN_08b3afa8");
void readerInit08b3afa8(struct Reader *reader, int b, int c, int d, int e, int f, int g)
{
    readerInit(reader, b, c, d, e, f, g);
    reader->f_20 = readerCall08b3adf8;
    reader->f_68 = readerCall08b3ae44;
    reader->f_224 = readerCall08b3aee8;
}

void readerInit08b3b46c(struct Reader *reader, int b, int c, int d, int e, int f, int g) __asm__("FUN_08b3b46c");
void readerInit08b3b46c(struct Reader *reader, int b, int c, int d, int e, int f, int g)
{
    readerInit(reader, b, c, d, e, f, g);
    reader->f_20 = readerCall08b3b2e0;
    reader->f_68 = readerCall08b3b32c;
    reader->f_224 = readerCall08b3b3ac;
}

int readerNodeTag(struct ReaderNode *reader) __asm__("FUN_08b323ac");
int readerNodeTag(struct ReaderNode *reader)
{
    return nodeGetTag(poolLock(reader->store, reader->id) + reader->store->f_16, 0);
}

int readerNodeGet36(struct ReaderNode *reader) __asm__("FUN_08b33348");
int readerNodeGet36(struct ReaderNode *reader)
{
    struct Store *store = reader->store;
    char *page = poolLock(store, reader->id2);

    page += store->f_16;
    return *(int *)(page + 36);
}

int styleApply43764(struct StyleNode *node) __asm__("FUN_08b599dc");
int styleApply43764(struct StyleNode *node)
{
    struct StyleOwner *owner = node->context->owner;

    return styleApply08b40b6c((char *)owner + 4656, *owner->f_0 + 43764, node, owner);
}

int stringPoolClear(struct StringPool *pool, int b, int string) __asm__("FUN_08b5ad38");
int stringPoolClear(struct StringPool *pool, int b, int string)
{
    int value = stringCall08b91cb0(b);

    stringClear(string, pool->f_12 + 4152);
    return value;
}

void spanCopy(struct SpanSource *source, struct Span *span) __asm__("FUN_08b6f394");
void spanCopy(struct SpanSource *source, struct Span *span)
{
    span->f_4 = 0;
    span->f_0 = 0;
    span->start = source->start;
    span->end = source->end;
}

int styleItemInit(struct StyleItem *item, int b, int c, int d, int e, int f, int g) __asm__("FUN_08b725d4");
int styleItemInit(struct StyleItem *item, int b, int c, int d, int e, int f, int g)
{
    int value;

    item->f_0 = b;
    item->f_4 = 0;
    value = styleCall08b5ccc4(c, b);
    item->f_16 = value;
    item->f_36 = e;
    item->f_12 = value;
    item->f_40 = f;
    item->f_20 = 1;
    item->f_24 = 0;
    item->f_8 = d;
    item->f_44 = g;
    item->f_28 = 0;
    item->f_32 = 1;
    return value;
}

int styleGet272(struct StyleField272 *a) __asm__("FUN_08b824d8");
int styleGet272(struct StyleField272 *a)
{
    return a->f_272;
}

int blocksInit(struct Blocks *blocks) __asm__("FUN_08b95ba4");
int blocksInit(struct Blocks *blocks)
{
    blocks->f_0 = 0;
    blocks->f_4 = 0;
    blocks->f_8 = -1;
    blocks->cipher = g_noCipher;
    return 1;
}

int styleApply45488(struct StyleNode *node) __asm__("FUN_08c20d4c");
int styleApply45488(struct StyleNode *node)
{
    struct StyleOwner *owner = node->context->owner;

    return styleApply08b40b6c((char *)owner + 4656, *owner->f_0 + 45488, node, owner);
}
