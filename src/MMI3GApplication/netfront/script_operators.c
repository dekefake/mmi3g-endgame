/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Frame {
    void *m_operands;
    void *m_locals;
};

struct Operand {
    int m_type;
    char m_pad4[8];
    char m_value;
};

extern char s_empty[] __asm__("d_0977c638");
extern char s_fileAndLine[] __asm__("s_097a3a34");
extern char s_nullPointer[] __asm__("s_097a3fec");

struct Operand *operandPop(void *operands) __asm__("FUN_08bf2e24");
struct Operand *operandConvert(struct Operand *operand, int type) __asm__("FUN_08bfb9e4");
int operandFree(struct Operand *operand) __asm__("FUN_08bfafbc");
void operandPush(void *operands, struct Operand *operand) __asm__("FUN_08bf2cbc");
struct Operand *operandNegate(struct Operand *operand) __asm__("FUN_08bfbd2c");
struct Operand *operandIncrement(struct Operand *operand) __asm__("FUN_08bfbb8c");
struct Operand *operandDecrement(struct Operand *operand) __asm__("FUN_08bfbc60");
struct Operand *operandNewText(const char *text) __asm__("FUN_08bfb2bc");
void frameReturn(struct Frame *frame) __asm__("FUN_08bf31c4");
void *frameTop(void *stack) __asm__("FUN_08bf2f40");
int frameReadIndex(struct Frame *frame) __asm__("FUN_08bf2f84");
struct Operand *frameGetLocal(void *frame, int index) __asm__("FUN_08c44624");
struct Operand *frameSetLocal(void *frame, int index, struct Operand *operand) __asm__("FUN_08c4465e");
struct Operand *operandTypeOf(struct Operand *operand) __asm__("FUN_08bfbdd8");
void *scriptGetReferer(void) __asm__("FUN_08bf6aa8");
char *textLock(void *text) __asm__("FUN_08b03f08");
void textUnlock(void *text) __asm__("FUN_08b03f30");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void reportError(int code, int level, const char *format, const char *text) __asm__("FUN_08c400ec");
struct Operand *operandInvalid(void) __asm__("FUN_08bfb144");
struct Operand *operandNewBool(int value) __asm__("FUN_08bfb2d8");

void frameToBool(struct Frame *frame) __asm__("FUN_08bf539c");
void frameNegate(struct Frame *frame) __asm__("FUN_08bf5404");
void frameNot(struct Frame *frame) __asm__("FUN_08bf5554");
void frameIncrement(struct Frame *frame) __asm__("FUN_08bf55b8");
void frameDecrement(struct Frame *frame) __asm__("FUN_08bf561c");
void frameReturnEmpty(struct Frame *frame) __asm__("FUN_08bf56d4");
void frameDecrementLocal(struct Frame *frame) __asm__("FUN_08bf575c");
void frameTypeOf(struct Frame *frame) __asm__("FUN_08bf6028");
struct Operand *scriptReferer(void) __asm__("FUN_08bf99bc");
struct Operand *operandNot(struct Operand *operand) __asm__("FUN_08bfbe80");

void frameToBool(struct Frame *frame)
{
    struct Operand *operand;
    struct Operand *result;

    if (frame) {
        operand = operandPop(frame->m_operands);
        result = operandConvert(operand, 3);
        operandFree(operand);
        operandPush(frame->m_operands, result);
    }
}

void frameNegate(struct Frame *frame)
{
    struct Operand *operand;
    struct Operand *result;

    if (frame) {
        operand = operandPop(frame->m_operands);
        result = operandNegate(operand);
        operandFree(operand);
        operandPush(frame->m_operands, result);
    }
}

void frameNot(struct Frame *frame)
{
    struct Operand *operand;
    struct Operand *result;

    if (frame) {
        operand = operandPop(frame->m_operands);
        result = operandNot(operand);
        operandFree(operand);
        operandPush(frame->m_operands, result);
    }
}

void frameIncrement(struct Frame *frame)
{
    struct Operand *operand;
    struct Operand *result;

    if (frame) {
        operand = operandPop(frame->m_operands);
        result = operandIncrement(operand);
        operandFree(operand);
        operandPush(frame->m_operands, result);
    }
}

void frameDecrement(struct Frame *frame)
{
    struct Operand *operand;
    struct Operand *result;

    if (frame) {
        operand = operandPop(frame->m_operands);
        result = operandDecrement(operand);
        operandFree(operand);
        operandPush(frame->m_operands, result);
    }
}

void frameReturnEmpty(struct Frame *frame)
{
    if (frame) {
        operandPush(frame->m_operands, operandNewText(s_empty));
        frameReturn(frame);
    }
}

void frameDecrementLocal(struct Frame *frame)
{
    if (frame) {
        int index = frameReadIndex(frame);
        void *locals = frameTop(frame->m_locals);
        operandFree(frameSetLocal(locals, index, operandDecrement(frameGetLocal(locals, index))));
    }
}

void frameTypeOf(struct Frame *frame)
{
    struct Operand *operand;
    struct Operand *result;

    if (frame) {
        operand = operandPop(frame->m_operands);
        result = operandTypeOf(operand);
        operandFree(operand);
        operandPush(frame->m_operands, result);
    }
}

struct Operand *scriptReferer(void)
{
    struct Operand *operand;
    void *text = scriptGetReferer();

    if (!text)
        return operandNewText(s_empty);
    operand = operandNewText(textLock(text));
    textUnlock(text);
    freeMemory(text);
    return operand;
}

struct Operand *operandNot(struct Operand *operand)
{
    struct Operand *result = 0;
    if (operand) {
        struct Operand *value;
        if (operand->m_type != 3) {
            value = operandConvert(operand, 3);
            if (!value) {
                reportError(39, 1, s_fileAndLine, s_nullPointer);
                return operandInvalid();
            }
        } else {
            value = operand;
        }
        if (value->m_type == 3)
            result = operandNewBool(value->m_value <= 0);
        else
            result = operandInvalid();
        if (operand->m_type != 3)
            operandFree(value);
    }
    return result;
}
