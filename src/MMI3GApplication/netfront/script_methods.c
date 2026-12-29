/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Heap;
struct JsHost;

struct Value {
    int m_type;
    void *m_text;
    int m_object;
    int m_extra;
};

struct Heap {
    int m_f0;
    char m_pad4[6300];
};

struct HeapTail {
    int m_limit;
};

struct JsHost {
    struct Heap *m_heap;
    void *m_builtins;
    char m_pad8[180];
};

struct JsHostTail {
    int m_encoding;
    char m_pad4[32];
    int m_flags;
};

struct Js {
    struct JsHost *m_host;
};

struct Error {
    void *m_text;
    int m_code;
};

struct Property {
    char m_pad0[12];
    int m_flags;
};

extern char s_message[] __asm__("s_0979e6fc");

int argumentToText(struct Js *js, void *arguments, int index, struct Value *value) __asm__("FUN_08bdcbcc");
void jsReturnNumber(struct Js *js, int number) __asm__("FUN_08be4cec");
void textUnlock(void *text) __asm__("FUN_08b03f30");
int nfStrlen(const char *text) __asm__("FUN_08a69288");
void *argumentGetText(struct Js *js, void *arguments, int index) __asm__("FUN_08bdc93c");
char *textBufferLock(void *text) __asm__("FUN_08bd1db4");
void *textUnescape(const char *text, int size, int encoding, int mode, int limit) __asm__("FUN_08be63c4");
void jsReturnText(struct Js *js, void *text) __asm__("FUN_08be4d40");
void jsOutOfMemory(struct Js *js) __asm__("FUN_08be1060");
void valueToNumber(struct Value *value, void *builtins, struct Value *number) __asm__("FUN_08be840c");
void jsReturnValue(struct Js *js, struct Value *value) __asm__("FUN_08be4c98");
int objectSetClass(struct Js *js, int object, int type) __asm__("FUN_08bd5014");
int heapNewObject(struct Heap *heap, void *builtins, int prototype) __asm__("FUN_08bd587c");
void *heapGetText(struct Heap *heap) __asm__("FUN_08bd60d0");
int objectSetText(struct Js *js, int object, const char *text, int size, int value) __asm__("FUN_08bd6efc");
int formatUnsigned(char *target, unsigned value) __asm__("FUN_08a67980");
int errorNew(struct Js *js, int kind, int error) __asm__("FUN_08bcdf04");
void jsThrowObject(struct Js *js, int object) __asm__("FUN_08be1084");
int objectProtect(struct Heap *heap, int object, int change) __asm__("FUN_08bd5d68");
int jsErrorCode(struct Js *js) __asm__("FUN_08be12f8");
void *textBufferCopy(const char *text) __asm__("FUN_08bd1d88");
void jsReport(struct Js *js, struct Error *error) __asm__("FUN_08be1240");
int textBufferRelease(void *text, int change) __asm__("FUN_08bd1fcc");
int objectGetChecked(struct Js *js, int object, int name, struct Value *value) __asm__("FUN_08bd66ac");
int objectPutChecked(struct Js *js, int object, int name, struct Value *value) __asm__("FUN_08bd6e84");
void *textBufferNew(const char *text, int size) __asm__("FUN_08bd1c88");

void scriptIsDefined(struct Js *js, int object, int callee, void *arguments) __asm__("FUN_08bd117c");
void scriptUnescape(struct Js *js, int object, int callee, void *arguments) __asm__("FUN_08bd1410");
void scriptNumber(struct Js *js, int object, int callee, void *arguments) __asm__("FUN_08bd3580");
int objectNewClass(struct Js *js, int prototype, int type) __asm__("FUN_08bd5108");
int objectNew(struct Js *js, int prototype) __asm__("FUN_08bd60f8");
void jsReturnHeapText(struct Js *js) __asm__("FUN_08bd68e0");
int propertyIsWritable(struct Property *property, int *isWritable) __asm__("FUN_08bd6aa0");
int objectSetIndex(struct Js *js, int object, unsigned index, int value) __asm__("FUN_08bd6f68");
void jsThrow(struct Js *js, int error) __asm__("FUN_08be10cc");
void jsReportError(struct Js *js) __asm__("FUN_08be130c");
int objectCanGet(struct Js *js, int object, int name, struct Value *value) __asm__("FUN_08be1a10");
int objectPut(struct Js *js, int object, int name, struct Value *value) __asm__("FUN_08be1a40");
void jsReturnObject(struct Js *js, int object) __asm__("FUN_08be4d14");
int jsReturnString(struct Js *js, const char *text, int size) __asm__("FUN_08be4e10");

