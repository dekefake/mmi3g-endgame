/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef struct XmlExtraInfo {
    int first;
    char pad_4[128];
    int detail;
} XmlExtraInfo;

typedef struct XmlNodeAux {
    int pad_0[2];
    int value;
} XmlNodeAux;

typedef struct XmlNodeMeta {
    int pad_0[6];
    int tag;
} XmlNodeMeta;

typedef struct XmlDocInner {
    int pad_0[4];
    XmlExtraInfo *extra;
    char pad_14[80];
    XmlNodeAux *aux;
    int pad_68[2];
    XmlNodeMeta *meta;
} XmlDocInner;

typedef struct XmlDocState {
    char pad_0[2344];
    XmlDocInner *inner;
} XmlDocState;

typedef struct XmlViewTarget {
    char pad_0[136];
    void *host;
} XmlViewTarget;

typedef struct XmlViewFrame {
    char pad_0[5936];
    XmlViewTarget *target;
} XmlViewFrame;

typedef struct XmlNodeData {
    int owner;
    char pad_4[108];
    int userData;
} XmlNodeData;

typedef struct XmlNodeHandle {
    XmlNodeData *data;
} XmlNodeHandle;

typedef struct XmlIteratorState {
    int owner;
    int clip;
    int fieldA;
    int fieldB;
    int pad_10[2];
    int pos;
    int pad_1c[4];
    int status;
    int pad_30[3];
    int limit;
} XmlIteratorState;

typedef struct JsPairData {
    int first;
    int second;
    char pad_8[112];
    int limitA;
    int limitB;
} JsPairData;

typedef struct JsPairHandle {
    JsPairData *data;
} JsPairHandle;

typedef struct JsArguments {
    int pad_0[4];
    int base;
    int pad_14;
    int count;
} JsArguments;

typedef struct JsValue {
    int type;
    void *str;
    int length;
} JsValue;

typedef struct JsRuntimeGlobal {
    char pad_0[28];
    int initialized;
} JsRuntimeGlobal;

typedef struct CoreConfig {
    char pad_0[556];
    int value556;
    int value560;
    char pad_234[84];
    int flag648;
    char pad_28c[8];
    int flag660;
} CoreConfig;

typedef struct CoreRoot {
    char pad_0[76268];
    CoreConfig config;
} CoreRoot;

typedef struct CoreRootLink {
    CoreRoot *root;
} CoreRootLink;

typedef struct CoreEngineLink {
    CoreRootLink *link;
} CoreEngineLink;

typedef struct CoreContextData {
    int pad_0[5];
    CoreEngineLink *engine;
} CoreContextData;

typedef struct CoreContext {
    int pad_0;
    CoreContextData *data;
} CoreContext;

extern char radixDigits[] __asm__("s_097a0f44");
extern JsRuntimeGlobal jsRuntimeState __asm__("d_09d09474");
extern void *jsOperandPool __asm__("d_09a577d4");

XmlViewFrame *xmlFindViewFrame(void *node) __asm__("FUN_08a385d8");
int xmlNotifyHost(void *host, void *node) __asm__("FUN_08bb1c80");
int viewGetClip(XmlNodeHandle *node) __asm__("FUN_08bb9a64");
int xmlGetField15(XmlNodeHandle *node) __asm__("FUN_08bb9e7c");
int xmlGetField16(XmlNodeHandle *node) __asm__("FUN_08bb9e92");
int argumentsRemove(JsArguments *args, int index) __asm__("FUN_08bdc62c");
int jsReadRawCode(void *ctx) __asm__("FUN_08be77e0");
int domTextLen(void *str) __asm__("FUN_08bd1b8e");
int jsGetField4(void *str) __asm__("FUN_08bd1fa4");
void jsSetField5(void *str, int value) __asm__("FUN_08bd1fb8");
void *jsGetRuntimeSlot(JsRuntimeGlobal *rt) __asm__("FUN_08bf0f6c");
void jsInitRuntimeSlotA(void *slot) __asm__("FUN_08bff1c8");
void jsInitRuntimeSlotB(void *slot) __asm__("FUN_08bff1e0");
void *operandFreeAll(void *pool) __asm__("FUN_08bfb160");
void *symbolNew(void *table, unsigned char kind, void *name) __asm__("FUN_08c51050");

