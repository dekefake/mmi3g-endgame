/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct TextStore;
struct DocHolder;
struct HostRef;
struct HostData;
struct ViewHost;
struct Session;
struct NodeData;
struct TextData;
struct Engine;
struct PageContext;

struct Pool {
    char m_pad0[28];
    int m_first;
    char m_pad20[32];
    struct TextStore *m_text;
    char m_pad44[4];
    int m_encoding;
};

struct TextStore {
    char *m_start;
};

struct DocumentRef {
    char m_pad0[4];
    struct DocHolder *m_document;
};

struct DocHolder {
    char m_pad0[16];
    struct HostRef *m_host;
    struct Pool *m_pool;
    char m_pad18[260];
    int m_flags;
};

struct HostRef {
    struct HostData *m_data;
};

struct HostData {
    char m_pad0[8];
    void *m_browser;
};

struct View {
    char m_pad0[40];
    struct ViewHost *m_host;
    char m_pad2c[516];
    char m_list[1];
};

struct ViewHost {
    struct Session **m_session;
    char m_pad4[6020];
    int m_state;
    int m_shown;
};

struct Session {
    int m_f0;
    char m_pad4[45184];
};

struct SessionTail {
    int (*m_isVisible)();
};

struct AccessKey {
    int m_kind;
    int m_f4;
    char m_pad8[8];
    unsigned char m_character;
    char m_pad11[7];
};

struct CssState {
    int m_f0;
    char m_pad4[20];
};

struct NodeData {
    char m_pad0[96];
    int m_flags;
};

struct TextRef {
    struct TextData *m_data;
};

struct TextData {
    char m_pad0[4];
    int m_size;
    char m_pad8[8];
    char m_text[1];
};

struct Engine {
    char m_pad0[4152];
    char m_styles[1];
};

struct ElementHost {
    struct NodeData *m_node;
    char m_pad4[4];
    struct Pool *m_pool;
    struct Engine *m_engine;
};

struct Buffers {
    char m_pad0[36];
    void *m_first;
    char m_pad28[8];
    void *m_third;
    void *m_second;
    char m_pad38[8];
};

struct PageContext {
    char m_pad0[8];
    int m_flags;
};

struct Page {
    char m_pad0[12];
    struct PageContext *m_context;
};

struct Range {
    int m_position;
    int m_size;
};

struct TableRef {
    char m_pad0[8];
    short m_kind;
};

int nodeAppendText(struct Pool *pool, void *text, int size, int mode) __asm__("FUN_08b154e4");
int browserSendEvent(void *browser, int kind, void *data) __asm__("FUN_08a47e94");
void documentClose(struct DocHolder *document) __asm__("FUN_08b3c894");
int listState(void *list) __asm__("FUN_08b3e6bc");
int viewState(struct View *view) __asm__("FUN_08b33448");
void trimSpaces(const char **text, int *size) __asm__("FUN_08a68b90");
int readCharacter(void *result, const char *text, int size, int encoding) __asm__("FUN_08af46e4");
int elementGetAttribute(struct ElementHost *host, void *element, int name, int *position, int *size) __asm__("FUN_08b411c0");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void cssOpen(struct CssState *state, void *element, void *styles) __asm__("FUN_08b916bc");
int cssReadAccessKey(struct CssState *state, struct TextRef **text) __asm__("FUN_08b932c8");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int poolInitBase(struct Pool *pool) __asm__("FUN_08a6c384");
int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6c3e4");
void poolDestroyBase(struct Pool *pool) __asm__("FUN_08a6d208");
void nodeSetRoot(struct Pool *pool, int node) __asm__("FUN_08a6c6dc");
void pageDefaultAction(void *page, int target) __asm__("FUN_08b51cdc");
struct TableRef *tableAt(void *table) __asm__("FUN_08b59af0");
int tableRead(void *table, void *target) __asm__("FUN_08b5a4b0");

int documentWrite(struct DocumentRef *ref, void *text, int size, int mode) __asm__("FUN_08b3c670");
int documentEnd(struct DocumentRef *ref, void *data) __asm__("FUN_08b3c8f4");
int documentReopen(struct DocumentRef *ref) __asm__("FUN_08ba9010");
int documentWriteLine(struct DocumentRef *ref, void *text, int size, int mode) __asm__("FUN_08ba9034");
int viewIsReady(struct View *view) __asm__("FUN_08b3ef90");
void viewShow(struct View *view) __asm__("FUN_08b3f42c");
int accessKeyRead(struct ElementHost *host, const char *text, int size) __asm__("FUN_08b45a0c");
int accessKeyFromAttribute(struct ElementHost *host, void *element) __asm__("FUN_08b45a74");
int accessKeyFromStyle(struct ElementHost *host, void *element) __asm__("FUN_08b45ad4");
void buffersClear(struct Buffers *buffers) __asm__("FUN_08b463cc");
int treePoolInit(struct Pool *pool) __asm__("FUN_08b4baa8");
int pageKeyDefault(struct Page *page, void *unused, void *unused2, int target) __asm__("FUN_08b55998");
int pageMouseDefault(struct Page *page, void *unused, void *unused2, int target) __asm__("FUN_08b559c0");
int listPoolInit(struct Pool *pool) __asm__("FUN_08b59d18");
int tableReadValue(void *table, void *target) __asm__("FUN_08b5a6a4");

