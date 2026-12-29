/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */
class CWmlScriptOperand {
public:
    static void release(CWmlScriptOperand *operand) __asm__("FUN_08bfafbc");
    static CWmlScriptOperand *add(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc054");
    static CWmlScriptOperand *subtract(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc154");
    static CWmlScriptOperand *multiply(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc2ac");
    static CWmlScriptOperand *divide(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc424");
    static CWmlScriptOperand *integerDivide(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc5c8");
    static CWmlScriptOperand *remainder(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc690");
    static CWmlScriptOperand *bitAnd(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc77c");
    static CWmlScriptOperand *bitOr(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc84c");
    static CWmlScriptOperand *bitXor(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc90c");
    static CWmlScriptOperand *shiftLeft(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfc9cc");
    static CWmlScriptOperand *shiftRightSigned(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfca8c");
    static CWmlScriptOperand *shiftRight(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfcb4c");
    static CWmlScriptOperand *equal(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfcc3c");
    static CWmlScriptOperand *lessOrEqual(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfd298");
    static CWmlScriptOperand *less(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfce6c");
    static CWmlScriptOperand *greaterOrEqual(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfd2b0");
    static CWmlScriptOperand *greater(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfd054");
    static CWmlScriptOperand *notEqual(CWmlScriptOperand *left, CWmlScriptOperand *right) __asm__("FUN_08bfd280");
};

class CWmlScriptStack {
public:
    CWmlScriptOperand *pop() __asm__("FUN_08bf2e24");
    void push(CWmlScriptOperand *operand) __asm__("FUN_08bf2cbc");
};

class SWmlScriptInterpreter {
public:
    CWmlScriptStack *m_stack;
};

void executeAdd(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf4e9c");
void executeSubtract(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf4f1c");
void executeMultiply(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf4f9c");
void executeDivide(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf501c");
void executeIntegerDivide(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf509c");
void executeRemainder(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf511c");
void executeBitAnd(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf608c");
void executeBitOr(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf610c");
void executeBitXor(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf618c");
void executeShiftLeft(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf620c");
void executeShiftRightSigned(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf628c");
void executeShiftRight(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf630c");
void executeEqual(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf638c");
void executeLessOrEqual(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf640c");
void executeLess(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf648c");
void executeGreaterOrEqual(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf650c");
void executeGreater(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf658c");
void executeNotEqual(SWmlScriptInterpreter *interpreter) __asm__("FUN_08bf660c");

void executeAdd(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::add(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeSubtract(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::subtract(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeMultiply(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::multiply(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeDivide(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::divide(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeIntegerDivide(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::integerDivide(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeRemainder(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::remainder(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeBitAnd(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::bitAnd(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeBitOr(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::bitOr(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeBitXor(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::bitXor(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeShiftLeft(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::shiftLeft(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeShiftRightSigned(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::shiftRightSigned(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeShiftRight(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::shiftRight(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeEqual(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::equal(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeLessOrEqual(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::lessOrEqual(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeLess(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::less(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeGreaterOrEqual(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::greaterOrEqual(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeGreater(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::greater(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}

void executeNotEqual(SWmlScriptInterpreter *interpreter)
{
    if (interpreter) {
        CWmlScriptOperand *right = interpreter->m_stack->pop();
        CWmlScriptOperand *left = interpreter->m_stack->pop();
        CWmlScriptOperand *result = CWmlScriptOperand::notEqual(left, right);
        CWmlScriptOperand::release(left);
        CWmlScriptOperand::release(right);
        interpreter->m_stack->push(result);
    }
}
