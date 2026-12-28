/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_object.h"

typedef struct ViewNode {
    int unknown_0[4];
    int value;
    int exchange;
} ViewNode;

static inline int owner_open(int flags)
{
    if (flags & 2)
        return 0;
    return 1;
}

static inline int owner_live(int flags)
{
    return !(flags & 1);
}

typedef struct ViewApp {
    int unknown_0[2];
    NfPool nodes;
} ViewApp;

int dom_node_view_differs(DomDocument *document, int value)
{
    int node = nf_view_node(document->host->app, 30000, document->id);
    if (!node)
        return 0;
    return NF_NODE(ViewNode, &((ViewApp *)document->host->app)->nodes, node)->value != value;
}

int dom_node_view_exchange(DomDocument *document, int *value)
{
    int previous = 0;
    int node = nf_view_node(document->host->app, 30000, document->id);
    if (node) {
        ViewNode *view = NF_NODE(ViewNode, &((ViewApp *)document->host->app)->nodes, node);
        previous = view->exchange;
        if (value)
            view->exchange = *value;
    }
    return previous;
}

int dom_same_origin(void *context, NfString **a, NfString **b)
{
    NfUrlParts pa, pb;
    char *ta, *tb;
    if (nf_string_empty(a))
        return 1;
    ta = (*a)->text;
    tb = (*b)->text;
    nf_url_split(context, ta, (*a)->length, &pa, 0, 0, 0, 0);
    nf_url_split(context, tb, (*b)->length, &pb, 0, 0, 0, 0);
    return nf_compare(ta, pa.path - ta, tb, pb.path - tb);
}

int dom_window_visible(JsHeap *heap, int object)
{
    JsObject *js = NF_ROW(JsObject, &heap->objects, object);
    int visible = *js->class_id == 14;
    if (visible) {
        DomHost *host = heap->host;
        if (NF_NODE(DomOwner, &host->owners, js->owner)->flags & 1)
            visible = 0;
    }
    return visible;
}

void dom_window_access(JsContext *js, int object, int *visible, int *own)
{
    JsHeap *heap = js->call->heap;
    int owner = NF_ROW(JsObject, &heap->objects, object)->owner;
    if ((*js->call->frame)->script->owner == owner) {
        *visible = 1;
        *own = 1;
    } else {
        *visible = dom_window_visible(heap, object);
        *own = 0;
    }
}

int dom_find_object(DomDocument *document, void *key)
{
    int object = 0;
    int node = nf_hash_find(document->index, key, 0);
    if (node)
        object = NF_NODE(DomNode, &document->nodes, node)->object;
    return object;
}

void dom_object_element(JsHeap *heap, int object, int *element, int *extra)
{
    JsObject *js = NF_ROW(JsObject, &heap->objects, object);
    DomDocument *document = js->document;
    DomNode *node = NF_NODE(DomNode, &document->nodes, js->node);
    *element = node->element;
    *extra = node->extra;
}

DomEntry *dom_find_method(DomHost *host, int kind, NfString **name, int a, int b)
{
    int table = DOM_TABLE(kind), class_id = DOM_CLASS(kind);
    DomEntry *entry = host->tables[table].find(&host->tables[table], (*name)->text, (*name)->length, a, b);
    if (entry && host->tables[table].allowed((char *)entry + 16, class_id))
        return entry;
    return 0;
}

DomEntry *dom_find_property(DomHost *host, int kind, NfString **name, int hidden, void *handler)
{
    int table = DOM_TABLE(kind), class_id = DOM_CLASS(kind);
    DomEntry *entry = host->tables[table].lookup(&host->tables[table], (*name)->text, (*name)->length, handler, 0);
    if (entry && (entry->flags || hidden) && host->tables[table].allowed((char *)entry + 20, class_id))
        return entry;
    return 0;
}

int dom_class_entry(DomHost *host, int kind)
{
    DomTable *table = &host->tables[DOM_TABLE(kind)];
    return table->classes + DOM_CLASS(kind) * table->class_size;
}

int dom_kind_derives(DomHost *host, int base, int kind)
{
    int classes = dom_class_entry(host, base) + 8;
    if (DOM_TABLE(base) != DOM_TABLE(kind))
        return 0;
    return host->tables[DOM_TABLE(base)].allowed((void *)classes, DOM_CLASS(kind));
}

int dom_prototype(DomHost *host, int kind)
{
    DomTable *table = &host->tables[DOM_TABLE(kind)];
    return table->prototypes[DOM_CLASS(kind)];
}

DomDocument *dom_owner_document(DomHost *host, int owner)
{
    DomOwner *row = NF_NODE(DomOwner, &host->owners, owner);
    unsigned *script = row->script;
    char *window = (char *)row->window;
    char *created;
    if (script)
        return (DomDocument *)script;
    created = nf_alloc(window + 2976, 22, 1);
    if (!created)
        return 0;
    return (DomDocument *)(created + 8);
}

