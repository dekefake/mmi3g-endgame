/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsHost;

struct JsHost {
    void *m_heap;
};

struct Js {
    struct JsHost *m_host;
};

struct Arguments {
    char m_pad0[8];
    int m_first;
    int m_end;
};

struct EventData {
    char m_state[16];
    int m_page;
    int m_element;
    int m_first;
    int m_second;
};

int objectGetTarget(void *heap, int object, int *page, int *element) __asm__("FUN_08a98f98");
void scriptInitState(struct Js *js, int object, void *state) __asm__("FUN_08a9c118");
int elementSendEvent(int page, int element, int kind, int *arguments, void *state) __asm__("FUN_08b0b6d4");
void jsOutOfMemory(struct Js *js) __asm__("FUN_08be1060");
int jsGetFlag(struct Js *js, int flag) __asm__("FUN_08be0fc6");
void jsSetFlag(struct Js *js, int flag, int value) __asm__("FUN_08be0fac");
int windowOpen(struct Js *js, int object, int *result) __asm__("FUN_08a9c4cc");
int windowGetResult(struct Js *js, int object, int result) __asm__("FUN_08a9c544");
void jsReturnUndefined(struct Js *js) __asm__("FUN_08be4d7c");
void argumentsRemove(struct Arguments *arguments, int count) __asm__("FUN_08bdc62c");
int scriptCallObject(struct Js *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08c3bd6c");

int elementCall(struct Js *js, int object, int first, int second) __asm__("FUN_08c0d41c");
void scriptWindowOpen(struct Js *js, int object) __asm__("FUN_08c0ef88");
int scriptCallNew(struct Js *js, int object, int callee, struct Arguments *arguments) __asm__("FUN_08c3c0a8");

int elementCall(struct Js *js, int object, int first, int second)
{
    struct EventData data;
    int result;
    if (!objectGetTarget(js->m_host->m_heap, object, &data.m_page, &data.m_element))
        return -1;
    data.m_first = first;
    data.m_second = second;
    scriptInitState(js, object, data.m_state);
    result = elementSendEvent(data.m_page, data.m_element, 0, &data.m_first, data.m_state);
    if (result == -6)
        jsOutOfMemory(js);
    return result;
}

void scriptWindowOpen(struct Js *js, int object)
{
    int result;
    if (!jsGetFlag(js, 0)) {
        if (windowOpen(js, object, &result))
            return;
        if (!result) {
            jsReturnUndefined(js);
            return;
        }
        jsSetFlag(js, 0, 1);
        jsSetFlag(js, 1, result);
    }
    result = jsGetFlag(js, 1);
    if (!windowGetResult(js, object, result))
        jsReturnUndefined(js);
}

int scriptCallNew(struct Js *js, int object, int callee, struct Arguments *arguments)
{
    if (!jsGetFlag(js, 0))
        argumentsRemove(arguments, arguments->m_end - arguments->m_first);
    return scriptCallObject(js, object, callee, arguments);
}
