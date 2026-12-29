/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "pagedstore.h"
#include "slimhandle.h"

typedef struct ListPool {
    char pad_0[12];
    short bias;
} ListPool;

typedef struct NodePool {
    char pad_0[16];
    short bias;
} NodePool;

typedef struct DomObjectStore {
    int reserved;
    char store[12];
    short bias;
} DomObjectStore;

typedef struct DocumentPoolOwner {
    char pad_0[12];
    char store[16];
    short bias;
} DocumentPoolOwner;

typedef struct DocumentHandle {
    DocumentPoolOwner *owner;
} DocumentHandle;

typedef struct EnginePoolHolder {
    int pad_0;
    NodePool *pool;
} EnginePoolHolder;

typedef struct StylePoolHolder {
    char pad_0[8];
    NodePool *pool;
} StylePoolHolder;

typedef struct LayoutItemNode {
    int pad_0[5];
    int data;
    short x;
    short y;
} LayoutItemNode;

typedef struct DomObjectNode {
    int owner;
    int node;
    int parent;
    char pad_c[24];
    int klass;
    char pad_28[8];
    short kind;
    unsigned char flags;
} DomObjectNode;

typedef struct BoxDescriptor {
    int type;
    int flags;
} BoxDescriptor;

typedef struct BoxItemNode {
    BoxDescriptor *desc;
    int pad_4;
    unsigned char contentKind;
} BoxItemNode;

typedef struct LockableNode {
    char pad_0[12];
    void *handleA;
    void *handleB;
    void *handleC;
    void *handleD;
} LockableNode;

typedef struct LockedNodeView {
    LockableNode *node;
    char pad_4[12];
    void *ptrA;
    int pad_14;
    void *ptrB;
    void *ptrC;
    void *ptrD;
} LockedNodeView;

typedef struct DocumentNode {
    int *info;
    int pad_4[3];
    int cleared;
} DocumentNode;

typedef struct StyleItemNode {
    char pad_0[12];
    int value;
    char pad_10[8];
    int tag;
} StyleItemNode;

typedef struct CoreItemNode {
    int first;
    int second;
} CoreItemNode;

typedef struct ShortHeaderNode {
    short pad_0;
    short kind;
} ShortHeaderNode;

int listEntryValue(ListPool *pool, int ref) __asm__("FUN_08a6b840");
void *poolStore(ListPool *pool, int ref, int value) __asm__("FUN_08a6b868");
short *layoutNodeSetX(NodePool *pool, int ref, int value) __asm__("FUN_08a88bd8");
short *layoutNodeSetY(NodePool *pool, int ref, int value) __asm__("FUN_08a88c08");
LayoutItemNode *layoutNodeSetData(NodePool *pool, int ref, int value) __asm__("FUN_08a88c38");
short js_object_kind(DomObjectStore *store, int ref) __asm__("FUN_08a95a0c");
DomObjectNode *js_protect_owner(DomObjectStore *store, int ref, int parent) __asm__("FUN_08a960c8");
DomObjectNode *js_protect_node(DomObjectStore *store, int ref, int node) __asm__("FUN_08a960f8");
int js_object_class(DomObjectStore *store, int ref) __asm__("FUN_08a9669c");
short *js_bind_kind(DomObjectStore *store, int ref, int kind) __asm__("FUN_08a999b4");
void *js_bind_document(DomObjectStore *store, int ref, int owner) __asm__("FUN_08a999e8");
DocumentNode *docClearNodeField(DocumentHandle *doc, int unused, int ref) __asm__("FUN_08aaf9b4");
int box_type(NodePool *pool, int ref) __asm__("FUN_08acf74c");
int box_flags(NodePool *pool, int ref) __asm__("FUN_08acf774");
unsigned char itemContentKind(NodePool *pool, int ref) __asm__("FUN_08acf7f8");
LockableNode *lockNodeHandles(NodePool *pool, int ref, LockedNodeView *out) __asm__("FUN_08ae291c");
int docGetKind(NodePool *pool, int ref) __asm__("FUN_08b16308");
int transferNodeFirst(NodePool *pool, int ref) __asm__("FUN_08b1b774");
short transferNodeKind(NodePool *pool, int ref) __asm__("FUN_08b1ea48");
int enginePoolNodeFirst(EnginePoolHolder *holder, int ref) __asm__("FUN_08b26b64");
int engineNodeFirst(NodePool *pool, int ref) __asm__("FUN_08b4f8a4");
StyleItemNode *stylePoolSetTag(StylePoolHolder *holder, int ref, int tag) __asm__("FUN_08b5a670");
StyleItemNode *stylePoolGetValue(StylePoolHolder *holder, int *refPtr, int *out) __asm__("FUN_08b73cb0");
DomObjectNode *js_set_class(DomObjectStore *store, int ref, int klass) __asm__("FUN_08bd5f2c");
unsigned char js_object_flags(DomObjectStore *store, int ref) __asm__("FUN_08bd6024");
int corePoolNodeFirst(NodePool *pool, int ref) __asm__("FUN_08c21868");
CoreItemNode *corePoolNodeSetSecond(NodePool *pool, int ref, int value) __asm__("FUN_08c21890");

int listEntryValue(ListPool *pool, int ref)
{
    char *base = pageAt(pool, ref);
    return *(int *)(base + pool->bias);
}

void *poolStore(ListPool *pool, int ref, int value)
{
    char *base = pageAt(pool, ref);
    *(int *)(base + pool->bias) = value;
    return base;
}

