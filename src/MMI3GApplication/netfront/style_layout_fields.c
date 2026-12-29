/* cflags: -gcc=3.4 -Os -fno-delayed-branch */

typedef struct CacheEntryInfo {
    char pad_0[12];
    int status;
} CacheEntryInfo;

typedef struct CacheEntryNode {
    CacheEntryInfo *info;
} CacheEntryNode;

typedef struct CacheEntryRef {
    int pad_0[2];
    CacheEntryNode *node;
} CacheEntryRef;

typedef struct CacheDetailRef {
    int pad_0[7];
    CacheEntryNode *node;
} CacheDetailRef;

typedef struct CacheRange {
    int start;
    int end;
} CacheRange;

typedef struct CacheCursorData {
    int pad_0[2];
    int start;
    int end;
    char pad_10[52];
    int limitA;
    int limitB;
} CacheCursorData;

typedef CacheCursorData *CacheCursor;

typedef struct CompositionPair {
    int x;
    int y;
} CompositionPair;

typedef struct CompositionMetrics {
    int pad_0[2];
    CompositionPair pairB;
    int pad_10[2];
    CompositionPair pairA;
    char pad_20[80];
    int pairCX;
    int pairCY;
    char pad_78[40];
    CompositionPair pairD;
    CompositionPair pairE;
} CompositionMetrics;

typedef struct CompositionSnapshot {
    CompositionPair pairA;
    CompositionPair pairB;
    int pairCX;
    int pairCY;
    CompositionPair pairD;
    CompositionPair pairE;
} CompositionSnapshot;

typedef struct CompositionCursor {
    int index;
    int pad_4;
    int offset;
    int pad_c;
    int count;
} CompositionCursor;

typedef struct CompositionBounds {
    int pad_0[5];
    int top;
    int pad_18;
    int left;
    int pad_20;
    int bottom;
    int pad_28;
    int right;
    char pad_30[16];
    int minSpan;
    int maxSpan;
} CompositionBounds;

typedef struct TransferSpan {
    int pad_0[6];
    int position;
    int pad_1c[3];
    int target;
    char pad_2c[52];
    int savedPos;
    int flags;
    int limit;
} TransferSpan;

typedef struct StyleEngineCore {
    char pad_0[46392];
    int activeMode;
} StyleEngineCore;

typedef struct StyleEngineHolder {
    int pad_0[3];
    StyleEngineCore ***ref;
} StyleEngineHolder;

typedef struct StyleStateData {
    char pad_0[72];
    int *srcA;
    int savedA;
    char pad_50[16];
    int *srcB;
    int savedB;
    char pad_68[200];
    union {
        char block[76];
        struct {
            char pad_block[60];
            short pairA;
            short pairB;
        } pair;
    } u;
    char pad_17c[148];
    int value528;
} StyleStateData;

typedef struct StyleStateHandle {
    StyleStateData *data;
} StyleStateHandle;

typedef struct StyleShortPair {
    short first;
    short second;
} StyleShortPair;

typedef struct ViewHookTable {
    char pad_0[136];
    void *target;
    char pad_8c[11352];
    int hook0Cb;
    int hook0Arg;
    int hook1Cb;
    int hook1Arg;
    int hook4Cb;
    int hook4Arg;
} ViewHookTable;

void *nfMemcpy(void *dst, const void *src, int len) __asm__("FUN_08a6812a");
void hookSet0(void *target, void *fn, void *ctx) __asm__("FUN_08b823d4");
void hookSet1(void *target, void *fn, void *ctx) __asm__("FUN_08b823ee");
void hookSet4(void *target, void *fn, void *ctx) __asm__("FUN_08b82408");
extern char viewHookTrampoline0[] __asm__("FUN_08b8cc90");
extern char viewHookTrampoline1[] __asm__("FUN_08b8ccec");
extern char viewHookTrampoline4[] __asm__("FUN_08b8cd40");

