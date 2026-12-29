/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct SizeInfo;
struct JsHost;
struct Dom;
struct StreamRef;
struct StreamHead;
struct StreamData;
struct StreamInfo;
struct UiHead;

struct SizeInfo {
    char m_pad0[44];
    int m_width;
    int m_height;
    char m_pad34[1320];
    int m_isFixed;
    char m_pad560[4];
    int m_mode;
};

struct Layout {
    struct SizeInfo *m_info;
    int m_kind;
    int m_f8;
    int m_limit;
    int m_f16;
    int m_f20;
    int m_width;
    int m_x;
    int m_height;
    int m_y;
};

struct Selector {
    short m_kind;
    short m_hasName;
    int m_f4;
    char m_pad8[4];
    int m_id;
    int m_owner;
    int m_f20;
    char m_pad18[24];
};

struct Value {
    int m_type;
    int m_number;
    void *m_object;
};

struct Js {
    struct JsHost *m_host;
};

struct JsHost {
    struct Dom *m_dom;
};

struct DomBody {
    int m_f0;
    char m_pad4[6312];
};

struct DomTail {
    void *m_classes;
};

struct WindowRef {
    char m_pad0[128];
    struct StreamRef *m_stream;
};

struct StreamRef {
    struct StreamHead *m_head;
};

struct StreamHead {
    struct StreamData *m_data;
};

struct StreamData {
    struct StreamInfo *m_info;
};

struct StreamInfo {
    char m_pad0[28];
    int m_id;
};

struct Position {
    int m_f0;
    char m_pad4[12];
};

struct UiHead {
    void *m_ui;
};

struct Frame {
    struct UiHead *m_head;
};

int domFindObject(void *dom, struct Selector *selector) __asm__("FUN_08a96128");
void domGetInstance(struct Js *js, void *object, int *instance, int *kind) __asm__("FUN_08a973c4");
int jsGetProperty(struct Js *js, void *object, void *name, int *attributes) __asm__("FUN_08bd652c");
int jsObjectKind(struct Dom *dom, void *object) __asm__("FUN_08a95a0c");
int domFindMethod(void *classes, int kind, void *name, int from, int mode) __asm__("FUN_08a96208");
int domWindowOf(void *dom, void *object, struct WindowRef **window) __asm__("FUN_08a968e8");
int domWindowDocument(struct Js *js, void *object, void **document) __asm__("FUN_08a9aaac");
int jsProtect(struct Dom *dom, void *object, int change) __asm__("FUN_08bd5d68");
int jsDeleteProperty(struct Js *js, void *object, void *name, int mode) __asm__("FUN_08bd7348");
int jsHasProperty(struct Js *js, void *object, void *name) __asm__("FUN_08bd7290");
int jsCanPut(struct Js *js, void *object, void *name, int mode) __asm__("FUN_08bd70fc");
int jsPutProperty(struct Js *js, void *object, void *name, void *value) __asm__("FUN_08bd6df8");
int domIsScriptOn(struct Dom *dom) __asm__("FUN_08a9703c");
void jsThrow(struct Js *js, int error) __asm__("FUN_08be10cc");
int jsCallFunction(struct Js *js, void *object, int count, void *result) __asm__("FUN_08bcf224");
int domLookupSocket(struct Dom *dom, void *object, int *id) __asm__("FUN_08a98c14");
int netSocketOpen(int id, struct Js *js, void *result) __asm__("FUN_08b093b8");
void jsNotSupported(struct Js *js, int error) __asm__("FUN_08aa65e0");
void jsOutOfMemory(struct Js *js) __asm__("FUN_08be1060");
void domGetScrollPosition(void *js, void *object, struct Position *position) __asm__("FUN_08a9c118");
int browserUiScroll(void *ui, struct Frame *frame, int mode, int kind, struct Position *position) __asm__("FUN_08a476c0");
struct Value *jsArgument(struct Js *js, int index) __asm__("FUN_08bdc5bc");
void jsArgumentDone(struct Js *js, int index) __asm__("FUN_08bdc5ec");
int domWindowIsVisible(int window, void *object) __asm__("FUN_08a95f94");

void layoutInitSize(struct Layout *layout, struct SizeInfo *info) __asm__("FUN_08a808dc");
int domFindByName(void *dom, int owner, int id, int name) __asm__("FUN_08a96174");
int domGetProperty(struct Js *js, void *object, void *name, int *attributes) __asm__("FUN_08a97468");
int domGetWindowId(void *dom, void *object) __asm__("FUN_08a99f2c");
int windowGetDocument(struct Js *js, void *object, void **result) __asm__("FUN_08a9ab54");
int windowDeleteProperty(struct Js *js, void *object, void *name, int mode) __asm__("FUN_08a9aba8");
int windowHasProperty(struct Js *js, void *object, void *name) __asm__("FUN_08a9abf4");
int windowCanPut(struct Js *js, void *object, void *name, int mode) __asm__("FUN_08a9ac38");
int windowPutProperty(struct Js *js, void *object, void *name, void *value) __asm__("FUN_08a9ac88");
int windowCallFunction(struct Js *js, void *object, int count, void *result) __asm__("FUN_08a9ae00");
int windowOpenSocket(struct Js *js, void *object, int *result) __asm__("FUN_08a9c4cc");
int windowScrollBy(void *js, void *object, int kind, struct Frame *frame) __asm__("FUN_08a9d938");
int argumentGetWindow(struct Js *js, int index, void **window) __asm__("FUN_08a9dc60");

