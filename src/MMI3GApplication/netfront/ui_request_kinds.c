/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsHost;
struct Dom;
struct NodeData;
struct Instance2;
struct Page;

struct Value {
    int m_type;
    int m_number;
};

struct Js {
    struct JsHost *m_host;
};

struct JsHost {
    struct Dom *m_dom;
    void *m_f4;
};

struct Element {
    int m_flags;
};

struct NodeData {
    char m_pad0[16];
    void *m_text;
};

struct NodeRef {
    struct NodeData *m_data;
};

struct Instance {
    struct Instance2 *m_owner;
};

struct Instance2 {
    char m_pad0[8];
    struct Page *m_page;
};

struct Page {
    char m_pad0[2976];
    char m_requests[1];
};

struct CopyState {
    int m_f0;
    char m_pad4[12];
};

struct Attribute {
    int m_kind;
    int m_number;
    char m_pad8[40];
};

struct Handler {
    char m_pad0[12];
    int m_object;
    int m_request;
    int m_isCalled;
    int m_isHeld;
};

struct RequestOwner {
    char m_pad0[32];
    struct Dom *m_dom;
    char m_pad24[4];
    struct Page *m_page;
};

struct LoadState {
    int m_flags;
    char m_loader[1];
    char m_pad5[131];
    void *m_name;
    int m_f140;
    char m_pad90[12];
    struct Dom *m_dom;
    int m_reference;
};

struct RequestType {
    int m_type;
};

struct RequestInfo {
    int m_f0;
    int m_request;
    char m_pad8[8];
};

struct TextPair {
    char m_pad0[4];
    void *m_name;
    void *m_value;
};

extern char g_nameOne[] __asm__("d_0977a5e0");
extern char g_nameTwo[] __asm__("s_0977a5ec");
extern char g_nameThree[] __asm__("s_0977a5f4");
extern char g_nameFour[] __asm__("s_0977a600");
extern char g_nameFive[] __asm__("s_0977a60c");
extern char g_nameSix[] __asm__("s_0977a618");
extern char g_nameSeven[] __asm__("s_0977a624");
extern char g_nameAuto[] __asm__("d_0977d9c4");
extern char g_evalName[] __asm__("s_0977ab4c");

int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
int nfEqual(const char *text, int size, const char *other, int length) __asm__("FUN_08a68cf8");
int domGetPair(void *dom, void *object, struct Element **element, struct Instance **instance) __asm__("FUN_08aa5288");
void requestsNotify(void *requests, struct Js *js, void *object, int kind, int mode) __asm__("FUN_08aa52e8");
void jsReturnUndefined(struct Js *js) __asm__("FUN_08be4d7c");
int jsToString(struct Js *js, void *value, int mode, void *buffer) __asm__("FUN_08bdcbcc");
int jsBufferIntern(void *buffer, void *heap) __asm__("FUN_08be7690");
void *bufferNew(int text, int size) __asm__("FUN_08bd1c88");
void jsSetString(struct Value *value, void *buffer) __asm__("FUN_08be7bb4");
void jsOutOfMemory(struct Js *js) __asm__("FUN_08be1060");
int domGetNode(struct Dom *dom, void *object, void **element, int *node) __asm__("FUN_08a99d00");
void jsSuspend(struct Js *js) __asm__("FUN_08be4e5c");
void attributeReset(struct Attribute *attribute, int isNew) __asm__("FUN_08a8ab94");
int controlGetState(void *element, int node, struct Attribute *attribute) __asm__("FUN_08a8c9e4");
int controlSetState(void *element, int node, struct Attribute *attribute) __asm__("FUN_08a8c730");
void loaderFree(void *loader) __asm__("FUN_08a70c30");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
void domReference(struct Dom *dom, int reference, int change) __asm__("FUN_08a97e74");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
struct RequestType *uiRequestType(struct Dom *dom, void *object) __asm__("FUN_08bd5f5c");
void uiRequestLookup(struct Dom *dom, void *object, struct RequestInfo *info) __asm__("FUN_08bd5e68");
int jsReadProperty(struct Js *js, void *object, const char *name, int size, void *value) __asm__("FUN_08bd6ce8");
int jsBufferText(void *value) __asm__("FUN_08be7c2c");
void jsEnter(struct Js *js) __asm__("FUN_08be161c");
int jsCallHandler(struct Js *js, void *object, int text, struct Handler *handler) __asm__("FUN_08bcfe78");
void jsLeave(struct Js *js) __asm__("FUN_08be15dc");
int jsValueRelease(void *value) __asm__("FUN_08be7c00");
void requestCancel(void *requests, int request) __asm__("FUN_08a94590");
void jsProtect(struct Dom *dom, void *object, int change) __asm__("FUN_08bd5d68");
void jsThrow(struct Js *js, int error) __asm__("FUN_08be10cc");
void loadStart(int request) __asm__("FUN_08aaec08");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
int textPairInit(void *pair) __asm__("FUN_08ab0898");