int dom_object_prototype(JsHeap *heap, int object)
{
    DomHost *host = heap->host;
    DomDocument *document;
    int kind;
    int prototype;
    js_object_document(heap, object, &document, &kind);
    if (host->find_prototype) {
        prototype = host->find_prototype((DomTable *)document, object);
        if (prototype)
            return prototype;
    }
    return dom_prototype(host, kind);
}

const char *dom_class_name(JsHeap *heap, int object)
{
    DomHost *host = heap->host;
    int kind = js_object_class(heap, object);
    if (host->class_name) {
        char *name = host->class_name(kind, object);
        if (name)
            return name;
    }
    return dom_is_option_factory(heap, object) ? s_0977919c : s_09728b20;
}

int dom_window_object_visible(JsHeap *heap, int object)
{
    JsObject *js = NF_ROW(JsObject, &heap->objects, object);
    if (*js->class_id == 15) {
        DomHost *host = heap->host;
        return owner_open(NF_NODE(DomOwner, &host->owners, js->owner)->flags);
    }
    return 0;
}

int dom_access_allowed(JsContext *js, int object, void *entry, int access)
{
    JsScript *script = (*js->call->frame)->script;
    JsApp *app = script->app;
    if (app->access_allowed)
        return app->access_allowed(js, object, entry, access);
    return dom_origin_allows(js, object, entry, access);
}

int dom_is_option_factory(JsHeap *heap, int object)
{
    int result = 0;
    JsObject *js = NF_ROW(JsObject, &heap->objects, object);
    int kind = js->kind;
    DomDocument *document = js->document;
    int owner = js->owner;
    int id = js->node;
    DomHost *host = heap->host;
    if (kind == 0x111 && !(host->flags & 1)) {
        if (owner_live(NF_NODE(DomOwner, &host->owners, owner)->flags)) {
            DomNode *node = NF_NODE(DomNode, &document->nodes, id);
            if (node->type == 10 && node->extra == (int)&nf_atoms[4] && !node->handler)
                result = 1;
        }
    }
    return result;
}

int dom_get(JsContext *js, int object, void *name, void *value)
{
    JsHeap *heap = js->call->heap;
    int visible, own, kind;
    DomDocument *document;
    int (*handler)(JsContext *, DomDocument *, int, int, DomEntry *, void *, int);
    DomEntry *entry;
    int tried;
    dom_window_access(js, object, &visible, &own);
    if (!visible)
        return 0;
    if (!own && !dom_access_allowed(js, object, 0, 1) && js_find_own(js, object, name, 0)) {
        js_security_error(js);
        return 0;
    }
    if (js_get_own(js, object, name, value))
        return 1;
    tried = 0;
    js_object_document(heap, object, &document, &kind);
    entry = dom_find_property(document->host, kind, name, 63, &handler);
    if (kind == 0x113 || kind == 0x11e) {
        if (dom_get_named(js, object, name, value))
            return 1;
        tried = 1;
    }
    if (entry) {
        if (!own && !dom_access_allowed(js, object, entry, 1)) {
            js_security_error(js);
            return 0;
        }
        return handler(js, document, object, kind, entry, value, 1);
    }
    if (!tried && dom_get_named(js, object, name, value))
        return 1;
    return 0;
}

int dom_has(JsContext *js, int object, void *name, int flags)
{
    JsHeap *heap;
    int kind;
    int visible, own;
    dom_window_access(js, object, &visible, &own);
    if (!visible)
        return 0;
    if (js_find_own(js, object, name, flags))
        return 1;
    if (flags & 1)
        return 0;
    heap = js->call->heap;
    kind = js_object_kind(heap, object);
    if (dom_find_property(heap->host, kind, name, 63, 0))
        return 1;
    if (dom_get_named(js, object, name, 0))
        return 1;
    return 0;
}

int dom_define(JsContext *js, int object, void *name, void *value, int flags, int extra)
{
    JsHeap *heap;
    int kind;
    int visible, own;
    dom_window_access(js, object, &visible, &own);
    if (!visible || !own)
        return -10;
    heap = js->call->heap;
    kind = js_object_kind(heap, object);
    if (dom_find_property(heap->host, kind, name, 63, 0))
        return -10;
    if (dom_find_named(js, object, name, 0) != -5)
        return -10;
    return js_define_own(js, object, name, value, flags, extra);
}

int dom_delete(JsContext *js, int object, void *name)
{
    int visible, own;
    dom_window_access(js, object, &visible, &own);
    if (!visible)
        return 0;
    if (!own && !dom_access_allowed(js, object, 0, 0))
        return 0;
    if (js_delete_own(js, object, name))
        return 1;
    return 0;
}
