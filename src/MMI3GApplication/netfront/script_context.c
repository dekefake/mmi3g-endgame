/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Operand;
struct Library;

struct Context {
    void *m_operands;
    void *m_frames;
    char m_pad8[8];
    int m_error;
    char m_pad14[24];
};

struct Operand {
    int m_type;
    int m_references;
    struct Operand *m_next;
    void *m_text;
};

struct Call {
    void *m_module;
    int m_kind;
    char m_pad8[4];
    void *m_body;
    void *m_name;
};

struct Library {
    void *m_name;
    char m_pad4[20];
    struct Library *m_next;
};

struct Frame {
    char m_pad0[4];
    void *m_locals;
    char m_pad8[4];
    void *m_position;
};

extern struct Library *s_libraries[] __asm__("d_09a57648");
extern struct Context *s_context[] __asm__("d_09a57650");
extern struct Operand *s_freeOperands[] __asm__("d_09a577d4");
extern char s_fileAndLine[] __asm__("s_097a3a34");
extern char s_stillReferenced[] __asm__("s_097a41b0");

void *stackNew(void) __asm__("FUN_08c40654");
void *stackFree(void *stack) __asm__("FUN_08c4069c");
char *moduleGetName(void *module) __asm__("FUN_08c41798");
int textCompareLimit(const char *first, const char *second, int size) __asm__("FUN_08c410e4");
void *memoryNew(int count, int size) __asm__("FUN_08c40050");
void *moduleFree(void *module) __asm__("FUN_08c423ac");
void memoryFree(void *memory) __asm__("FUN_08c40084");
int bodyFree(void *body) __asm__("FUN_08c427f0");
void *stackPop(void *stack) __asm__("FUN_08c406f8");
void *stackTop(void *stack) __asm__("FUN_08c40786");
void *positionGet(void *frame) __asm__("FUN_08c446e4");
int frameFree(void *frame) __asm__("FUN_08c445bc");
void *callNew(void *module, int kind, void *body, void *name) __asm__("FUN_08bf2ad8");
int callRun(void *call) __asm__("FUN_08bf4ce8");
struct Context *contextGet(void) __asm__("FUN_08bf2798");
int operandInvalid(void) __asm__("FUN_08bfb144");
void nameOpenDefault(void) __asm__("FUN_08bf0c44");
int operandCheck(struct Operand *operand) __asm__("FUN_08bfaea4");
void reportError(int code, int level, const char *format, const char *text) __asm__("FUN_08c400ec");

int contextInit(struct Context *context) __asm__("FUN_08bf25d8");
struct Library *libraryFind(const char *name) __asm__("FUN_08bf26fc");
struct Context *contextNew(void) __asm__("FUN_08bf2760");
struct Context *contextSet(struct Context *context) __asm__("FUN_08bf2ab0");
int callFree(struct Call *call) __asm__("FUN_08bf2b98");
void *framePop(void *stack) __asm__("FUN_08bf2e04");
void *frameTop(void *stack) __asm__("FUN_08bf2f40");
void frameReturn(struct Frame *frame) __asm__("FUN_08bf31c4");
int callStart(void *module, void *name, int kind, void *body) __asm__("FUN_08bf4e18");
int contextFail(void) __asm__("FUN_08bf73a0");
int contextExit(void) __asm__("FUN_08bf73c8");
int operandFree(struct Operand *operand) __asm__("FUN_08bfafbc");
int operandFreeAll(struct Operand *operands) __asm__("FUN_08bfb160");

int contextInit(struct Context *context)
{
    void *operands;
    void *frames;
    void *old;

    if (!context)
        return 0;
    operands = stackNew();
    context->m_operands = operands;
    if (!operands)
        return 0;
    frames = stackNew();
    context->m_frames = frames;
    if (frames)
        return 1;
    old = context->m_operands;
    if (context->m_operands)
        context->m_operands = stackFree(old);
    return 0;
}

struct Library *libraryFind(const char *name)
{
    struct Library *library;
    if (!name)
        return 0;
    for (library = *s_libraries; library; library = library->m_next) {
        if (library->m_name && !textCompareLimit(moduleGetName(library->m_name), name, -1))
            return library;
    }
    return 0;
}

struct Context *contextNew(void)
{
    struct Context *context = memoryNew(1, 44);

    if (!context)
        return 0;
    contextInit(context);
    return context;
}

struct Context *contextSet(struct Context *context)
{
    struct Context *current;

    if (context)
        current = context;
    else
        current = contextNew();
    *s_context = (struct Context *)current;
    return current;
}

int callFree(struct Call *call)
{
    void *body;
    void *name;

    if (call) {
        call->m_module = moduleFree(call->m_module);
        body = call->m_body;
        if (call->m_kind != 4) {
            if (body)
                memoryFree(body);
        } else {
            bodyFree(body);
        }
        name = call->m_name;
        if (call->m_name)
            memoryFree(name);
        memoryFree(call);
    }
    return 0;
}

void *framePop(void *stack)
{
    void *item = 0;
    if (stack)
        item = stackPop(stack);
    return item;
}

void *frameTop(void *stack)
{
    void *item = 0;
    if (stack)
        item = stackTop(stack);
    return item;
}

void frameReturn(struct Frame *frame)
{
    if (frame) {
        frame->m_position = positionGet(frameTop(frame->m_locals));
        frameFree(stackPop(frame->m_locals));
    }
}

int callStart(void *module, void *name, int kind, void *body)
{
    void *call = callNew(module, kind, body, name);

    if (!call)
        return 10;
    callRun(call);
    return 0;
}

int contextFail(void)
{
    struct Context *context = contextGet();

    if (context)
        context->m_error = 2;
    return operandInvalid();
}

int contextExit(void)
{
    struct Context *context = contextGet();

    if (context)
        context->m_error = 1;
    nameOpenDefault();
    return operandInvalid();
}

int operandFree(struct Operand *operand)
{
    if (operand) {
        operandCheck(operand);
        operand->m_next = 0;
        if (operand->m_references) {
            reportError(36, 3, s_fileAndLine, s_stillReferenced);
        } else {
            if (operand->m_type == 2) {
                if (operand->m_text)
                    memoryFree(operand->m_text);
                operand->m_text = 0;
            }
            if (*s_freeOperands)
                operand->m_next = *s_freeOperands;
            *s_freeOperands = operand;
        }
    }
    return 0;
}

int operandFreeAll(struct Operand *operands)
{
    while (operands) {
        struct Operand *next = operands->m_next;
        if (operands->m_type == 2 && operands->m_text)
            memoryFree(operands->m_text);
        memoryFree(operands);
        operands = next;
    }
    return 0;
}
