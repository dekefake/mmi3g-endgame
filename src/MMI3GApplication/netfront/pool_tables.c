/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct TimerHost;
struct WalkHost;
struct EngineRef;
struct Engine;
struct ViewHandle;
struct ViewData;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
};

struct ArrayRef {
    void *m_items;
    int m_capacity;
    int m_count;
};

struct NameList {
    struct Pool *m_pool;
    int m_rules;
    int m_names;
};

struct NameEntry {
    const char *m_name;
    int m_size;
};

struct RuleEntry {
    int m_first;
    int m_second;
    int m_f8;
};

struct Tokens {
    const char *m_text;
    int m_size;
    const char *m_word;
    int m_wordSize;
};

struct Timer {
    struct TimerHost *m_host;
};

struct TimerHost {
    char m_pad0[36];
    void (*m_onStop)();
};

struct Walk {
    struct WalkHost *m_host;
    int m_isActive;
    int m_owner;
    int m_first;
    int m_f10;
    int m_second;
    int m_f18;
};

struct WalkHost {
    char m_pad0[4];
    struct Pool *m_pool;
};

struct Job {
    char m_pad0[8];
    char m_request[1];
};

struct ImageLoad {
    char m_pad0[40];
    void *m_request;
    char m_state[1];
    char m_pad2d[31];
    char m_cache[1];
};

struct Headers {
    char m_pad0[4];
    void *m_name;
    void *m_value;
    void *m_text;
};

struct Fetch {
    struct EngineRef *m_engine;
    char m_pad4[4];
    char m_url[1];
};

struct EngineRef {
    struct Engine *m_engine;
};

struct Engine {
    void *m_cache;
};

struct DrawState {
    char m_pad0[8];
    int m_flags;
    char m_padc[16];
    char m_path[1];
};

struct ViewRef {
    char m_pad0[12];
    struct ViewHandle *m_view;
};

struct ViewHandle {
    struct ViewData *m_data;
};

struct ViewData {
    char m_pad0[40];
    int m_mode;
    int m_flags;
};

void *nfAllocZeroed(int size) __asm__("FUN_08b04ad4");
int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6c3e4");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void nodeAppend(struct Pool *pool, int parent, int before, int node) __asm__("FUN_08a6c5a8");
void nodeDelete(struct Pool *pool, int node) __asm__("FUN_08a6c740");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int nfStrlen(const char *text) __asm__("FUN_08a69288");
void trimSpaces(struct Tokens *tokens, int *size) __asm__("FUN_08a68b90");
int splitWord(struct Tokens *tokens, int kinds, int mode) __asm__("FUN_08a68550");
int nameListFind(struct NameList *list, const char *name, int size) __asm__("FUN_08b04e94");
int nameListAddRule(struct NameList *list, int a, int b, int name, int rule, int mode) __asm__("FUN_08b052c4");
void *nfNewHandle(int size) __asm__("FUN_08b04a9c");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void jobInit(struct Job *job, void *owner) __asm__("FUN_08b05e80");
void requestMove(void *target, void *source) __asm__("FUN_08a6da6c");
void loadStateClear(void *state) __asm__("FUN_08b80488");
void loadCacheClear(void *cache) __asm__("FUN_08b8055c");
void transferRelease(void *request) __asm__("FUN_08a70b8c");
int imageLoadClose(struct ImageLoad *load) __asm__("FUN_08b069a8");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
int cacheFind(void *engine, void *url, void **resource) __asm__("FUN_08a7132c");
void *imageLoadNew(void *engine, void *resource) __asm__("FUN_08b08354");
void pathClear(void *path) __asm__("FUN_08c008ca");

int arrayInit(struct ArrayRef *array) __asm__("FUN_08b04c94");
int nameListAdd(struct NameList *list, const char *name, int size) __asm__("FUN_08b05258");
int ruleListAdd(struct NameList *list, int first, int second) __asm__("FUN_08b0535c");
void nameListClear(struct NameList *list) __asm__("FUN_08b0548c");
int nameListParse(struct NameList *list, const char *text, int rule) __asm__("FUN_08b054d0");
void *timerNew(struct TimerHost *host) __asm__("FUN_08b06060");
int walkInit(struct Walk *walk, int owner, struct WalkHost *host) __asm__("FUN_08b06940");
void timerStop(void *timer) __asm__("FUN_08b06c4c");
int jobNew(void *owner, void *request, void **job) __asm__("FUN_08b06d10");
int imageLoadFree(struct ImageLoad *load) __asm__("FUN_08b078b4");
void headersFree(void *unused, struct Headers *headers, int isPlain) __asm__("FUN_08b078fc");
int fetchFind(struct Fetch *fetch, void **load) __asm__("FUN_08b08498");
void drawStateClear(struct DrawState *state) __asm__("FUN_08b08f38");
void viewSetMode(struct ViewRef *ref, int mode, int isForced) __asm__("FUN_08b09890");

int arrayInit(struct ArrayRef *array)
{
    void *items = nfAllocZeroed(8);

    array->m_items = items;
    if (!items)
        return 0;
    array->m_capacity = 2;
    array->m_count = 0;
    return 1;
}