void scriptIsDefined(struct Js *js, int object, int callee, void *arguments)
{
    struct Value value;

    if (argumentToText(js, arguments, 0, &value))
        jsReturnNumber(js, value.m_type > 2);
}

void scriptUnescape(struct Js *js, int object, int callee, void *arguments)
{
    struct Heap *heap = js->m_host->m_heap;
    void *text = argumentGetText(js, arguments, 0);
    if (text) {
        const char *source = textBufferLock(text);
        int size = nfStrlen(source);
        int encoding = ((struct JsHostTail *)(js->m_host + 1))->m_encoding;
        void *result = textUnescape(source, size, encoding, -1, ((struct HeapTail *)(heap + 1))->m_limit);
        textUnlock(text);
        if (result)
            jsReturnText(js, result);
        else
            jsOutOfMemory(js);
    }
}

void scriptNumber(struct Js *js, int object, int callee, void *arguments)
{
    struct Value value;
    if (argumentToText(js, arguments, 0, &value)) {
        valueToNumber(&value, js->m_host->m_builtins, &value);
        jsReturnValue(js, &value);
    }
}

int objectNewClass(struct Js *js, int prototype, int type)
{
    int object = objectNew(js, prototype);

    if (!object)
        return 0;
    objectSetClass(js, object, type);
    return object;
}

int objectNew(struct Js *js, int prototype)
{
    int object = heapNewObject(js->m_host->m_heap, js->m_host->m_builtins, prototype);

    if (!object)
        jsOutOfMemory(js);
    return object;
}

void jsReturnHeapText(struct Js *js)
{
    void *text = heapGetText(js->m_host->m_heap);
    if (text)
        jsReturnText(js, text);
    else
        jsOutOfMemory(js);
}

int propertyIsWritable(struct Property *property, int *isWritable)
{
    int flags = property->m_flags;
    int lock = flags & 8;
    int value = 0;
    if (!lock) {
        lock = flags & 2;
        if (!lock)
            value = 1;
    }
    *isWritable = value;
    return lock;
}

int objectSetIndex(struct Js *js, int object, unsigned index, int value)
{
    char text[12];
    int size = formatUnsigned(text, index);
    return objectSetText(js, object, text, size, value);
}

void jsThrow(struct Js *js, int error)
{
    struct Heap *heap = js->m_host->m_heap;
    int object = errorNew(js, 253, error);

    if (object) {
        jsThrowObject(js, object);
        objectProtect(heap, object, -1);
    }
}

void jsReportError(struct Js *js)
{
    struct Error error;
    int code = jsErrorCode(js);
    error.m_text = textBufferCopy(s_message);
    error.m_code = code;
    if (error.m_text) {
        jsReport(js, &error);
        textBufferRelease(error.m_text, -1);
    } else {
        jsOutOfMemory(js);
    }
}

int objectCanGet(struct Js *js, int object, int name, struct Value *value)
{
    objectGetChecked(js, object, name, value);
    return (((struct JsHostTail *)(js->m_host + 1))->m_flags & 15) == 0;
}

int objectPut(struct Js *js, int object, int name, struct Value *value)
{
    int result = objectPutChecked(js, object, name, value);
    if (((struct JsHostTail *)(js->m_host + 1))->m_flags & 15)
        return 0;
    return result;
}

void jsReturnObject(struct Js *js, int object)
{
    struct Heap *heap = js->m_host->m_heap;
    struct Value value;
    value.m_type = 11;
    value.m_text = heap;
    value.m_object = object;
    jsReturnValue(js, &value);
}

int jsReturnString(struct Js *js, const char *text, int size)
{
    void *buffer = textBufferNew(text, size);
    if (!buffer) {
        jsOutOfMemory(js);
        return 0;
    }
    jsReturnText(js, buffer);
    return 1;
}
