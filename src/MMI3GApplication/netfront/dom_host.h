#ifndef NETFRONT_DOM_HOST_H
#define NETFRONT_DOM_HOST_H

typedef struct NfPool {
    void **pages;
    int unknown_4;
    int used;
    short row_offset;
    short unknown_14;
    short node_offset;
    short free_page;
} NfPool;

typedef struct NfString {
    int unknown_0;
    int length;
    int unknown_8[2];
    char text[4];
} NfString;

typedef struct NfUrlParts {
    char unknown_0[24];
    char *host;
    int host_length;
    char unknown_32[16];
    char *path;
    int path_length;
    char unknown_56[16];
} NfUrlParts;

typedef struct JsHeap JsHeap;
typedef struct DomHost DomHost;
typedef struct JsContext JsContext;

typedef struct DomEntry {
    int unknown_0;
    int unknown_4;
    short name_id;
    short unknown_10;
    int flags;
    char classes[20];
} DomEntry;

typedef struct DomTable {
    DomEntry *(*find)(struct DomTable *table, const char *name, int length, int a, int b);
    int unknown_4;
    DomEntry *(*lookup)(struct DomTable *table, const char *name, int length, void *handler, int b);
    int (*allowed)(void *classes, int kind);
    int classes;
    int class_size;
    int *prototypes;
    int unknown_28[2];
} DomTable;

typedef struct DomWindow {
    int unknown_0;
    unsigned flags;
} DomWindow;

typedef struct DomOwner {
    struct DomWindow *window;
    struct DomDocument *document;
    unsigned *script;
    int flags;
    int references;
    void (*release)(struct DomOwner *row);
} DomOwner;

struct DomHost {
    int app;
    int flags;
    NfPool owners;
    char unknown_28[8];
    int owner_list;
    int unknown_40;
    DomTable tables[1];
    char unknown_80[1288];
    int (*find_prototype)(struct DomTable *table, int object);
    char *(*class_name)(int kind, int object);
};

typedef struct DomDocument {
    int unknown_0;
    NfPool nodes;
    int unknown_24;
    DomHost *host;
    JsHeap *heap;
    int unknown_36;
    char *window;
    int form;
    int owner;
    int unknown_52;
    int **cookie;
    int id;
    struct {
        int list;
        int current;
    } tasks;
    char index[4];
} DomDocument;

typedef struct DomIterator {
    int node;
    int phase;
} DomIterator;

typedef struct DomNode {
    short type;
    short flags;
    int object;
    int next;
    int element;
    int extra;
    int handler;
    union {
        int value[6];
        struct {
            short state;
            short event;
            int first;
            int last;
            DomIterator target;
            int name;
        } listener;
    } u;
} DomNode;

typedef struct JsObject {
    DomDocument *document;
    int node;
    int owner;
    int unknown_12[6];
    int *class_id;
    int unknown_40[2];
    short kind;
} JsObject;

struct JsHeap {
    int unknown_0;
    NfPool objects;
    char unknown_24[6292];
    DomHost *host;
};

typedef struct JsApp {
    char unknown_0[1376];
    int (*access_allowed)(struct JsContext *js, int object, void *entry, int access);
} JsApp;

typedef struct JsScript {
    char unknown_0[28];
    JsApp *app;
    char unknown_32[8];
    DomWindow *window;
    int unknown_44;
    int owner;
    int unknown_52;
    unsigned domain;
} JsScript;

typedef struct JsFrame {
    char unknown_0[44];
    JsScript *script;
    unsigned flags;
} JsFrame;

typedef struct JsCall {
    JsHeap *heap;
    JsFrame **frame;
} JsCall;

struct JsContext {
    JsCall *call;
};

#define DOM_TABLE(kind) (((kind) & 0xff00) >> 8)
#define DOM_CLASS(kind) ((kind) & 0xff)

char *nf_pool_at(NfPool *pool, int handle) __asm__("FUN_08b04d18");
char *nf_pool_lock(NfPool *pool, int handle, int flags) __asm__("FUN_08b04cc8");
void nf_page_unlock(void *page) __asm__("FUN_08b03ea8");
#define NF_ROW(type, pool, handle) ((type *)(nf_pool_at(pool, handle) + (pool)->row_offset))
#define NF_NODE(type, pool, handle) ((type *)(nf_pool_at(pool, handle) + (pool)->node_offset))
#define NF_LOCK_ROW(type, pool, handle) ((type *)(nf_pool_lock(pool, handle, 0) + (pool)->row_offset))
#define NF_LOCK_NODE(type, pool, handle) ((type *)(nf_pool_lock(pool, handle, 0) + (pool)->node_offset))

extern char d_09785a5c[];
extern const char s_0977919c[];
extern const char s_09728b20[];

static inline char *nf_page_at(NfPool *pool, int handle)
{
    return *(char **)pool->pages[(handle >> 12) & 0xfffff] + (handle & 0xfff);
}