int nameListAdd(struct NameList *list, const char *name, int size)
{
    struct NameEntry *entry;
    int node = nodeNew(list->m_pool, 8);

    if (!node)
        return 0;
    entry = (struct NameEntry *)(poolAt(list->m_pool, node) + list->m_pool->m_entryOffset);
    entry->m_name = name;
    entry->m_size = size;
    nodeAppend(list->m_pool, list->m_names, 0, node);
    return node;
}

int ruleListAdd(struct NameList *list, int first, int second)
{
    struct RuleEntry *entry;
    int node = nodeNew(list->m_pool, 12);

    if (!node)
        return 0;
    entry = (struct RuleEntry *)(poolAt(list->m_pool, node) + list->m_pool->m_entryOffset);
    entry->m_f8 = 0;
    entry->m_first = first;
    entry->m_second = second;
    nodeAppend(list->m_pool, list->m_rules, 0, node);
    return node;
}

void nameListClear(struct NameList *list)
{
    int rules;
    int names = list->m_names;

    if (list->m_names)
        nodeDelete(list->m_pool, names);
    rules = list->m_rules;
    if (list->m_rules)
        nodeDelete(list->m_pool, rules);
    nfFill(list, 0, 24);
}

int nameListParse(struct NameList *list, const char *text, int rule)
{
    struct Tokens tokens;
    int result;
    int result2;
    int result3;
    int result4;
    int result5;

    tokens.m_text = text;
    tokens.m_size = nfStrlen(text);
    do {
        trimSpaces(&tokens, &tokens.m_size);
        result = splitWord(&tokens, 516, 3);
        if (tokens.m_wordSize > 0) {
            result2 = nameListFind(list, tokens.m_word, tokens.m_wordSize);
            if (result2) {
                result3 = result2;
            } else {
                result4 = nameListAdd(list, tokens.m_word, tokens.m_wordSize);
                if (!result4)
                    return result4;
                result3 = result4;
            }
            result5 = nameListAddRule(list, 0, 0, result3, rule, 0);
            if (!result5)
                return result5;
        }
    } while (result);
    return 1;
}

void *timerNew(struct TimerHost *host)
{
    struct Timer *data;
    void *timer = nfNewHandle(12);

    if (!timer)
        return 0;
    data = handleLock(timer);
    data->m_host = host;
    handleUnlock(timer);
    return timer;
}

int walkInit(struct Walk *walk, int owner, struct WalkHost *host)
{
    int first;
    struct WalkHost *host2;
    int second;

    walk->m_owner = owner;
    walk->m_host = host;
    walk->m_isActive = 1;
    walk->m_f10 = 0;
    first = nodeNew(host->m_pool, 1);
    walk->m_first = first;
    if (!first)
        return 0;
    host2 = walk->m_host;
    walk->m_f18 = 0;
    second = nodeNew(host2->m_pool, 1);
    walk->m_second = second;
    if (second)
        return 1;
    nodeDelete(walk->m_host->m_pool, walk->m_first);
    return 0;
}

void timerStop(void *timer)
{
    void (*onStop)();
    struct Timer *data = handleLock(timer);

    onStop = data->m_host->m_onStop;
    if (data->m_host->m_onStop)
        onStop(data);
    handleUnlock(timer);
}

int jobNew(void *owner, void *request, void **job)
{
    struct Job *data;
    void *handle = nfNewHandle(140);

    *job = handle;
    if (!handle)
        return -6;
    data = handleLock(handle);
    jobInit(data, owner);
    requestMove(data->m_request, request);
    handleUnlock(*job);
    return 0;
}

int imageLoadFree(struct ImageLoad *load)
{
    void *request;

    loadStateClear(load->m_state);
    loadCacheClear(load->m_cache);
    request = load->m_request;
    if (load->m_request)
        transferRelease(request);
    return imageLoadClose(load);
}

void headersFree(void *unused, struct Headers *headers, int isPlain)
{
    void *name;
    void *value;

    if (!isPlain) {
        name = headers->m_name;
        if (headers->m_name)
            stringClose(name, -1);
        value = headers->m_value;
    } else {
        value = headers->m_text;
    }
    if (value)
        stringClose(value, -1);
}

int fetchFind(struct Fetch *fetch, void **load)
{
    void *resource;
    int result = cacheFind(fetch->m_engine->m_engine->m_cache, fetch->m_url, &resource);

    if (result)
        return result;
    *load = imageLoadNew(fetch->m_engine->m_engine, resource);
    transferRelease(resource);
    if (!*load)
        return -6;
    return 0;
}

void drawStateClear(struct DrawState *state)
{
    if (!(state->m_flags & 1025)) {
        pathClear(state->m_path);
        state->m_flags = (state->m_flags & ~16384) | 1;
    }
}

void viewSetMode(struct ViewRef *ref, int mode, int isForced)
{
    struct ViewData *data;
    int flags;
    struct ViewHandle *view = ref->m_view;

    if (ref->m_view) {
        data = view->m_data;
        flags = view->m_data->m_flags;
        view->m_data->m_mode = mode;
        data->m_flags = (flags | isForced) != 0;
    }
}
