/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Script Script;
typedef struct Script2 Script2;
typedef struct Script3 Script3;
typedef struct Script5 Script5;
typedef struct Script6 Script6;
typedef struct Script7 Script7;
typedef struct Script8 Script8;
typedef struct Script9 Script9;

struct Script {
    int m_pad0[7];
    int m_28;
};

struct Script2 {
    int m_pad0;
    int m_4;
};

struct Script3 {
    Script3 *m_0;
    Script3 *m_4;
    Script2 *m_8;
};

struct Script5 {
    int *m_0;
    int m_pad4;
    int m_8;
};

struct Script6 {
    int m_pad0;
    int m_4;
    int m_pad8[2];
    int m_16;
};

struct Script7 {
    int m_pad0[18];
    int (*m_72)(Script7 **);
};

struct Script8 {
    int m_pad0[19];
    int (*m_76)(Script8 **);
};

struct Script9 {
    int m_pad0[5];
    int m_20;
};

extern char s_state[] __asm__("d_097a3c58");

extern void scriptCall8() __asm__("FUN_08bfd2c8");
int nfCopy(int) __asm__("FUN_08a6812a");
int nfFill(void *, int, int) __asm__("FUN_08a68268");
int TextRef_lock2(int) __asm__("FUN_08b03f08");
int scriptCall7(int) __asm__("FUN_08bf14a0");
Script *contextGet(int) __asm__("FUN_08bf2798");
int frameReadIndex(int) __asm__("FUN_08bf2f84");
int scriptCall2(int) __asm__("FUN_08bf2fc8");
int scriptCall3(int, int, int) __asm__("FUN_08bf3408");
int scriptCall5(int, int) __asm__("FUN_08bf3654");
int operandFree(int) __asm__("FUN_08bfafbc");
int *operandNewText(int) __asm__("FUN_08bfb2bc");
int *operandConvert(int *, int) __asm__("FUN_08bfb9e4");
void scriptCall10(int *, int) __asm__("FUN_08c0159c");
void memoryFree(Script3 *) __asm__("FUN_08c40084");
Script2 *scriptCall9(Script2 *) __asm__("FUN_08c405b0");
int moduleGetPath(int) __asm__("FUN_08c415d8");
Script9 *symbolNew(int, int, int) __asm__("FUN_08c51050");

void scriptCall(int value) __asm__("FUN_08bf59fc");
void scriptCall4(int value) __asm__("FUN_08bf5e1c");
void scriptCall6(int value) __asm__("FUN_08bf5e58");
int scriptGetReferer(int value) __asm__("FUN_08bf6aa8");
int scriptRelease(int value, int value2, int value3) __asm__("FUN_08bf7b5c");
int *scriptNew(int *object) __asm__("FUN_08bf8030");
Script2 *scriptSet(Script2 *object) __asm__("FUN_08bfae88");
int operandCheck(Script2 *operand) __asm__("FUN_08bfaea4");
int scriptRelease2(Script3 *object) __asm__("FUN_08bfd2f8");
int scriptGet(Script5 *object) __asm__("FUN_08bfeff8");
int scriptUpdate(Script6 *object, int value, int *data) __asm__("FUN_08c00530");
int scriptDispatch(Script7 **object) __asm__("FUN_08c00df0");
void scriptDispatch2(Script8 **object) __asm__("FUN_08c00e18");
int scriptUpdate2(int *object, int value) __asm__("FUN_08c016b4");
void scriptCall11(int value, int value2, int value3, int value4) __asm__("FUN_08c02e3c");
Script9 *scriptNew2(int value, int value2, unsigned char value3) __asm__("FUN_08c51114");

void scriptCall(int value)
{
    if (value)
        scriptCall3(value, (unsigned short)(scriptCall2(value) + 3), 0);
}

void scriptCall4(int value)
{
    if (value)
        scriptCall5(value, frameReadIndex(value));
}

void scriptCall6(int value)
{
    if (value)
        scriptCall5(value, scriptCall2(value));
}

int scriptGetReferer(int value)
{
    Script *item;
    int value2;

    item = contextGet(value);
    if (item) {
        value2 = moduleGetPath(item->m_28);
        if (value2)
            return scriptCall7(value2);
        return 0;
    }
    return 0;
}

int scriptRelease(int value, int value2, int value3)
{
    int result;

    if (value)
        result = operandFree(value);
    if (value2)
        result = operandFree(value2);
    if (value3)
        return operandFree(value3);
    return result;
}

int *scriptNew(int *object)
{
    int *result;

    if (object && *object != 4) {
        result = operandConvert(object, 2);
        if (result && *result != 4)
            return result;
        return operandNewText(s_state);
    }
    return operandNewText(s_state);
}

Script2 *scriptSet(Script2 *object)
{
    if (object)
        object->m_4++;
    return object;
}

int operandCheck(Script2 *operand)
{
    if (operand)
        operand->m_4--;
    return 0;
}

int scriptRelease2(Script3 *object)
{
    Script3 *item;
    Script3 *item2;
    Script2 *item3;

    if (object) {
        item = object->m_0;
        if (item)
            memoryFree(item);
        item2 = object->m_4;
        if (item2)
            memoryFree(item2);
        item3 = object->m_8;
        if (item3) {
            item3->m_4 = scriptCall8;
            object->m_8 = scriptCall9(object->m_8);
        }
        memoryFree(object);
    }
    return 0;
}

int scriptGet(Script5 *object)
{
    int result;
    int value;

    result = 0;
    value = *object->m_0;
    if (value > 0 && object->m_8 > value)
        result = 1;
    return result;
}

int scriptUpdate(Script6 *object, int value, int *data)
{
    int result;

    nfFill(data, 0, 4);
    result = 0;
    if (object->m_4) {
        *data = TextRef_lock2(object->m_16);
        return object->m_4;
    }
    return result;
}

int scriptDispatch(Script7 **object)
{
    if (!(*object) || !(*object)->m_72)
        return -1;
    return (*object)->m_72(object);
}

void scriptDispatch2(Script8 **object)
{
    Script8 *item;
    int (*value)(Script8 **);

    item = *object;
    if (item) {
        value = item->m_76;
        if (value)
            value(object);
    }
}

int scriptUpdate2(int *object, int value)
{
    nfFill(object, 0, 40);
    scriptCall10(object, value);
    *object = 512;
    return 1;
}

void scriptCall11(int value, int value2, int value3, int value4)
{
    if (value2 != value4)
        nfCopy(value4);
}

Script9 *scriptNew2(int value, int value2, unsigned char value3)
{
    Script9 *result;

    result = symbolNew(value, 1024, value2);
    if (result)
        result->m_20 = value3;
    return result;
}