void nodeFree(void *owner, struct NodeRef *node) __asm__("FUN_08aa5098");
int methodFromName(const char *name, int size) __asm__("FUN_08aa50cc");
void requestAbort(struct Js *js, void *object) __asm__("FUN_08aa5580");
void requestReset(struct Js *js, void *object) __asm__("FUN_08aa55e8");
int elementAddFlags(void *dom, void *object, int flags) __asm__("FUN_08aa5738");
int jsValueToName(struct Js *js, void *value, int mode, int *name) __asm__("FUN_08aa6040");
int jsNewString(struct Js *js, struct Value *value, int text, int size) __asm__("FUN_08aa68b4");
int controlReadIndex(struct Js *js, void *object, struct Value *result) __asm__("FUN_08aaa72c");
int controlClick(struct Js *js, void *object) __asm__("FUN_08aaa7c0");
void loadStateClear(struct LoadState *state) __asm__("FUN_08aaeb98");
void loadStateFree(void *handle) __asm__("FUN_08aaec3c");
int uiRequestGetId(struct Dom *dom, void *object) __asm__("FUN_08aaef2c");
int jsCallEvent(struct Js *js, void *event, void *object, struct Handler *handler) __asm__("FUN_08aaf5d0");
void handlerFree(struct RequestOwner *owner, void *unused, struct Handler *handler) __asm__("FUN_08aafb8c");
void uiRequestSend(struct Js *js, void *object) __asm__("FUN_08ab009c");
void textPairClear(struct TextPair *pair) __asm__("FUN_08ab08b8");
void *textPairNew(void) __asm__("FUN_08ab08f8");
void *referenceNew(void) __asm__("FUN_08ab097c");

void nodeFree(void *owner, struct NodeRef *node)
{
    void *text = node->m_data->m_text;

    if (node->m_data->m_text)
        stringClose(text, -1);
    nfFreeHandle(node);
}

int methodFromName(const char *name, int size)
{
    if (nfEqual(name, size, g_nameOne, 8) || nfEqual(name, size, g_nameTwo, 7))
        return 3;
    if (nfEqual(name, size, g_nameThree, 11) || nfEqual(name, size, g_nameFour, 10))
        return 1;
    if (nfEqual(name, size, g_nameFive, 9) || nfEqual(name, size, g_nameSix, 8))
        return 2;
    if (!nfEqual(name, size, g_nameSeven, 6)) {
        if (!nfEqual(name, size, g_nameAuto, 5))
            return 0;
    }
    return 5;
}

void requestAbort(struct Js *js, void *object)
{
    struct Element *element;
    struct Instance *instance;

    if (domGetPair(js->m_host->m_dom, object, &element, &instance))
        requestsNotify(instance->m_owner->m_page->m_requests, js, object, 4, 0);
    jsReturnUndefined(js);
}

void requestReset(struct Js *js, void *object)
{
    struct Element *element;
    struct Instance *instance;

    if (domGetPair(js->m_host->m_dom, object, &element, &instance))
        requestsNotify(instance->m_owner->m_page->m_requests, js, object, 8, 0);
    jsReturnUndefined(js);
}

int elementAddFlags(void *dom, void *object, int flags)
{
    struct Element *element;
    struct Element **target;
    int result = domGetPair(dom, object, &element, &target);

    (*target)->m_flags |= flags;
    return result;
}

int jsValueToName(struct Js *js, void *value, int mode, int *name)
{
    struct CopyState buffer;

    if (!jsToString(js, value, mode, &buffer))
        return 0;
    *name = jsBufferIntern(&buffer, js->m_host->m_f4);
    return 1;
}

