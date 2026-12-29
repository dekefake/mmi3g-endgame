/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */
/* asmtree-syms: memcpy=0x08049910 */

struct Stack;
struct JsHost;

struct Value {
    int m_type;
    void *m_number;
    int m_object;
    int m_extra;
};

struct Stack {
    char *m_values;
};

struct Arguments {
    struct Stack *m_stack;
    int m_size;
    int m_first;
    int m_end;
    char m_pad10[4];
    int m_result;
};

struct JsHost {
    void *m_heap;
};

struct Js {
    struct JsHost *m_host;
};

void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
int valueCopy(void *source, struct Value *value) __asm__("FUN_08be7c64");
int stackPush(void *stack, struct Value *value, int count) __asm__("FUN_08bd2eec");
void valueRelease(struct Value *value) __asm__("FUN_08be7d00");
void jsOutOfMemory(struct Js *js) __asm__("FUN_08be1060");
int valueIsTrue(struct Value *value) __asm__("FUN_08be7a5c");
struct Value *argumentGet(struct Arguments *arguments, int index) __asm__("FUN_08bdc5bc");
int argumentCompare(struct Js *js, int object, struct Arguments *arguments, int index, void *buffer) __asm__("FUN_08bdc814");
int argumentToText(struct Js *js, struct Arguments *arguments, int index, void *buffer) __asm__("FUN_08bdcbcc");
int argumentsResize(struct Arguments *arguments, int count) __asm__("FUN_08bdc688");
int jsGetFlag(struct Js *js, int flag) __asm__("FUN_08be0fc6");
void jsSetFlag(struct Js *js, int flag, int isSet) __asm__("FUN_08be0fac");
void *argumentGetText(struct Js *js, struct Arguments *arguments, int index) __asm__("FUN_08bdc93c");

void argumentRead(struct Arguments *arguments, int index, void *target) __asm__("FUN_08bd2f70");
void argumentWrite(struct Arguments *arguments, int index, void *source) __asm__("FUN_08bd2f9c");
int stackPushCopy(struct Js *js, void *stack, void *source) __asm__("FUN_08bdc410");
void argumentReadOr(struct Arguments *arguments, int index, struct Value *target) __asm__("FUN_08bdc5fc");
void argumentsPop(struct Arguments *arguments) __asm__("FUN_08bdc78c");
int argumentsPopTrue(struct Arguments *arguments) __asm__("FUN_08bdc7c4");
int argumentIsCallable(struct Js *js, struct Arguments *arguments, int index, void *buffer) __asm__("FUN_08bdc8e0");
int argumentPut(struct Js *js, struct Arguments *arguments, int index, void *source) __asm__("FUN_08bdccfc");
void argumentsSetResult(void *js, struct Arguments *arguments, struct Value *value) __asm__("FUN_08bdcf6c");
void *argumentGetSelf(struct Js *js, int object, struct Arguments *arguments, int index) __asm__("FUN_08bddfe4");

static inline struct Value *argumentAt(struct Arguments *arguments, int index)
{
    return (struct Value *)(arguments->m_stack->m_values + arguments->m_size * (arguments->m_first + index));
}

static inline struct Value *argumentsTop(struct Arguments *arguments)
{
    return (struct Value *)(arguments->m_stack->m_values + arguments->m_size * arguments->m_end) - 1;
}

void argumentRead(struct Arguments *arguments, int index, void *target)
{
    nfCopy(target, argumentAt(arguments, index), arguments->m_size);
}

void argumentWrite(struct Arguments *arguments, int index, void *source)
{
    nfCopy(argumentAt(arguments, index), source, arguments->m_size);
}

int stackPushCopy(struct Js *js, void *stack, void *source)
{
    struct Value value;
    int index;

    valueCopy(source, &value);
    index = stackPush(stack, &value, 1);
    if (index < 0) {
        valueRelease(&value);
        jsOutOfMemory(js);
    }
    return index;
}

void argumentReadOr(struct Arguments *arguments, int index, struct Value *target)
{
    if (index < arguments->m_end - arguments->m_first)
        argumentRead(arguments, index, target);
    else
        target->m_type = 6;
}

void argumentsPop(struct Arguments *arguments)
{
    valueRelease(argumentsTop(arguments));
    arguments->m_end--;
}

int argumentsPopTrue(struct Arguments *arguments)
{
    struct Value *value = argumentsTop(arguments);
    int isTrue = valueIsTrue(value);
    valueRelease(value);
    arguments->m_end--;
    return isTrue;
}

int argumentIsCallable(struct Js *js, struct Arguments *arguments, int index, void *buffer)
{
    struct Value *value = argumentGet(arguments, index);

    if (value->m_type != 11)
        return 1;
    return argumentCompare(js, value->m_object, arguments, index, buffer) == -8;
}

int argumentPut(struct Js *js, struct Arguments *arguments, int index, void *source)
{
    if (arguments->m_end - arguments->m_first < index + 1) {
        if (!argumentsResize(arguments, index + 1)) {
            jsOutOfMemory(js);
            return 0;
        }
        argumentWrite(arguments, index, source);
        return 1;
    }
    return argumentToText(js, arguments, index, source);
}

void argumentsSetResult(void *js, struct Arguments *arguments, struct Value *value)
{
    struct Value *result = argumentAt(arguments, arguments->m_result);
    valueRelease(result);
    *result = *value;
}

void *argumentGetSelf(struct Js *js, int object, struct Arguments *arguments, int index)
{
    void *heap = js->m_host->m_heap;
    if (!jsGetFlag(js, 0)) {
        struct Value *value;
        if (arguments->m_end - arguments->m_first < index + 1 && !argumentsResize(arguments, index + 1)) {
            jsOutOfMemory(js);
            return 0;
        }
        value = argumentAt(arguments, index);
        valueRelease(value);
        value->m_type = 11;
        value->m_number = heap;
        value->m_object = object;
        jsSetFlag(js, 0, 1);
    }
    return argumentGetText(js, arguments, index);
}