static inline int nf_first_child(NfPool *pool, int node)
{
    return *(int *)nf_page_at(pool, node + 12);
}

static inline int nf_next_sibling(NfPool *pool, int node)
{
    return *(int *)nf_page_at(pool, node + 4);
}

static inline void nf_pool_unlock(NfPool *pool, int handle)
{
    nf_page_unlock(pool->pages[(handle >> 12) & 0xfffff]);
}

int nf_view_node(int app, int kind, int key) __asm__("FUN_08a459e0");
int nf_hash_find(void *hash, void *key, int *position) __asm__("FUN_08a6b940");
int nf_string_empty(NfString **string) __asm__("FUN_08a63b74");
void nf_url_split(void *context, char *text, int length, NfUrlParts *parts, int, int, int, int) __asm__("FUN_08b9bcf4");
int nf_compare(const char *a, int a_length, const char *b, int b_length) __asm__("FUN_08a68cf8");
void *nf_alloc(void *heap, int size, int count) __asm__("FUN_08b24c8e");

void *nf_string_new(void *text) __asm__("FUN_08aeea14");
void js_out_of_memory(JsContext *js) __asm__("FUN_08be1060");
void js_throw(JsContext *js, int error) __asm__("FUN_08be10cc");
int js_object_owner(JsHeap *heap, int object) __asm__("FUN_08a959e0");
int js_object_kind(JsHeap *heap, int object) __asm__("FUN_08a95a0c");
void js_object_document(JsHeap *heap, int object, DomDocument **document, int *kind) __asm__("FUN_08a9655c");
int js_object_class(JsHeap *heap, int object) __asm__("FUN_08a9669c");
int js_find_own(JsContext *js, int object, void *name, int flags) __asm__("FUN_08bd6588");
int js_get_own(JsContext *js, int object, void *name, void *value) __asm__("FUN_08bd623c");
int js_put_own(JsContext *js, int object, void *name, void *value, int flags) __asm__("FUN_08bd62f8");
int js_delete_own(JsContext *js, int object, void *name) __asm__("FUN_08bd6674");
int js_define_own(JsContext *js, int object, void *name, void *value, int flags, int extra) __asm__("FUN_08bd6604");
int js_next_own(JsContext *js, int object, void *cursor, void **name) __asm__("FUN_08bd6804");
void js_security_error(JsContext *js) __asm__("FUN_08aa67fc");

int nf_node_alloc(NfPool *pool, int size) __asm__("FUN_08a6c3e4");
void nf_node_append(NfPool *pool, int parent, int before, int node) __asm__("FUN_08a6c4d4");
void nf_node_prepend(NfPool *pool, int parent, int after, int node) __asm__("FUN_08a6c5a8");
void nf_node_destroy(NfPool *pool, int node) __asm__("FUN_08a6c740");
int nf_node_parent(NfPool *pool, int node) __asm__("FUN_08a6c65c");
void nf_node_detach(NfPool *pool, int node) __asm__("FUN_08a6c448");
void nf_node_free(NfPool *pool, int node) __asm__("FUN_08a6d5a4");
int nf_node_previous(NfPool *pool, int node) __asm__("FUN_08a6c694");
int nf_last_child(NfPool *pool, int node) __asm__("FUN_08a6c70c");
int nf_node_new(NfPool *pool, int size) __asm__("FUN_08a6d584");
void nf_hash_insert(void *hash, int node, void *key, int position) __asm__("FUN_08a6ba04");
void nf_iterate_from(DomIterator *iterator, int node, int phase) __asm__("FUN_08a6c898");
int nf_iterate_at(DomIterator *iterator, int node, int phase) __asm__("FUN_08a6c8b6");
int nf_iterate(DomIterator *iterator, NfPool *pool, int *node, int *phase) __asm__("FUN_08a6c8e4");
void *nf_copy(void *to, const void *from, int length) __asm__("FUN_08a6812a");
void *nf_fill(void *to, int value, int length) __asm__("FUN_08a68268");
int nf_string_release(void *string, int count) __asm__("FUN_08aee820");
void *nf_string_copy(void *string) __asm__("FUN_08aeea40");
int nf_string_equals(void *string, const char *text, int length) __asm__("FUN_08aeeaa4");
void *nf_string_from(const void *text, int length, int flags) __asm__("FUN_08aee8a0");
void *nf_buffer_new(const void *data, int length) __asm__("FUN_08bd1c88");
int nf_buffer_release(void *buffer, int count) __asm__("FUN_08bd1fcc");
int nf_memory_copy(const char *text) __asm__("FUN_08b8f6ec");
int nf_memory_from(void *string) __asm__("FUN_08b8f718");
void nf_memory_free(int memory) __asm__("FUN_08b03ec4");
int nf_clock(void) __asm__("FUN_08f8dd54");

