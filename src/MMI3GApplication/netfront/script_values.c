/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Value {
    int m_type;
    void *m_text;
    int m_length;
    char m_padc[4];
};

struct Arguments {
    void *m_stack;
    int m_size;
    int m_first;
    int m_end;
};

struct ClassInfo {
    char m_pad0[52];
    void *m_call;
};

extern char d_0979ea78[] __asm__("d_0979ea78");

char *textLock(void *text) __asm__("FUN_08b03f08");
void textUnlock(void *text) __asm__("FUN_08b03f30");
void *textFromNumber(struct Value *value) __asm__("FUN_08be7ae4");
void jsOutOfMemory(void *js) __asm__("FUN_08be1060");
int textBufferLength(void *text) __asm__("FUN_08bd1b8e");
int textBufferRelease(void *text, int change) __asm__("FUN_08bd1fcc");
struct ClassInfo *objectClass(void *heap, int object) __asm__("FUN_08bd5f5c");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");

char *argumentLock(struct Arguments *arguments, int index) __asm__("FUN_08bdc54c");
void argumentUnlock(struct Arguments *arguments, int index) __asm__("FUN_08bdc590");
int valueToText(void *js, struct Value *value, struct Value *target) __asm__("FUN_08be7b5c");
int valueReleaseText(struct Value *value) __asm__("FUN_08be7c00");
int valueGetFunction(struct Value *value) __asm__("FUN_08be7c2c");
int parserInit(void **parser, void *context) __asm__("FUN_08be8fa0");

char *argumentLock(struct Arguments *arguments, int index)
{
    if (index >= arguments->m_end - arguments->m_first)
        return d_0979ea78;
    return &textLock(arguments->m_stack)[arguments->m_size * (arguments->m_first + index)];
}

void argumentUnlock(struct Arguments *arguments, int index)
{
    if (index < arguments->m_end - arguments->m_first)
        textUnlock(arguments->m_stack);
}

int valueToText(void *js, struct Value *value, struct Value *target)
{
    void *text = textFromNumber(value);
    if (text) {
        target->m_text = text;
        target->m_type = 9;
        target->m_length = textBufferLength(text);
        return 1;
    }
    target->m_type = 6;
    jsOutOfMemory(js);
    return 0;
}

int valueReleaseText(struct Value *value)
{
    if (value->m_type == 9 && !textBufferRelease(value->m_text, 0))
        return 1;
    return 0;
}

int valueGetFunction(struct Value *value)
{
    int object;

    if (value->m_type != 11)
        return 0;
    object = value->m_length;
    if (objectClass(value->m_text, value->m_length)->m_call)
        return object;
    return 0;
}

int parserInit(void **parser, void *context)
{
    if (!context)
        return 0;
    nfFill(parser, 0, 100);
    *parser = context;
    return 1;
}
