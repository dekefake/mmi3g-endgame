/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_object.h"

extern const char s_097791b8[];
extern char d_0978465c[];
int dom_constructor_lookup(JsContext *js, int object, void *name, int *value) __asm__("FUN_08a9712c");
void dom_constructor_access(JsContext *js, int object, int *visible, int *own) __asm__("FUN_08a9706c");
int dom_instance_visible(JsHeap *heap, int object) __asm__("FUN_08a9736c");

int dom_constructor_get(JsContext *js, int object, void *name, JsValue *value)
{
    int visible, own, found;
    dom_constructor_access(js, object, &visible, &own);
    if (!visible)
        return 0;
    if (!own && !dom_access_allowed(js, object, 0, 1)) {
        js_security_error(js);
        return 0;
    }
    if (js_get_own(js, object, name, value))
        return 1;
    if (nf_string_equals(name, s_097791b8, 9)) {
        JsHeap *heap = js->call->heap;
        int kind = js_object_kind(heap, object);
        DomHost *host = heap->host;
        int prototype = dom_prototype_chain(host, js, js_object_owner(heap, object), kind);
        if (!prototype)
            return 0;
        value->type = 11;
        value->heap = (int)heap;
        value->data = prototype;
        return 1;
    }
    if (dom_constructor_lookup(js, object, name, &found)) {
        value->type = 4;
        value->heap = found;
        return 1;
    }
    return 0;
}

int dom_window_document(JsContext *js, int object, int *result)
{
    JsValue value;
    DomPage *window;
    char *document;
    int found = dom_window_pointer(js->call->heap, object, &window);
    if (found == -2) {
        js_suspend(js);
        return -2;
    }
    if (found)
        return -1;
    if (!window->frame)
        return -1;
    document = nf_alloc(window->queue, 22, 1);
    if (!document)
        return -1;
    if (!dom_new_window((DomDocument *)(document + 8), js, 0, &value, (DomWindow *)window, 0))
        return -6;
    *result = value.data;
    return 0;
}

int dom_document_put(JsContext *js, int object, void *name, void *value, int flags)
{
    int document;
    int result = dom_window_document(js, object, &document);
    if (!result)
        return js_put_checked(js, document, name, value, flags);
    if (result == -2)
        return 0;
    return 1;
}

int dom_document_get(JsContext *js, int object, void *name, JsValue *value)
{
    JsHeap *heap = js->call->heap;
    int inner, kind;
    DomDocument *document;
    int (*handler)(JsContext *, DomDocument *, int, int, DomEntry *, void *, int);
    int result = dom_window_document(js, object, &inner);
    if (!result)
        return js_get_checked(js, inner, name, value);
    if (result == -2)
        return 1;
    js_object_document(heap, object, &document, &kind);
    if (kind == 11) {
        DomEntry *entry = dom_find_property(document->host, 11, name, 63, &handler);
        if (entry && entry == (DomEntry *)d_0978465c)
            return handler(js, document, object, kind, entry, value, 1);
    }
    return 0;
}

int dom_new_collection(DomHost *host, JsContext *js, int parent, void *filter, void *name, int all, int live, int kind, JsValue *value)
{
    JsHeap *heap = js->call->heap;
    int owner = js_object_owner(heap, parent);
    DomDocument *document = dom_owner_document(host, owner);
    DomNode node;
    if (!document) {
        js_out_of_memory(js);
        return 0;
    }
    node.type = 10;
    node.flags = 0;
    if (all)
        node.flags |= 1;
    if (live)
        node.flags |= 2;
    node.object = 0;
    node.element = parent;
    node.extra = (int)filter;
    node.handler = (int)name;
    node.u.listener.state = 0;
    node.u.listener.event = dom_filter_event(&node);
    node.u.listener.first = 0;
    node.u.listener.last = 0;
    nf_iterate_from(&node.u.listener.target, dom_object_element_id(heap, parent), 1);
    return dom_new_object(document, js, &node, owner, 44, kind, value);
}

int dom_new_item(DomHost *host, JsContext *js, int parent, int index, int live, int kind, JsValue *value)
{
    int owner = js_object_owner(js->call->heap, parent);
    DomDocument *document = dom_owner_document(host, owner);
    DomNode node;
    if (!document) {
        js_out_of_memory(js);
        return 0;
    }
    node.type = 13;
    node.flags = 0;
    if (live)
        node.flags |= 1;
    node.object = 0;
    node.element = parent;
    node.extra = index;
    return dom_new_object(document, js, &node, owner, 20, kind, value);
}

int dom_options(JsContext *js, int object, int all, JsValue *value)
{
    int result = 0;
    JsHeap *heap = js->call->heap;
    DomHost *host = heap->host;
    DomDocument *document;
    int id;
    DomNode *node;
    js_object_node(heap, object, &document, &id);
    node = NF_LOCK_NODE(DomNode, &document->nodes, id);
    if (!node->handler) {
        result = dom_new_collection(host, js, node->object, &nf_atoms[10], 0, all, 1, 261, 0);
        if (result)
            node->handler = js_object_node_id(heap, result);
    } else {
        result = NF_NODE(DomNode, &document->nodes, node->handler)->object;
    }
    nf_pool_unlock(&document->nodes, id);
    if (value) {
        if (result) {
            value->type = 11;
            value->heap = (int)heap;
            value->data = result;
        } else {
            value->type = 7;
        }
    }
    return result;
}

int dom_has_options(JsContext *js, int object)
{
    DomDocument *document;
    int id;
    js_object_node(js->call->heap, object, &document, &id);
    if (NF_NODE(DomNode, &document->nodes, id)->handler)
        return 1;
    return 0;
}

int dom_options_object(JsContext *js, int object)
{
    DomDocument *document;
    int id;
    int options;
    js_object_node(js->call->heap, object, &document, &id);
    options = NF_NODE(DomNode, &document->nodes, id)->handler;
    if (!options)
        return 0;
    return NF_NODE(DomNode, &document->nodes, options)->object;
}
