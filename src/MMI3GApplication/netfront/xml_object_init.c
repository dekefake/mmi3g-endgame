/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct XmlTables {
    char pad_0[196];
    int f_196;
    char pad_c8[996];
    int f_1196;
};

struct XmlObject {
    struct XmlTables *tables;
};

struct XmlRecord {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
};

struct AttrTableDesc {
    int count;
    int flags;
    void *f_8;
    void *f_12;
    void *f_16;
    void *f_20;
    void *f_24;
    void *f_28;
    void *f_32;
    void *f_36;
    void *context;
};

struct XmlSource {
    int f_0;
    int f_4;
};

struct XmlState {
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
    int f_48;
    int f_52;
    int f_56;
    struct XmlSource *source;
    int f_64;
    int f_68;
    int f_72;
    int f_76;
    int f_80;
    int f_84;
    int f_88;
    int f_92;
    int f_96;
    int f_100;
    int f_104;
    int f_108;
    int f_112;
    int f_116;
};

struct HistoryPool {
    char pad_0[36];
    const char *f_36;
    const char *f_40;
};

struct XmlBrowser {
    char pad_0[132];
    int f_132;
};

struct XmlPage {
    char pad_0[5936];
    struct XmlBrowser *browser;
};

struct XmlFrame {
    char pad_0[20];
    struct XmlPage *page;
};

struct XmlNode {
    char pad_0[4];
    struct XmlFrame *frame;
};

struct XmlRect {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
};

struct XmlCounter {
    char pad_0[24];
    int count;
};

struct CoreRecord96 {
    char pad_0[96];
    int f_96;
};

struct CoreRecord212 {
    char pad_0[212];
    int f_212;
};

int xmlHelper14(int table, int b, int c, int d, int e) __asm__("FUN_08b9bdfc");
void xmlHelper28(struct XmlTables *tables, int b, int c) __asm__("FUN_08bab848");
extern const char d_097a5220[] __asm__("d_097a5220");
extern const char d_097a51e0[] __asm__("d_097a51e0");
struct CoreRecord96 *handleLock(int handle) __asm__("FUN_08b03e80");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");

int xmlFind127(struct XmlObject *a, int b, int c, int d) __asm__("FUN_08b9db9c");
int xmlFind127(struct XmlObject *a, int b, int c, int d)
{
    return xmlHelper14(a->tables->f_1196, b, c, d, 127);
}

int xmlReset196(struct XmlObject *a) __asm__("FUN_08bab8ec");
int xmlReset196(struct XmlObject *a)
{
    xmlHelper28(a->tables, 0, a->tables->f_196);
    return 0;
}

void xmlRecordInit(struct XmlRecord *a, int b, int c, int d, int e, int f, int g) __asm__("FUN_08bacd34");
void xmlRecordInit(struct XmlRecord *a, int b, int c, int d, int e, int f, int g)
{
    a->f_0 = b;
    a->f_12 = e;
    a->f_16 = 0;
    a->f_4 = c;
    a->f_20 = f;
    a->f_8 = d;
    a->f_24 = g;
}

void attrTableDescInit(struct AttrTableDesc *desc, int count, int flags, void *f0, void *f1, void *f2, void *f3, void *f4, void *f5, void *f6, void *f7, void *context) __asm__("FUN_08bacd5a");
void attrTableDescInit(struct AttrTableDesc *desc, int count, int flags, void *f0, void *f1, void *f2, void *f3, void *f4, void *f5, void *f6, void *f7, void *context)
{
    desc->count = count;
    desc->f_12 = f1;
    desc->flags = flags;
    desc->f_16 = f2;
    desc->f_8 = f0;
    desc->f_20 = f3;
    desc->f_24 = f4;
    desc->f_28 = f5;
    desc->f_32 = f6;
    desc->f_36 = f7;
    desc->context = context;
}

void xmlStateInit(struct XmlState *state, int b, int c, struct XmlSource *source, int e, int f) __asm__("FUN_08c00eb4");
void xmlStateInit(struct XmlState *state, int b, int c, struct XmlSource *source, int e, int f)
{
    state->f_0 = 0;
    state->f_4 = source->f_4;
    state->f_8 = source->f_0;
    state->f_12 = b;
    state->f_16 = f;
    state->f_52 = c;
    state->source = source;
    state->f_64 = e;
    state->f_20 = 0;
    state->f_24 = 0;
    state->f_28 = 0;
    state->f_32 = 0;
    state->f_36 = 0;
    state->f_40 = 0;
    state->f_44 = 0;
    state->f_48 = 0;
    state->f_56 = 0;
    state->f_68 = 0;
    state->f_72 = 0;
    state->f_76 = 0;
    state->f_80 = 0;
    state->f_84 = 0;
    state->f_88 = 0;
    state->f_92 = 0;
    state->f_96 = 0;
    state->f_100 = 0;
    state->f_104 = 0;
    state->f_108 = 0;
    state->f_112 = 0;
    state->f_116 = 0;
}

int xmlNodeGet132(struct XmlNode *node) __asm__("FUN_08c1c37c");
int xmlNodeGet132(struct XmlNode *node)
{
    return node->frame->page->browser->f_132;
}

void historyInitEntry(struct HistoryPool *pool) __asm__("FUN_08c1c590");
void historyInitEntry(struct HistoryPool *pool)
{
    pool->f_36 = d_097a5220;
    pool->f_40 = d_097a51e0;
}

int xmlRectSet(struct XmlRect *rect, int b, int c, int d, int e) __asm__("FUN_08c215f0");
int xmlRectSet(struct XmlRect *rect, int b, int c, int d, int e)
{
    rect->f_0 = b;
    rect->f_4 = c;
    rect->f_8 = d;
    rect->f_12 = e;
    return 1;
}

void xmlCounterDecrement(struct XmlCounter *a) __asm__("FUN_08c21ab4");
void xmlCounterDecrement(struct XmlCounter *a)
{
    a->count--;
}

int coreSet96(int handle, int value) __asm__("FUN_08c4ab10");
int coreSet96(int handle, int value)
{
    handleLock(handle)->f_96 = value;
    handleUnlock(handle);
    return value;
}

int coreGet212(struct CoreRecord212 *a) __asm__("FUN_08c4be38");
int coreGet212(struct CoreRecord212 *a)
{
    return a->f_212;
}
