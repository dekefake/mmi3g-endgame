/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Heap;
struct JsHost;

struct Value {
    int m_type;
    char m_pad4[4];
    int m_object;
    char m_padc[4];
};

struct Lookup {
    int m_kind;
    int m_value;
    int m_target;
    char m_padc[4];
};

struct Property {
    int m_isFound;
    int m_value;
    int m_target;
};

struct Heap {
    char m_pad0[6136];
    void *m_dateClass;
};

struct JsHost {
    struct Heap *m_heap;
};

struct Js {
    struct JsHost *m_host;
};

struct Buffer {
    char *m_data;
};

struct Source {
    char m_pad0[8];
    char m_items[1];
};

struct Text {
    char *m_text;
};

void objectLookup(struct Heap *heap, int object, struct Lookup *lookup) __asm__("FUN_08bd5e68");
int objectGet(struct Heap *heap, int object, int name) __asm__("FUN_08bd6730");
int objectGetOwn(struct Js *js, int object, int name, struct Value *value) __asm__("FUN_08bd623c");
int objectGetChecked(struct Js *js, int object, int name, struct Value *value) __asm__("FUN_08bd66ac");
struct Buffer *bufferNew(int size) __asm__("FUN_08b04a80");
int itemsSize(void *items) __asm__("FUN_08bce8e0");
void itemsWrite(char *target, void *items) __asm__("FUN_08bce8f8");
char *textFind(char *text, int name, int mode) __asm__("FUN_08bce974");
int functionCompile(struct Js *js, int kind, void *source) __asm__("FUN_08bcef68");
int functionCall(struct Js *js, int function, void *source, struct Value *result) __asm__("FUN_08bcf224");
int objectProtect(struct Heap *heap, int object, int change) __asm__("FUN_08bd5d68");
void *objectClass(struct Heap *heap, int object) __asm__("FUN_08bd5f5c");
int dateValue(int date) __asm__("FUN_08bd82b8");
int functionRun(struct Js *js, int function, void *source, struct Value *result) __asm__("FUN_08bcf7a8");

void propertyRead(struct Heap *heap, int object, struct Property *property) __asm__("FUN_08bcca94");
int objectGetNamed(struct Heap *heap, int object, int name) __asm__("FUN_08bccaf0");
int objectResolve(struct Js *js, int object, int name, struct Value *value) __asm__("FUN_08bce400");
struct Buffer *itemsSave(struct Source *source) __asm__("FUN_08bcea0c");
int textOffset(struct Text *text, int name) __asm__("FUN_08bceb14");
int scriptCall(struct Js *js, int unused, void *source, struct Value *result) __asm__("FUN_08bcf354");
int dateGetValue(struct Heap *heap, int object) __asm__("FUN_08bcf3f0");
int scriptRun(struct Js *js, int unused, void *source, struct Value *result) __asm__("FUN_08bcfd30");

void propertyRead(struct Heap *heap, int object, struct Property *property)
{
    struct Lookup lookup;

    objectLookup(heap, object, &lookup);
    if (lookup.m_kind == 1023) {
        property->m_isFound = 1;
        property->m_value = lookup.m_value;
        property->m_target = lookup.m_target;
    } else {
        property->m_isFound = 0;
    }
}

int objectGetNamed(struct Heap *heap, int object, int name)
{
    return objectGet(heap, object, name ? name : 1);
}

int objectResolve(struct Js *js, int object, int name, struct Value *value)
{
    struct Lookup lookup;
    struct Heap *heap = js->m_host->m_heap;
    int result = objectGetOwn(js, object, name, value);

    if (value->m_type != 17)
        return result;
    objectLookup(heap, object, &lookup);
    return objectGetChecked(js, lookup.m_target, value->m_object, value);
}

struct Buffer *itemsSave(struct Source *source)
{
    struct Buffer *buffer = bufferNew(itemsSize(source->m_items));

    if (!buffer)
        return 0;
    itemsWrite(buffer->m_data, source->m_items);
    return buffer;
}

int textOffset(struct Text *text, int name)
{
    char *start = text->m_text;
    char *found = textFind(text->m_text, name, 0);
    return found ? found - start + 16 : -1;
}

int scriptCall(struct Js *js, int unused, void *source, struct Value *result)
{
    int isDone;
    struct Heap *heap = js->m_host->m_heap;
    int function = functionCompile(js, 253, source);

    if (!function)
        return 0;
    isDone = functionCall(js, function, source, result);
    objectProtect(heap, function, -1);
    return isDone;
}

int dateGetValue(struct Heap *heap, int object)
{
    struct Lookup lookup;
    if (objectClass(heap, object) != heap->m_dateClass)
        return 4;
    objectLookup(heap, object, &lookup);
    return dateValue(lookup.m_value);
}

int scriptRun(struct Js *js, int unused, void *source, struct Value *result)
{
    int isDone;
    struct Heap *heap = js->m_host->m_heap;
    int function = functionCompile(js, 253, source);

    if (!function)
        return 0;
    isDone = functionRun(js, function, source, result);
    objectProtect(heap, function, -1);
    return isDone;
}
