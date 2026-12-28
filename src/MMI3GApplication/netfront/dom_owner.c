/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_host.h"

void dom_node_clear(DomNode *node, DomDocument *document)
{
    JsHeap *heap = (JsHeap *)(*(char **)document->host + 20088);
    switch (node->type) {
    case 10:
    case 11:
    case 12:
        if (node->object) {
            int child = node->u.listener.first;
            while (child) {
                int next = NF_NODE(DomNode, &document->nodes, child)->object;
                nf_node_free(&document->nodes, child);
                child = next;
            }
            node->u.listener.last = 0;
            node->u.listener.first = 0;
        }
        if (node->type == 11) {
            if (node->u.listener.name)
                nf_string_release((void *)node->u.listener.name, -1);
            node->u.listener.name = 0;
            if (node->handler)
                nf_string_release((void *)node->handler, -1);
            node->handler = 0;
        } else if (node->type == 12) {
            if (node->handler)
                nf_string_release((void *)node->handler, -1);
            node->handler = 0;
        }
        break;
    case 0:
    case 2:
    case 3:
        if (node->object)
            js_unprotect(heap, node->object, -1);
        break;
    case 6:
        if (node->handler)
            nf_string_release((void *)node->handler, -1);
        if (node->u.value[0])
            nf_string_release((void *)node->u.value[0], -1);
        if (node->u.value[1])
            nf_string_release((void *)node->u.value[1], -1);
        if (node->u.value[2])
            nf_buffer_release((void *)node->u.value[2], -1);
        node->handler = 0;
        node->u.value[0] = 0;
        node->u.value[1] = 0;
        node->u.value[2] = 0;
        break;
    case 9:
        if (node->handler)
            nf_string_release((void *)node->handler, -1);
        node->handler = 0;
        break;
    }
    node->object = 0;
}

int dom_owner_add(DomHost *host, DomWindow *window)
{
    NfPool *pool = &host->owners;
    int id = nf_node_alloc(pool, 24);
    DomOwner *owner;
    if (!id)
        return 0;
    owner = NF_NODE(DomOwner, pool, id);
    owner->window = window;
    owner->document = 0;
    owner->script = 0;
    owner->flags = 0;
    owner->references = 1;
    owner->release = 0;
    nf_node_append(pool, host->owner_list, 0, id);
    return id;
}

int dom_owner_acquire(DomHost *host, DomWindow *window)
{
    int id;
    for (id = nf_first_child(&host->owners, host->owner_list); id; id = nf_next_sibling(&host->owners, id)) {
        DomOwner *owner = NF_NODE(DomOwner, &host->owners, id);
        if (!(owner->flags & 4) && !(owner->flags & 1) && owner->window == window) {
            owner->references++;
            return id;
        }
    }
    return dom_owner_add(host, window);
}

void dom_owner_reference(DomHost *host, int owner, int count)
{
    NfPool *pool = &host->owners;
    DomOwner *row = NF_NODE(DomOwner, pool, owner);
    row->references += count;
    if (row->references <= 0) {
        row = NF_LOCK_NODE(DomOwner, pool, owner);
        if (row->release)
            row->release(row);
        nf_pool_unlock(pool, owner);
        nf_node_destroy(pool, owner);
    }
}

int dom_node_insert(DomDocument *document, DomNode *node, int owner, int size)
{
    int position;
    void *index = document->index;
    char *references = *(char **)document->host + 20088;
    int id;
    int object;
    short type;
    DomNode *row;
    if (nf_hash_find(index, node, &position))
        return 0;
    id = nf_node_new(&document->nodes, size);
    if (!id)
        return 0;
    type = node->type;
    object = node->object;
    row = NF_LOCK_NODE(DomNode, &document->nodes, id);
    nf_copy(row, node, size);
    if (type == 6) {
        node->u.value[0] = 0;
        node->handler = 0;
        node->u.value[1] = 0;
        node->u.value[2] = 0;
    } else if (type == 9 || type == 12) {
        node->handler = 0;
    }
    nf_hash_insert(index, id, row, position);
    nf_pool_unlock(&document->nodes, id);
    if (type) {
        js_protect_owner(references, object, owner);
        js_protect_node(references, object, id);
        if (owner)
            dom_owner_reference(document->host, owner, 1);
    }
    return 1;
}

int dom_new_callable(JsContext *js, DomHost *host, int owner, int kind, int call, DomNode *native, int name, int d, int e, DomEntry *entry)
{
    JsHeap *heap = js->call->heap;
    DomDocument *document = dom_owner_document(host, owner);
    DomNode node;
    int object;
    if (!document) {
        js_out_of_memory(js);
        return 0;
    }
    node.type = 0;
    node.flags = 0;
    node.element = *(int *)native;
    object = dom_find_object(document, &node);
    if (!object) {
        object = js_new_native(js, 254, call, name, d, 0, e, entry, *(int *)native);
        if (object) {
            if (kind == 11)
                js_set_class(heap, object, (char *)host + 444);
            node.object = object;
            if (!dom_node_insert(document, &node, 0, 16)) {
                js_unprotect(heap, object, -1);
                object = 0;
            }
        }
    }
    return object;
}

void dom_owner_close(DomHost *host, DomWindow *window, int all)
{
    int flags = 1;
    int id;
    if (all)
        flags = 3;
    for (id = nf_first_child(&host->owners, host->owner_list); id; id = nf_next_sibling(&host->owners, id)) {
        DomOwner *owner = NF_NODE(DomOwner, &host->owners, id);
        if (owner->window == window)
            owner->flags |= flags;
    }
}

char *dom_owner_page(DomHost *host, int owner)
{
    DomOwner *row = NF_NODE(DomOwner, &host->owners, owner);
    char *page;
    if (row->flags & 1) {
        page = 0;
    } else {
        page = (char *)row->document;
        if (!page || !(((int *)page)[8] & 1))
            page = 0;
    }
    return page;
}

static inline int object_element(JsHeap *heap, DomDocument *document, int id)
{
    int found = 0;
    DomNode *node = NF_NODE(DomNode, &document->nodes, id);
    JsObject *js;
    if (node->type == 4) {
        found = node->element;
    } else {
        if (node->type == 5) {
            js = NF_ROW(JsObject, &heap->objects, node->element);
        } else {
            if (!node->extra)
                return found;
            js = NF_ROW(JsObject, &heap->objects, node->extra);
        }
        found = NF_NODE(DomNode, &document->nodes, js->node)->element;
    }
    return found;
}