int documentWrite(struct DocumentRef *ref, void *text, int size, int mode)
{
    if (nodeAppendText(ref->m_document->m_pool, text, size, mode) != -6)
        return 0;
    return 3;
}

int documentEnd(struct DocumentRef *ref, void *data)
{
    struct DocHolder *document = ref->m_document;

    ref->m_document->m_flags |= 32;
    if (!browserSendEvent(document->m_host->m_data->m_browser, 10, data))
        return 3;
    documentClose(document);
    return 0;
}

int documentReopen(struct DocumentRef *ref)
{
    ref->m_document->m_flags &= ~32;
    return 0;
}

int documentWriteLine(struct DocumentRef *ref, void *text, int size, int mode)
{
    if (nodeAppendText(ref->m_document->m_pool, text, size, mode) != -6)
        return 0;
    return 3;
}

int viewIsReady(struct View *view)
{
    int isBusy = listState(view->m_list);
    int state = viewState(view);
    if (state == 1 && !isBusy)
        state = isBusy;
    return state;
}

void viewShow(struct View *view)
{
    struct ViewHost *host = view->m_host;
    int state = view->m_host->m_state;

    if (view->m_host->m_state == 2 && ((struct SessionTail *)(*host->m_session + 1))->m_isVisible(view))
        view->m_host->m_shown = state;
}

int accessKeyRead(struct ElementHost *host, const char *text, int size)
{
    struct AccessKey key;
    const char *start;
    int length;

    start = text;
    length = size;
    trimSpaces(&start, &length);
    if (length != 1)
        return 0;
    if (readCharacter(&key, start, 1, host->m_pool->m_encoding) == 1 && key.m_f4 == 2)
        return key.m_character;
    return 0;
}

int accessKeyFromAttribute(struct ElementHost *host, void *element)
{
    struct Range range;
    if (!elementGetAttribute(host, element, 3, &range.m_position, &range.m_size) || range.m_position < 0 ||
        range.m_size <= 0)
        return -1;
    return accessKeyRead(host, host->m_pool->m_text->m_start + range.m_position, range.m_size);
}

int accessKeyFromStyle(struct ElementHost *host, void *element)
{
    struct CssState state;
    struct TextRef *text = 0;
    int result;
    if (!(host->m_node->m_flags & 8))
        return -1;
    cssOpen(&state, element, host->m_engine->m_styles);
    if (!cssReadAccessKey(&state, &text))
        return -1;
    if (!text)
        return 0;
    if (text->m_data->m_size <= 0)
        return -1;
    result = accessKeyRead(host, ((struct TextData *)handleLock(text))->m_text, text->m_data->m_size);
    handleUnlock(text);
    return result;
}

void buffersClear(struct Buffers *buffers)
{
    void *second;
    void *third;
    void *first = buffers->m_first;

    if (buffers->m_first)
        destroyHandle(first);
    second = buffers->m_second;
    if (buffers->m_second)
        destroyHandle(second);
    third = buffers->m_third;
    if (buffers->m_third)
        destroyHandle(third);
    nfFill(buffers, 0, 64);
}

int treePoolInit(struct Pool *pool)
{
    int root;

    if (!poolInitBase(pool))
        return 0;
    root = nodeNew(pool, 1);
    if (!root) {
        poolDestroyBase(pool);
        return 0;
    }
    nodeSetRoot(pool, root);
    return 1;
}

int pageKeyDefault(struct Page *page, void *unused, void *unused2, int target)
{
    if (!(page->m_context->m_flags & 16))
        pageDefaultAction(page, target);
    return 1;
}

int pageMouseDefault(struct Page *page, void *unused, void *unused2, int target)
{
    if (!(page->m_context->m_flags & 32))
        pageDefaultAction(page, target);
    return 1;
}

int listPoolInit(struct Pool *pool)
{
    int root;

    if (!poolInitBase(pool))
        return 0;
    root = nodeNew(pool, 1);
    if (!root)
        return 0;
    pool->m_first = root;
    nodeSetRoot(pool, root);
    return 1;
}

int tableReadValue(void *table, void *target)
{
    int result2;
    int result;

    if (tableAt(table)->m_kind != 6) {
        result2 = -8;
    } else {
        result = tableRead(table, target);
        if (!result)
            return 0;
        result2 = result;
    }
    return result2;
}
