#ifndef NETFRONT_DOM_OBJECT_H
#define NETFRONT_DOM_OBJECT_H

#include "dom_host.h"

typedef struct JsValue {
    int type;
    int heap;
    int data;
    int unknown_12;
} JsValue;

typedef struct DomPage {
    int unknown_0;
    unsigned flags;
    char unknown_8[120];
    int scripting;
    char unknown_132[2836];
    char *frame;
    int unknown_2972;
    char queue[4];
} DomPage;

typedef struct NfAtom {
    char name[32];
} NfAtom;

extern NfAtom nf_atoms[] __asm__("d_09785e48");

typedef struct NfText {
    const char *text;
    int length;
} NfText;

int js_new_prototype(JsContext *js, DomDocument *document, int kind) __asm__("FUN_08aa6464");
int js_new_plain(JsContext *js, DomDocument *document, int kind) __asm__("FUN_08aa63d8");
int js_new_window(JsContext *js, DomDocument *document, int kind) __asm__("FUN_08aa6370");
int js_new_object(JsContext *js, DomDocument *document, int kind, int prototype) __asm__("FUN_08aa6280");
int js_put_checked(JsContext *js, int object, void *name, void *value, int flags) __asm__("FUN_08bd703c");
int js_get_checked(JsContext *js, int object, void *name, void *value) __asm__("FUN_08bd66ac");
int js_construct(JsContext *js, DomDocument *document, int kind, int object) __asm__("FUN_08aa62f0");
void js_value_release(void *value) __asm__("FUN_08be7c00");
void js_bind_document(JsHeap *heap, int object, DomDocument *document) __asm__("FUN_08a999e8");
void js_bind_kind(JsHeap *heap, int object, int kind) __asm__("FUN_08a999b4");
void js_object_node(JsHeap *heap, int object, DomDocument **document, int *node) __asm__("FUN_08a99a18");
int js_object_node_id(JsHeap *heap, int object) __asm__("FUN_08a99a54");
void js_not_supported(JsContext *js, int kind) __asm__("FUN_08aa65e0");

int dom_window_pointer(JsHeap *heap, int object, DomPage **window) __asm__("FUN_08a99e80");
int dom_new_prototype(DomDocument *document, JsContext *js, int owner, int kind, int *object) __asm__("FUN_08a9a310");
int dom_prototype_chain(DomHost *host, JsContext *js, int owner, int kind) __asm__("FUN_08a9a3e4");
int dom_constructor_get(JsContext *js, int object, void *name, JsValue *value) __asm__("FUN_08a9a4cc");
int dom_construct(JsContext *js, int object) __asm__("FUN_08a9a5e8");
int dom_new_object(DomDocument *document, JsContext *js, DomNode *node, int owner, int size, int kind, JsValue *value) __asm__("FUN_08a9a69c");
int dom_new_window(DomDocument *document, JsContext *js, int object, JsValue *value, DomWindow *window, int root) __asm__("FUN_08a9a7ac");
int dom_window_document(JsContext *js, int object, int *result) __asm__("FUN_08a9aaac");
int dom_document_put(JsContext *js, int object, void *name, void *value, int flags) __asm__("FUN_08a9acdc");
int dom_document_get(JsContext *js, int object, void *name, JsValue *value) __asm__("FUN_08a9ad38");
int dom_new_class(DomHost *host, JsContext *js, int owner, int kind) __asm__("FUN_08a9b178");
int dom_new_element(DomHost *host, JsContext *js, int owner, int element, int root, int kind, JsValue *value) __asm__("FUN_08a9b244");
int dom_new_document(DomHost *host, JsContext *js, int object, int root, int kind, JsValue *value) __asm__("FUN_08a9b3b4");
int dom_new_style(DomHost *host, JsContext *js, int owner, int element, int computed, int kind, JsValue *value) __asm__("FUN_08a9b4b0");
int dom_new_image(DomHost *host, JsContext *js, int owner, int target, NfText *name, NfText *type, NfText *source, NfText *data, int flags, JsValue *value) __asm__("FUN_08a9b540");
int dom_new_list(DomDocument *document, JsContext *js, int parent, int filter, int all, int live, int kind, JsValue *value) __asm__("FUN_08a9b730");
int dom_filter_event(DomNode *node) __asm__("FUN_08a9b7b4");
int dom_new_collection(DomHost *host, JsContext *js, int parent, void *filter, void *name, int all, int live, int kind, JsValue *value) __asm__("FUN_08a9b844");
int dom_new_named_collection(DomHost *host, JsContext *js, int parent, int filter, void *name, void *type, int flags, int kind, JsValue *value) __asm__("FUN_08a9b948");
int dom_new_string_collection(DomHost *host, JsContext *js, int parent, int filter, void *name, int all, int live, int kind, JsValue *value) __asm__("FUN_08a9ba5c");
int dom_new_item(DomHost *host, JsContext *js, int parent, int index, int live, int kind, JsValue *value) __asm__("FUN_08a9bb90");
int dom_options(JsContext *js, int object, int all, JsValue *value) __asm__("FUN_08a9bc3c");
int dom_has_options(JsContext *js, int object) __asm__("FUN_08a9bd48");
int dom_options_object(JsContext *js, int object) __asm__("FUN_08a9bd90");

#endif