void js_mark(JsContext *js, int object) __asm__("FUN_08bd090c");
int js_unprotect(JsHeap *heap, int object, int count) __asm__("FUN_08bd5d68");
void js_forget(JsHeap *heap, int object, int flags) __asm__("FUN_08bd756c");
void js_set_class(JsHeap *heap, int object, void *class_id) __asm__("FUN_08bd5f2c");
void js_set_prototype(JsHeap *heap, int object, int prototype) __asm__("FUN_08bd5ea4");
void js_suspend(JsContext *js) __asm__("FUN_08be4e5c");
int js_new_native(JsContext *js, int class_id, int a, int b, int c, int d, int e, void *f, int g) __asm__("FUN_08bd0048");
void js_protect_owner(void *references, int object, int owner) __asm__("FUN_08a960c8");
void js_protect_node(void *references, int object, int node) __asm__("FUN_08a960f8");

int dom_node_view_differs(DomDocument *document, int value) __asm__("FUN_08a95840");
int dom_node_view_exchange(DomDocument *document, int *value) __asm__("FUN_08a9589c");
int dom_same_origin(void *context, NfString **a, NfString **b) __asm__("FUN_08a95900");
int dom_window_visible(JsHeap *heap, int object) __asm__("FUN_08a95f94");
void dom_window_access(JsContext *js, int object, int *visible, int *own) __asm__("FUN_08a95ff4");
int dom_object_window(JsHeap *heap, int object, DomWindow **window) __asm__("FUN_08a96068");
int dom_find_object(DomDocument *document, void *key) __asm__("FUN_08a96128");
void dom_object_element(JsHeap *heap, int object, int *element, int *extra) __asm__("FUN_08a961b4");
DomEntry *dom_find_method(DomHost *host, int kind, NfString **name, int a, int b) __asm__("FUN_08a96208");
DomEntry *dom_find_property(DomHost *host, int kind, NfString **name, int hidden, void *handler) __asm__("FUN_08a96266");
int dom_class_entry(DomHost *host, int kind) __asm__("FUN_08a962d4");
int dom_kind_derives(DomHost *host, int base, int kind) __asm__("FUN_08a96300");
int dom_origin_allows(JsContext *js, int object, void *entry, int access) __asm__("FUN_08a96358");
int dom_access_allowed(JsContext *js, int object, void *entry, int access) __asm__("FUN_08a964a8");
int dom_prototype(DomHost *host, int kind) __asm__("FUN_08a964e0");
DomDocument *dom_owner_document(DomHost *host, int owner) __asm__("FUN_08a96508");
int dom_object_prototype(JsHeap *heap, int object) __asm__("FUN_08a9659c");
int dom_is_option_factory(JsHeap *heap, int object) __asm__("FUN_08a965f4");
const char *dom_class_name(JsHeap *heap, int object) __asm__("FUN_08a966c4");
int dom_get(JsContext *js, int object, void *name, void *value) __asm__("FUN_08a9672c");
int dom_window_object_visible(JsHeap *heap, int object) __asm__("FUN_08a96890");
int dom_window_of(JsHeap *heap, int object, DomWindow **window) __asm__("FUN_08a968e8");
int dom_has(JsContext *js, int object, void *name, int flags) __asm__("FUN_08a96958");
int dom_define(JsContext *js, int object, void *name, void *value, int flags, int extra) __asm__("FUN_08a96a14");
int dom_delete(JsContext *js, int object, void *name) __asm__("FUN_08a96ad4");
int dom_enumerate(JsContext *js, int object, void *cursor, void **name) __asm__("FUN_08a96b60");
void dom_node_clear(DomNode *node, DomDocument *document) __asm__("FUN_08a96c68");
int dom_owner_add(DomHost *host, DomWindow *window) __asm__("FUN_08a97d44");
int dom_owner_acquire(DomHost *host, DomWindow *window) __asm__("FUN_08a97dbc");
void dom_owner_reference(DomHost *host, int owner, int count) __asm__("FUN_08a97e74");
int dom_node_insert(DomDocument *document, DomNode *node, int owner, int size) __asm__("FUN_08a97f20");
int dom_new_callable(JsContext *js, DomHost *host, int owner, int kind, int call, DomNode *node, int name, int d, int e, DomEntry *entry) __asm__("FUN_08a98058");
void dom_owner_close(DomHost *host, DomWindow *window, int all) __asm__("FUN_08a9831c");
int dom_host_set_name(DomHost *host, int index, void *string) __asm__("FUN_08a983b0");
char *dom_owner_page(DomHost *host, int owner) __asm__("FUN_08a98bcc");
int dom_object_target(JsHeap *heap, int object, int *page, int *element) __asm__("FUN_08a98f98");
int dom_object_element_id(JsHeap *heap, int object) __asm__("FUN_08a99a80");
int dom_get_named(JsContext *js, int object, void *name, void *value) __asm__("FUN_08aab738");
int dom_find_named(JsContext *js, int object, void *name, int flags) __asm__("FUN_08aa9224");

#endif
