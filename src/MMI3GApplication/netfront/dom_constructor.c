/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_host.h"

int dom_instance_visible(JsHeap *heap, int object) __asm__("FUN_08a9736c");
void dom_constructor_access(JsContext *js, int object, int *visible, int *own) __asm__("FUN_08a9706c");
int dom_constructor_put(JsContext *js, int object, void *name, void *value, int flags) __asm__("FUN_08a971a8");
int dom_constructor_has(JsContext *js, int object, void *name, int flags) __asm__("FUN_08a97244");
void dom_instance_access(JsContext *js, int object, int *visible, int *own) __asm__("FUN_08a973c4");
int dom_instance_put(JsContext *js, int object, void *name, void *value, int flags) __asm__("FUN_08a97504");
int dom_instance_has(JsContext *js, int object, NfString **name, int flags) __asm__("FUN_08a975a0");
int dom_constructor_lookup(JsContext *js, int object, void *name, int *value) __asm__("FUN_08a9712c");

extern const char s_097791b8[];

static inline int owner_live(int flags)
{
    return !(flags & 1);
}

void dom_constructor_access(JsContext *js, int object, int *visible, int *own)
{
    JsHeap *heap = js->call->heap;
    int owner = NF_ROW(JsObject, &heap->objects, object)->owner;
    if ((*js->call->frame)->script->owner == owner) {
        *visible = 1;
        *own = 1;
    } else {
        JsObject *row = NF_ROW(JsObject, &heap->objects, object);
        int seen = *row->class_id == 16;
        if (seen) {
            DomHost *host = heap->host;
            seen = owner_live(NF_NODE(DomOwner, &host->owners, row->owner)->flags);
        }
        *visible = seen;
        *own = 0;
    }
}

int dom_constructor_put(JsContext *js, int object, void *name, void *value, int flags)
{
    int visible, own;
    dom_constructor_access(js, object, &visible, &own);
    if (!visible) {
        js_throw(js, 5);
        return 0;
    }
    if (!own && !dom_access_allowed(js, object, 0, 0)) {
        js_security_error(js);
        return 0;
    }
    return js_put_own(js, object, name, value, flags);
}

int dom_constructor_has(JsContext *js, int object, void *name, int flags)
{
    int visible, own, value;
    dom_constructor_access(js, object, &visible, &own);
    if (!visible)
        return 0;
    if (js_find_own(js, object, name, flags))
        return 1;
    if (flags & 1)
        return 0;
    if (nf_string_equals(name, s_097791b8, 9))
        return 1;
    return dom_constructor_lookup(js, object, name, &value);
}

int dom_instance_visible(JsHeap *heap, int object)
{
    JsObject *js = NF_ROW(JsObject, &heap->objects, object);
    int visible = *js->class_id == 17;
    if (visible) {
        DomHost *host = heap->host;
        visible = owner_live(NF_NODE(DomOwner, &host->owners, js->owner)->flags);
    }
    return visible;
}

void dom_instance_access(JsContext *js, int object, int *visible, int *own)
{
    JsHeap *heap = js->call->heap;
    int owner = NF_ROW(JsObject, &heap->objects, object)->owner;
    if ((*js->call->frame)->script->owner == owner) {
        *visible = 1;
        *own = 1;
    } else {
        *visible = dom_instance_visible(heap, object);
        *own = 0;
    }
}

int dom_instance_put(JsContext *js, int object, void *name, void *value, int flags)
{
    int visible, own;
    dom_instance_access(js, object, &visible, &own);
    if (!visible) {
        js_throw(js, 5);
        return 0;
    }
    if (!own && !dom_access_allowed(js, object, 0, 0)) {
        js_security_error(js);
        return 0;
    }
    return js_put_own(js, object, name, value, flags);
}

int dom_instance_has(JsContext *js, int object, NfString **name, int flags)
{
    JsHeap *heap;
    int kind;
    int visible, own;
    dom_instance_access(js, object, &visible, &own);
    if (!visible)
        return 0;
    if (js_find_own(js, object, name, flags))
        return 1;
    if (flags & 1)
        return 0;
    heap = js->call->heap;
    kind = js_object_kind(heap, object);
    if (dom_find_method(heap->host, kind, name, 0, 0))
        return 1;
    return 0;
}