short *layoutNodeSetX(NodePool *pool, int ref, int value)
{
    LayoutItemNode *node = (LayoutItemNode *)(pageAt(pool, ref) + pool->bias);
    node->x = value;
    return &node->x;
}

short *layoutNodeSetY(NodePool *pool, int ref, int value)
{
    LayoutItemNode *node = (LayoutItemNode *)(pageAt(pool, ref) + pool->bias);
    node->y = value;
    return &node->y;
}

LayoutItemNode *layoutNodeSetData(NodePool *pool, int ref, int value)
{
    LayoutItemNode *node = (LayoutItemNode *)(pageAt(pool, ref) + pool->bias);
    node->data = value;
    return node;
}

short js_object_kind(DomObjectStore *store, int ref)
{
    DomObjectNode *node = (DomObjectNode *)(pageAt(store->store, ref) + store->bias);
    return node->kind;
}

DomObjectNode *js_protect_owner(DomObjectStore *store, int ref, int parent)
{
    DomObjectNode *node = (DomObjectNode *)(pageAt(store->store, ref) + store->bias);
    node->parent = parent;
    return node;
}

DomObjectNode *js_protect_node(DomObjectStore *store, int ref, int child)
{
    DomObjectNode *node = (DomObjectNode *)(pageAt(store->store, ref) + store->bias);
    node->node = child;
    return node;
}

int js_object_class(DomObjectStore *store, int ref)
{
    DomObjectNode *node = (DomObjectNode *)(pageAt(store->store, ref) + store->bias);
    return node->owner;
}

short *js_bind_kind(DomObjectStore *store, int ref, int kind)
{
    DomObjectNode *node = (DomObjectNode *)(pageAt(store->store, ref) + store->bias);
    node->kind = kind;
    return &node->kind;
}

void *js_bind_document(DomObjectStore *store, int ref, int owner)
{
    char *base = pageAt(store->store, ref);
    ((DomObjectNode *)(base + store->bias))->owner = owner;
    return base;
}

DocumentNode *docClearNodeField(DocumentHandle *doc, int unused, int ref)
{
    DocumentPoolOwner *owner = doc->owner;
    DocumentNode *node = (DocumentNode *)(pageAt(owner->store, ref) + owner->bias);
    node->cleared = 0;
    return node;
}

int box_type(NodePool *pool, int ref)
{
    BoxItemNode *node = (BoxItemNode *)(pageAt(pool, ref) + pool->bias);
    return node->desc->type;
}

int box_flags(NodePool *pool, int ref)
{
    BoxItemNode *node = (BoxItemNode *)(pageAt(pool, ref) + pool->bias);
    return node->desc->flags;
}

unsigned char itemContentKind(NodePool *pool, int ref)
{
    BoxItemNode *node = (BoxItemNode *)(pageAt(pool, ref) + pool->bias);
    return node->contentKind;
}

LockableNode *lockNodeHandles(NodePool *pool, int ref, LockedNodeView *out)
{
    LockableNode *node = (LockableNode *)(pageOpen(pool, (void *)ref, 0) + pool->bias);
    out->node = node;
    out->ptrA = lockHandle(node->handleA);
    out->ptrB = lockHandle(node->handleB);
    out->ptrC = lockHandle(node->handleC);
    out->ptrD = lockHandle(node->handleD);
    return node;
}

int docGetKind(NodePool *pool, int ref)
{
    DocumentNode *node = (DocumentNode *)(pageAt(pool, ref) + pool->bias);
    return *node->info;
}

int transferNodeFirst(NodePool *pool, int ref)
{
    char *base = pageAt(pool, ref);
    return *(int *)(base + pool->bias);
}

short transferNodeKind(NodePool *pool, int ref)
{
    ShortHeaderNode *node = (ShortHeaderNode *)(pageAt(pool, ref) + pool->bias);
    return node->kind;
}

int enginePoolNodeFirst(EnginePoolHolder *holder, int ref)
{
    char *base = pageAt(holder->pool, ref);
    return *(int *)(base + holder->pool->bias);
}

int engineNodeFirst(NodePool *pool, int ref)
{
    char *base = pageAt(pool, ref);
    return *(int *)(base + pool->bias);
}

StyleItemNode *stylePoolSetTag(StylePoolHolder *holder, int ref, int tag)
{
    StyleItemNode *node = (StyleItemNode *)(pageAt(holder->pool, ref) + holder->pool->bias);
    node->tag = tag;
    return node;
}

StyleItemNode *stylePoolGetValue(StylePoolHolder *holder, int *refPtr, int *out)
{
    StyleItemNode *node = (StyleItemNode *)(pageAt(holder->pool, *refPtr) + holder->pool->bias);
    *out = node->value;
    return node;
}

DomObjectNode *js_set_class(DomObjectStore *store, int ref, int klass)
{
    DomObjectNode *node = (DomObjectNode *)(pageAt(store->store, ref) + store->bias);
    node->klass = klass;
    return node;
}

unsigned char js_object_flags(DomObjectStore *store, int ref)
{
    DomObjectNode *node = (DomObjectNode *)(pageAt(store->store, ref) + store->bias);
    return node->flags;
}

int corePoolNodeFirst(NodePool *pool, int ref)
{
    char *base = pageAt(pool, ref);
    return *(int *)(base + pool->bias);
}

CoreItemNode *corePoolNodeSetSecond(NodePool *pool, int ref, int value)
{
    CoreItemNode *node = (CoreItemNode *)(pageAt(pool, ref) + pool->bias);
    node->second = value;
    return node;
}