int xmlDocMetaTag(XmlDocState *doc) __asm__("FUN_08bad494");
int xmlDocSetAuxValue(XmlDocState *doc, int value) __asm__("FUN_08bae31c");
int xmlDocExtraFirst(XmlDocState *doc) __asm__("FUN_08baf750");
int xmlDocExtraDetail(XmlDocState *doc) __asm__("FUN_08baf76a");
int xmlDispatchToHost(void *node) __asm__("FUN_08bb1e58");
int xmlNodeSwapUserData(XmlNodeHandle *node, int value) __asm__("FUN_08bb9e4e");
int xmlIteratorInit(XmlNodeHandle *node, XmlIteratorState *it) __asm__("FUN_08bb9ea8");
void jsPairRead(JsPairHandle *pair, int *first, int *second) __asm__("FUN_08bd1b4c");
void jsPairSetLimits(JsPairHandle *pair, int limitA, int limitB) __asm__("FUN_08bd8120");
int jsArgumentsPop(JsArguments *args) __asm__("FUN_08bdc76c");
unsigned char jsRadixDigit(int digit) __asm__("FUN_08be5940");
unsigned short jsReadCode(void *ctx) __asm__("FUN_08be77f8");
int jsSetString(JsValue *val, void *str) __asm__("FUN_08be7bb4");
void jsInitRuntime(void) __asm__("FUN_08bf1034");
void *jsResetOperands(void) __asm__("FUN_08bfb1a8");
CoreConfig *coreGetConfig(CoreContext *ctx) __asm__("FUN_08c1b864");
unsigned char coreGetFlag660(CoreContext *ctx) __asm__("FUN_08c1b884");
int coreGetValue556(CoreContext *ctx) __asm__("FUN_08c1b8a8");
int coreGetValue560(CoreContext *ctx) __asm__("FUN_08c1b8c8");
unsigned char coreGetFlag648(CoreContext *ctx) __asm__("FUN_08c1b8e8");
void *symbolCreate(void *table, void *name, unsigned char kind) __asm__("FUN_08c51224");

int xmlDocMetaTag(XmlDocState *doc)
{
    return doc->inner->meta->tag;
}

int xmlDocSetAuxValue(XmlDocState *doc, int value)
{
    doc->inner->aux->value = value;
    return 2344;
}

int xmlDocExtraFirst(XmlDocState *doc)
{
    return doc->inner->extra->first;
}

int xmlDocExtraDetail(XmlDocState *doc)
{
    return doc->inner->extra->detail;
}

int xmlDispatchToHost(void *node)
{
    XmlViewFrame *frame = xmlFindViewFrame(node);
    return xmlNotifyHost(frame->target->host, node);
}

int xmlNodeSwapUserData(XmlNodeHandle *node, int value)
{
    XmlNodeData *data = node->data;
    int prev = data->userData;
    data->userData = value;
    return prev;
}

int xmlIteratorInit(XmlNodeHandle *node, XmlIteratorState *it)
{
    it->status = 0;
    it->owner = node->data->owner;
    it->clip = viewGetClip(node);
    it->fieldA = xmlGetField15(node);
    int fieldB = xmlGetField16(node);
    it->fieldB = fieldB;
    it->limit = -1;
    it->pos = 0;
    return fieldB;
}

void jsPairRead(JsPairHandle *pair, int *first, int *second)
{
    JsPairData *data = pair->data;
    *first = data->first;
    *second = data->second;
}

void jsPairSetLimits(JsPairHandle *pair, int limitA, int limitB)
{
    JsPairData *data = pair->data;
    data->limitA = limitA;
    data->limitB = limitB;
}

int jsArgumentsPop(JsArguments *args)
{
    return argumentsRemove(args, args->base + args->count - 1);
}

unsigned char jsRadixDigit(int digit)
{
    return (unsigned char)radixDigits[digit];
}

unsigned short jsReadCode(void *ctx)
{
    return (unsigned short)jsReadRawCode(ctx);
}

int jsSetString(JsValue *val, void *str)
{
    int count = jsGetField4(str);
    jsSetField5(str, count - 1);
    val->str = str;
    val->type = 9;
    int len = domTextLen(str);
    val->length = len;
    return len;
}

void jsInitRuntime(void)
{
    jsInitRuntimeSlotA(jsGetRuntimeSlot(&jsRuntimeState));
    jsInitRuntimeSlotB(jsGetRuntimeSlot(&jsRuntimeState));
    jsRuntimeState.initialized = 1;
}

void *jsResetOperands(void)
{
    void *res = operandFreeAll(jsOperandPool);
    jsOperandPool = res;
    return res;
}

CoreConfig *coreGetConfig(CoreContext *ctx)
{
    return &ctx->data->engine->link->root->config;
}

unsigned char coreGetFlag660(CoreContext *ctx)
{
    return (unsigned char)coreGetConfig(ctx)->flag660;
}

int coreGetValue556(CoreContext *ctx)
{
    return coreGetConfig(ctx)->value556;
}

int coreGetValue560(CoreContext *ctx)
{
    return coreGetConfig(ctx)->value560;
}

unsigned char coreGetFlag648(CoreContext *ctx)
{
    return (unsigned char)coreGetConfig(ctx)->flag648;
}

void *symbolCreate(void *table, void *name, unsigned char kind)
{
    return symbolNew(table, kind, name);
}