int cacheRefStatus(void *unused, CacheEntryRef *ref) __asm__("FUN_08a59d72");
int cacheNodeStatus(CacheEntryNode **node) __asm__("FUN_08a59d88");
int cacheAltRefStatus(void *unused, CacheEntryRef *ref) __asm__("FUN_08a5bdc6");
int cacheDetailStatus(void *unused, CacheDetailRef *ref) __asm__("FUN_08a6de2e");
int cacheDetailNodeStatus(CacheEntryNode **node) __asm__("FUN_08a6de44");
void cacheCursorGetRange(CacheCursor *cursor, CacheRange *out) __asm__("FUN_08a6e634");
void cacheCursorSetRange(CacheCursor *cursor, const CacheRange *in) __asm__("FUN_08a6e80a");
void cacheCursorSetLimits(CacheCursor *cursor, int limitA, int limitB) __asm__("FUN_08a6f2fc");
void compositionReadSnapshot(const CompositionMetrics *src, CompositionSnapshot *dst) __asm__("FUN_08ad7418");
void compositionResetBounds(int unused1, int unused2, CompositionCursor *cursor, CompositionBounds *bounds) __asm__("FUN_08ad921c");
int transferSpanReset(TransferSpan *span, int target) __asm__("FUN_08b150b0");
int styleEngineActiveMode(StyleEngineHolder *holder) __asm__("FUN_08b5cd10");
void *styleCopyBlock(StyleStateData *state, void *dst) __asm__("FUN_08b824b4");
StyleStateData *styleSnapshotSources(StyleStateHandle *handle) __asm__("FUN_08b825f0");
StyleStateData *styleReadShortPair(StyleStateHandle *handle, StyleShortPair *out) __asm__("FUN_08b82670");
StyleStateData *styleReadValue(StyleStateHandle *handle, int *out) __asm__("FUN_08b826a4");
int viewRegisterHook0(ViewHookTable *view, int cb, int arg) __asm__("FUN_08b8cd84");
int viewRegisterHook1(ViewHookTable *view, int cb, int arg) __asm__("FUN_08b8cdbc");
int viewRegisterHook4(ViewHookTable *view, int cb, int arg) __asm__("FUN_08b8cdf4");

int cacheRefStatus(void *unused, CacheEntryRef *ref)
{
    return ref->node->info->status;
}

int cacheNodeStatus(CacheEntryNode **node)
{
    return (*node)->info->status;
}

int cacheAltRefStatus(void *unused, CacheEntryRef *ref)
{
    return ref->node->info->status;
}

int cacheDetailStatus(void *unused, CacheDetailRef *ref)
{
    return ref->node->info->status;
}

int cacheDetailNodeStatus(CacheEntryNode **node)
{
    return (*node)->info->status;
}

void cacheCursorGetRange(CacheCursor *cursor, CacheRange *out)
{
    CacheCursorData *data = *cursor;
    int end = data->end;
    int start = data->start;
    out->end = end;
    out->start = start;
}

void cacheCursorSetRange(CacheCursor *cursor, const CacheRange *in)
{
    CacheCursorData *data = *cursor;
    int start = in->start;
    int end = in->end;
    data->start = start;
    data->end = end;
}

void cacheCursorSetLimits(CacheCursor *cursor, int limitA, int limitB)
{
    CacheCursorData *data = *cursor;
    data->limitA = limitA;
    data->limitB = limitB;
}

void compositionReadSnapshot(const CompositionMetrics *src, CompositionSnapshot *dst)
{
    dst->pairD = src->pairD;
    dst->pairA = src->pairA;
    int cy = src->pairCY;
    int cx = src->pairCX;
    dst->pairCY = cy;
    dst->pairCX = cx;
    dst->pairB = src->pairB;
    dst->pairE = src->pairE;
}

void compositionResetBounds(int unused1, int unused2, CompositionCursor *cursor, CompositionBounds *bounds)
{
    cursor->index = -1;
    cursor->offset = 0;
    cursor->count = 0;
    bounds->top = 0;
    bounds->left = 0;
    bounds->bottom = 0;
    bounds->right = 0;
    bounds->maxSpan = 0;
    bounds->minSpan = 2147483647;
}

int transferSpanReset(TransferSpan *span, int target)
{
    span->target = target;
    int pos = span->position;
    span->flags = 0;
    span->savedPos = pos;
    span->limit = 2147483647;
    return pos;
}

int styleEngineActiveMode(StyleEngineHolder *holder)
{
    return ((int *)**holder->ref)[46392 / 4];
}

void *styleCopyBlock(StyleStateData *state, void *dst)
{
    return nfMemcpy(dst, state->u.block, sizeof(state->u.block));
}

StyleStateData *styleSnapshotSources(StyleStateHandle *handle)
{
    StyleStateData *data = handle->data;
    data->savedA = *data->srcA;
    data->savedB = *data->srcB;
    return data;
}

StyleStateData *styleReadShortPair(StyleStateHandle *handle, StyleShortPair *out)
{
    StyleStateData *data = styleSnapshotSources(handle);
    out->first = data->u.pair.pairA;
    out->second = data->u.pair.pairB;
    return data;
}

StyleStateData *styleReadValue(StyleStateHandle *handle, int *out)
{
    StyleStateData *data = styleSnapshotSources(handle);
    *out = data->value528;
    return data;
}

int viewRegisterHook0(ViewHookTable *view, int cb, int arg)
{
    view->hook0Cb = cb;
    view->hook0Arg = arg;
    hookSet0(view->target, viewHookTrampoline0, view);
    return 1;
}

int viewRegisterHook1(ViewHookTable *view, int cb, int arg)
{
    view->hook1Cb = cb;
    view->hook1Arg = arg;
    hookSet1(view->target, viewHookTrampoline1, view);
    return 1;
}

int viewRegisterHook4(ViewHookTable *view, int cb, int arg)
{
    view->hook4Cb = cb;
    view->hook4Arg = arg;
    hookSet4(view->target, viewHookTrampoline4, view);
    return 1;
}