void layoutInitSize(struct Layout *layout, struct SizeInfo *info)
{
    int mode;
    layout->m_info = info;
    mode = info->m_mode;
    layout->m_kind = mode == 1 && !info->m_isFixed ? 3 : 1;
    layout->m_f8 = 1;
    layout->m_f16 = 0;
    layout->m_limit = 2147483647;
    layout->m_f20 = 0;
    layout->m_width = info->m_width;
    layout->m_x = 0;
    layout->m_height = info->m_height;
    layout->m_y = 0;
}

int domFindByName(void *dom, int owner, int id, int name)
{
    struct Selector selector;

    selector.m_kind = 4;
    if (name)
        selector.m_hasName = 1;
    else
        selector.m_hasName = name;
    selector.m_owner = owner;
    selector.m_f4 = 0;
    selector.m_id = id;
    selector.m_f20 = 0;
    return domFindObject(dom, &selector);
}

int domGetProperty(struct Js *js, void *object, void *name, int *attributes)
{
    int instance;
    int kind;
    int objectKind;
    int result;
    struct DomBody *dom;
    domGetInstance(js, object, &instance, &kind);
    if (!instance)
        return -5;
    result = jsGetProperty(js, object, name, attributes);
    if (result != -5)
        return result;
    dom = (struct DomBody *)js->m_host->m_dom;
    objectKind = jsObjectKind((struct Dom *)dom, object);
    if (!domFindMethod(((struct DomTail *)(dom + 1))->m_classes, objectKind, name, 0, 0))
        return -5;
    *attributes = 512;
    return 0;
}

int domGetWindowId(void *dom, void *object)
{
    struct WindowRef *window;
    struct StreamRef *stream;

    if (domWindowOf(dom, object, &window)) {
        stream = window->m_stream;
        if (window->m_stream)
            return stream->m_head->m_data->m_info->m_id;
    }
    return 0;
}

int windowGetDocument(struct Js *js, void *object, void **result)
{
    void *document;
    void *found;
    int state = domWindowDocument(js, object, &document);

    if (!state) {
        jsProtect(js->m_host->m_dom, document, 1);
        found = document;
    } else {
        if (state != -1)
            return state;
        found = 0;
    }
    *result = found;
    return 0;
}

int windowDeleteProperty(struct Js *js, void *object, void *name, int mode)
{
    void *document;

    if (domWindowDocument(js, object, &document))
        return -5;
    return jsDeleteProperty(js, document, name, mode);
}

int windowHasProperty(struct Js *js, void *object, void *name)
{
    void *document;

    if (domWindowDocument(js, object, &document))
        return 1;
    return jsHasProperty(js, document, name);
}

int windowCanPut(struct Js *js, void *object, void *name, int mode)
{
    void *document;
    int state = domWindowDocument(js, object, &document);

    if (!state)
        return jsCanPut(js, document, name, mode);
    return state == -2;
}

int windowPutProperty(struct Js *js, void *object, void *name, void *value)
{
    void *document;
    int result;
    int state = domWindowDocument(js, object, &document);

    if (!state) {
        result = jsPutProperty(js, document, name, value);
    } else if (state != -1)
        result = state;
    else
        result = -5;
    return result;
}

int windowCallFunction(struct Js *js, void *object, int count, void *result)
{
    void *document;
    int state;

    document = object;
    if (domIsScriptOn(js->m_host->m_dom)) {
        state = domWindowDocument(js, document, &document);
        if (state == -6)
            return 0;
        if (state) {
            jsThrow(js, 5);
            return 0;
        }
    }
    return jsCallFunction(js, document, count, result);
}

int windowOpenSocket(struct Js *js, void *object, int *result)
{
    int id;
    int state;
    int isFound = domLookupSocket(js->m_host->m_dom, object, &id);

    if (!isFound) {
        *result = isFound;
        return isFound;
    }
    state = netSocketOpen(id, js, result);
    if (state == -10) {
        jsNotSupported(js, 9);
        return -10;
    }
    if (state != -6)
        return 0;
    jsOutOfMemory(js);
    return -6;
}

int windowScrollBy(void *js, void *object, int kind, struct Frame *frame)
{
    struct Position position;

    domGetScrollPosition(js, object, &position);
    return browserUiScroll(frame->m_head->m_ui, frame, kind, 2, &position);
}

int argumentGetWindow(struct Js *js, int index, void **window)
{
    int number;
    void *object;
    struct Value *value = jsArgument(js, index);
    int type = value->m_type;

    if (value->m_type == 7) {
        *window = 0;
        jsArgumentDone(js, index);
    } else {
        if (type != 11) {
            jsArgumentDone(js, index);
            return -1;
        }
        number = value->m_number;
        object = value->m_object;
        jsArgumentDone(js, index);
        if (!domWindowIsVisible(number, object))
            return -1;
        *window = object;
    }
    return 0;
}