int jsNewString(struct Js *js, struct Value *value, int text, int size)
{
    void *buffer = bufferNew(text, size);

    if (buffer) {
        jsSetString(value, buffer);
        return 1;
    }
    jsOutOfMemory(js);
    value->m_type = 6;
    return 0;
}

int controlReadIndex(struct Js *js, void *object, struct Value *result)
{
    struct Attribute attribute;
    void *element;
    int node;
    void *target;

    if (domGetNode(js->m_host->m_dom, object, &element, &node) == -2) {
        jsSuspend(js);
        return -2;
    }
    if (!node) {
        result->m_type = 4;
        result->m_number = -1;
    } else {
        attributeReset(&attribute, 1);
        target = element;
        attribute.m_kind = 12;
        controlGetState(target, node, &attribute);
        result->m_type = 4;
        result->m_number = attribute.m_number;
        attributeReset(&attribute, 0);
    }
    return 0;
}

int controlClick(struct Js *js, void *object)
{
    struct Attribute attribute;
    void *element;
    int node;
    int result;
    void *target;

    if (domGetNode(js->m_host->m_dom, object, &element, &node) == -2) {
        jsSuspend(js);
        result = -2;
    } else if (!node) {
        result = 0;
    } else {
        attributeReset(&attribute, 1);
        target = element;
        attribute.m_kind = 13;
        controlSetState(target, node, &attribute);
        attributeReset(&attribute, 0);
        result = 0;
    }
    return result;
}

void loadStateClear(struct LoadState *state)
{
    int reference;

    if (state->m_flags & 2) {
        loaderFree(state->m_loader);
        nfFill(state->m_loader, 0, 132);
        state->m_flags &= ~2;
    }
    reference = state->m_reference;
    if (state->m_reference) {
        domReference(state->m_dom, reference, -1);
        state->m_reference = 0;
    }
    state->m_flags = 0;
    state->m_f140 = 0;
}

void loadStateFree(void *handle)
{
    void *name;
    struct LoadState *state = handleLock(handle);

    loadStateClear(state);
    name = state->m_name;
    if (state->m_name) {
        stringClose(name, -1);
        state->m_name = 0;
    }
    handleUnlock(handle);
    nfFreeHandle(handle);
}

int uiRequestGetId(struct Dom *dom, void *object)
{
    struct RequestInfo info;

    if (uiRequestType(dom, object)->m_type != 20)
        return 0;
    uiRequestLookup(dom, object, &info);
    return info.m_request;
}

int jsCallEvent(struct Js *js, void *event, void *object, struct Handler *handler)
{
    struct CopyState value;
    int text;
    int result;

    jsReadProperty(js, object, g_evalName, 18, &value);
    text = jsBufferText(&value);
    if (text) {
        handler->m_request = 0;
        handler->m_isCalled = 1;
        handler->m_isHeld = 1;
        jsEnter(js);
        jsCallHandler(js, event, text, handler);
        jsLeave(js);
        result = -1;
    } else {
        jsValueRelease(&value);
        result = 0;
    }
    return result;
}

void handlerFree(struct RequestOwner *owner, void *unused, struct Handler *handler)
{
    int request = handler->m_request;

    if (handler->m_request)
        requestCancel(owner->m_page->m_requests, request);
    jsProtect(owner->m_dom, handler->m_object, -1);
}

void uiRequestSend(struct Js *js, void *object)
{
    int request = uiRequestGetId(js->m_host->m_dom, object);

    if (!request) {
        jsThrow(js, 5);
        return;
    }
    loadStart(request);
    jsReturnUndefined(js);
}

void textPairClear(struct TextPair *pair)
{
    void *name;
    void *value = pair->m_value;

    if (pair->m_value)
        freeMemory(value);
    name = pair->m_name;
    if (pair->m_name)
        stringClose(name, -1);
}

void *textPairNew(void)
{
    void *pair = nfAlloc(24);

    if (!pair)
        return 0;
    textPairInit(pair);
    return pair;
}

void *referenceNew(void)
{
    void *reference = nfAlloc(4);

    if (!reference)
        return 0;
    return reference;
}
