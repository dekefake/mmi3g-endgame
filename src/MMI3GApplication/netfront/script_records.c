/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Script Script;
typedef struct Script2 Script2;
typedef struct Script3 Script3;
typedef struct Script4 Script4;
typedef struct Script6 Script6;
typedef struct Script7 Script7;
typedef struct DomNodeList DomNodeList;
typedef struct Script8 Script8;
typedef struct Script9 Script9;
typedef struct Script10 Script10;
typedef struct Script12 Script12;
typedef struct JsHeap JsHeap;
typedef struct Script13 Script13;
typedef struct Script14 Script14;
typedef struct RecordStack RecordStack;
typedef struct Script15 Script15;
typedef struct Value2 Value2;
typedef struct Script17 Script17;
typedef struct Script18 Script18;
typedef struct Script19 Script19;
typedef struct Script20 Script20;
typedef struct Script22 Script22;
typedef struct Script24 Script24;
typedef struct Script25 Script25;
typedef struct JsObject JsObject;
typedef struct Script26 Script26;

struct Script {
    int m_0;
    int m_4;
    int m_8;
};

struct Script2 {
    int m_0;
    int m_4;
    int m_8;
    int m_pad12;
};

struct Script3 {
    int m_0;
    int m_4;
    int m_pad8;
    int m_12;
};

struct Script4 {
    int m_pad0[1499];
    int m_5996;
};

struct Script6 {
    int m_0;
    int m_pad4[3];
};

struct Script7 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct DomNodeList {
    int m_0;
    int m_pad4;
    int m_8;
};

struct Script8 {
    int m_pad0[3];
    int m_12;
    char m_16[4];
};

struct Script9 {
    int m_pad0[45];
    void (*m_180)(Script10 *, int);
    int m_184;
};

struct Script10 {
    int m_pad0;
    int m_4;
    int m_8;
};

struct Script12 {
    JsHeap *m_0;
    int m_4;
};

struct JsHeap {
    int m_pad0[1549];
    int m_6196;
};

struct Script13 {
    int m_pad0[3];
    int m_12;
};

struct Script14 {
    int m_pad0[3];
    unsigned m_12;
};

struct RecordStack {
    int m_pad0[5];
    int m_20;
    int m_24;
};

struct Script15 {
    int m_pad0[5];
    int m_20;
};

struct Value2 {
    int m_0;
    int m_4;
    int m_pad8[2];
};

struct Script17 {
    int m_pad0[20];
    int m_80[1];
};

struct Script18 {
    int m_pad0[19];
    unsigned m_76;
};

struct Script19 {
    int m_pad0[83];
    int m_332;
};

struct Script20 {
    int m_pad0[84];
    int m_336;
};

struct Script22 {
    int m_pad0[56];
    int m_224;
};

struct Script24 {
    int m_pad0[4];
    int m_16;
    int m_pad20[4];
    int m_36;
};

struct Script25 {
    int m_pad0[9];
    Script26 *m_36;
};

struct JsObject {
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_24;
    int m_pad28[2];
    int m_36;
    int m_40;
    int m_44;
};

struct Script26 {
    int m_pad0[12];
    int (*m_48)(int **, int, int, int);
    int (*m_52)(int **, int, int, int);
};

extern const char s_LastIndex[] __asm__("s_097a0f27");
extern JsObject s_engine __asm__("d_09d09474");
extern Script13 s_state __asm__("d_09d094b4");
extern int s_context __asm__("d_09a57650");
extern const char s_FILE[] __asm__("s_097a3a34");
extern const char s_ScNUL[] __asm__("s_097a3b74");
extern char s_empty[] __asm__("d_0977c638");

void widget_widgetGetField95(int) __asm__("FUN_08a37928");
int nfCopy(void *, void *, int) __asm__("FUN_08a6812a");
int stackInit(RecordStack *, int) __asm__("FUN_08a6b318");
int nextLink(int, int) __asm__("FUN_08a6bd54");
void listDelete(int, int) __asm__("FUN_08a6be5c");
void transferRelease(int) __asm__("FUN_08a70b8c");
void timerStop(int) __asm__("FUN_08a71f9c");
int stringClose(int, int) __asm__("FUN_08aee820");
void TextRef_release2(int) __asm__("FUN_08b03ec4");
int *poolAt(int) __asm__("FUN_08b04d18");
int scriptCall7(int, int) __asm__("FUN_08bcc726");
int scriptCall3(int) __asm__("FUN_08bce290");
int jsGetField3(int) __asm__("FUN_08bd1b8e");
int nf_buffer_release(int, int) __asm__("FUN_08bd1fcc");
Script25 *scriptCall5(int, int, int) __asm__("FUN_08bd548c");
void scriptCall(int, int, Script2 *) __asm__("FUN_08bd5df4");
void uiRequestLookup2(int, int, Script3 *) __asm__("FUN_08bd5e68");
void js_set_prototype(JsHeap *, int, int) __asm__("FUN_08bd5ea4");
void js_set_class(JsHeap *, int, int) __asm__("FUN_08bd5f2c");
int *uiRequestCurrentType(int) __asm__("FUN_08bd5f5c");
int objectNew(Script12 **) __asm__("FUN_08bd60f8");
int js_get_own(Script4 ***) __asm__("FUN_08bd623c");
int js_find_own(Script4 ***) __asm__("FUN_08bd6588");
int jsReadProperty(int, int, int, int, void *) __asm__("FUN_08bd6ce8");
int objectSetText(int, int, int, int, Value2 *) __asm__("FUN_08bd6efc");
int scriptCall4(int, int) __asm__("FUN_08bd8138");
void argumentReadOr(int, int, int) __asm__("FUN_08bdc5fc");
int argumentToText(int, int, int, void *) __asm__("FUN_08bdcbcc");
void jsSetHandleFieldB(int **, int) __asm__("FUN_08be0f94");
void jsThrow(int **, int) __asm__("FUN_08be10cc");
void js_Handle_lock9(int, Script2 *) __asm__("FUN_08be4c98");
int valueIsTrue(int) __asm__("FUN_08be7a5c");
int textFromNumber(Script2 *) __asm__("FUN_08be7ae4");
int valueReleaseText(Value2 *) __asm__("FUN_08be7c00");
void valueRelease(int) __asm__("FUN_08be7d00");
int jsWindowHasFlag(int) __asm__("FUN_08be9f20");
void scriptCall8(int, int) __asm__("FUN_08be9f58");
int jsGetField8(JsObject *) __asm__("FUN_08bf050c");
int jsSetField8(JsObject *) __asm__("FUN_08bf05a4");
int contextNew(int) __asm__("FUN_08bf2760");
int operandPush(int, int) __asm__("FUN_08bf2cbc");
int operandPop(int) __asm__("FUN_08bf2e24");
int frameReadIndex(int) __asm__("FUN_08bf2f84");
int scriptCall22(int) __asm__("FUN_08bf2fc8");
int scriptCall12(int, int) __asm__("FUN_08bf3100");
int scriptCall18(int, int) __asm__("FUN_08bf3218");
int scriptCall16(int, int) __asm__("FUN_08bf32c4");
int scriptCall20(int, int, int) __asm__("FUN_08bf3370");
int scriptCall14(int, int) __asm__("FUN_08bf3398");
int scriptCall26(int, int, int) __asm__("FUN_08bf3408");
int operandFree(int) __asm__("FUN_08bfafbc");
int operandInvalid(int *) __asm__("FUN_08bfb144");
int operandNewText(int) __asm__("FUN_08bfb2bc");
int operandNewBool(int) __asm__("FUN_08bfb2d8");
int coreNoop20(int, int, int, int) __asm__("FUN_08c400ec");
int stackPush(void) __asm__("FUN_08c406d4");

void scriptUpdate(int value, int value2, Script *data) __asm__("FUN_08bcca58");
void scriptCall2(int value) __asm__("FUN_08bce3ac");
int scriptGet(int value, int value2) __asm__("FUN_08bce520");
int itemsSize(int items) __asm__("FUN_08bce8e0");
int scriptGet2(int value) __asm__("FUN_08bceb5c");
int scriptGet3(Script4 ***object, int value, int value2) __asm__("FUN_08bcf0b4");
int scriptGet4(int value, int value2) __asm__("FUN_08bcf0e4");
int scriptUpdate2(Script4 ***object, int value, int value2, int *data) __asm__("FUN_08bcf1c0");
int scriptGet5(Script4 ***object, int value, int value2) __asm__("FUN_08bcf1f4");
int scriptRelease(int value, int value2) __asm__("FUN_08bcf3c0");
int scriptDispatch(int **object, int value, int value2, int value3, int value4) __asm__("FUN_08bcfef4");
int scriptDispatch2(int **object, int value, int value2, int value3, int value4) __asm__("FUN_08bcff6c");
int scriptGet6(int value, int value2) __asm__("FUN_08bd01f4");
void scriptCall6(int value, int value2, int value3, int value4) __asm__("FUN_08bd113c");
void scriptRelease2(Script7 *object) __asm__("FUN_08bd31cc");
int domListNext(DomNodeList *list, int node) __asm__("FUN_08bd526c");
void scriptRelease3(Script8 *object) __asm__("FUN_08bd54e4");
int scriptDispatch3(Script9 *object, Script10 *data, Script10 *data2) __asm__("FUN_08bd55f4");
int heapGetText(int heap, int value) __asm__("FUN_08bd60d0");
int scriptNew(Script12 **object) __asm__("FUN_08bd6150");
int scriptSet(Script13 *object, int *data) __asm__("FUN_08bd6514");
int scriptSet2(Script14 *object, int *data) __asm__("FUN_08bd656c");
int scriptUpdate3(RecordStack *object, int value) __asm__("FUN_08bd7dbc");
void scriptSet3(int **object, int value) __asm__("FUN_08bd82e6");
int scriptGet7(int *object) __asm__("FUN_08bd8360");
int scriptGet8(int value, int value2) __asm__("FUN_08bdce38");
int scriptGet9(int value, int value2) __asm__("FUN_08bdd004");
int scriptRelease4(int value, int value2) __asm__("FUN_08bdd188");
int scriptUpdate4(int value, int value2, int value3) __asm__("FUN_08bdd8f8");
int scriptRelease5(int value, int value2) __asm__("FUN_08bde3dc");
int jsGetFlag(Script17 **js, int flag) __asm__("FUN_08be0fc6");
int scriptIs(Script18 *object) __asm__("FUN_08be0ff6");
int scriptGet10(Script19 **object) __asm__("FUN_08be1028");
int scriptGet11(int value, Script20 **data) __asm__("FUN_08be167e");
void jsReturnNumber(int js, int number) __asm__("FUN_08be4cec");
void jsReturnText(int js, int text) __asm__("FUN_08be4d40");
void jsReturnUndefined(int js) __asm__("FUN_08be4d7c");
void scriptUpdate5(int value) __asm__("FUN_08be4da0");
void scriptUpdate6(int value) __asm__("FUN_08be4dc4");
void jsReturnInt(int js, int number) __asm__("FUN_08be4de8");
int jsSuspend(Script22 **js) __asm__("FUN_08be4e5c");
int scriptSet4(Script22 **object) __asm__("FUN_08be4e7a");
int scriptIs2(int value) __asm__("FUN_08bea7b8");
int scriptIs3(void) __asm__("FUN_08bf087c");
int scriptIs4(void) __asm__("FUN_08bf0898");
int scriptSet5(void) __asm__("FUN_08bf08b4");
void scriptSet6(void) __asm__("FUN_08bf08dc");
void nameOpenDefault(void) __asm__("FUN_08bf0c44");
void scriptRelease6(void) __asm__("FUN_08bf0c88");
int scriptRelease7(void) __asm__("FUN_08bf0ccc");
int scriptRelease8(void) __asm__("FUN_08bf0d34");
int contextGet(int value) __asm__("FUN_08bf2798");
void scriptCall9(int value, int value2) __asm__("FUN_08bf2dbc");
void scriptSet7(Script24 *object, int value) __asm__("FUN_08bf3000");
void scriptNew2(int *object) __asm__("FUN_08bf5274");
void scriptNew3(int *object) __asm__("FUN_08bf52b0");
void scriptNew4(int *object) __asm__("FUN_08bf52ec");
void scriptCall10(int *object) __asm__("FUN_08bf532c");
void scriptRelease9(int *object) __asm__("FUN_08bf5368");
void scriptCall11(int value) __asm__("FUN_08bf5680");
void scriptCall13(int value) __asm__("FUN_08bf5720");
void scriptCall15(int value) __asm__("FUN_08bf57d4");
void scriptCall17(int value) __asm__("FUN_08bf5810");
void scriptCall19(int value) __asm__("FUN_08bf584c");
void scriptCall21(int value) __asm__("FUN_08bf5888");
void scriptCall23(int value) __asm__("FUN_08bf58c4");
void scriptCall24(int value) __asm__("FUN_08bf5904");
void scriptCall25(int value) __asm__("FUN_08bf5944");
void scriptCall27(int value) __asm__("FUN_08bf5980");
void scriptCall28(int value) __asm__("FUN_08bf59bc");

void scriptUpdate(int value, int value2, Script *data)
{
    int value3;
    Script2 data2;

    value3 = data->m_0;
    if (value3) {
        data2.m_0 = 1023;
        data2.m_4 = data->m_4;
        data2.m_8 = data->m_8;
    } else {
        data2.m_0 = value3;
    }
    scriptCall(value, value2, &data2);
}

void scriptCall2(int value)
{
    int value2;

    value2 = scriptCall3(value);
    if (value2)
        jsReturnText(value, value2);
}

int scriptGet(int value, int value2)
{
    Script3 data;

    uiRequestLookup2(value, value2, &data);
    return data.m_4;
}

int itemsSize(int items)
{
    return (items << 5) + 8;
}

int scriptGet2(int value)
{
    return *uiRequestCurrentType(value) == 6;
}

int scriptGet3(Script4 ***object, int value, int value2)
{
    if (value2 != (**object)->m_5996)
        return js_find_own(object);
    return 1;
}

int scriptGet4(int value, int value2)
{
    Script3 data;

    uiRequestLookup2(value, value2, &data);
    return scriptCall4(data.m_4, -1);
}

int scriptUpdate2(Script4 ***object, int value, int value2, int *data)
{
    if (value2 != (**object)->m_5996)
        return js_get_own(object);
    *data = 7;
    return 1;
}

int scriptGet5(Script4 ***object, int value, int value2)
{
    if (value2 != (**object)->m_5996)
        return js_find_own(object);
    return 1;
}

int scriptRelease(int value, int value2)
{
    Script3 data;

    uiRequestLookup2(value, value2, &data);
    return stringClose(data.m_0, -1);
}

int scriptDispatch(int **object, int value, int value2, int value3, int value4)
{
    int (*value5)(int **, int, int, int);

    value5 = scriptCall5(**object + 4, value2, value4)->m_36->m_52;
    if (!value5) {
        jsThrow(object, 5);
        return 0;
    }
    jsSetHandleFieldB(object, 6);
    return value5(object, value, value2, value3);
}

int scriptDispatch2(int **object, int value, int value2, int value3, int value4)
{
    int (*value5)(int **, int, int, int);

    value5 = scriptCall5(**object + 4, value2, value4)->m_36->m_48;
    if (!value5) {
        jsThrow(object, 5);
        return 0;
    }
    jsSetHandleFieldB(object, 7);
    return value5(object, value, value2, value3);
}

int scriptGet6(int value, int value2)
{
    Script3 data;

    uiRequestLookup2(value, value2, &data);
    return data.m_12;
}

void scriptCall6(int value, int value2, int value3, int value4)
{
    Script6 data;

    if (argumentToText(value, value4, 0, &data))
        jsReturnNumber(value, !data.m_0);
}

void scriptRelease2(Script7 *object)
{
    int value;
    int value2;

    value = object->m_4;
    while (value) {
        value2 = nextLink(object->m_0, value);
        listDelete(object->m_0, value);
        if (value == object->m_8)
            break;
        value = value2;
        continue;
    }
    object->m_0 = 0;
    object->m_4 = 0;
    object->m_8 = 0;
    object->m_12 = 0;
}

int domListNext(DomNodeList *list, int node)
{
    int result;

    result = 0;
    if (node != list->m_8)
        return *poolAt(list->m_0);
    return result;
}

void scriptRelease3(Script8 *object)
{
    if (!(object->m_12 & 8)) {
        valueRelease(object->m_16);
        object->m_12 = 8;
    }
}

int scriptDispatch3(Script9 *object, Script10 *data, Script10 *data2)
{
    void (*value)(Script10 *, int);

    if (data->m_4 == data2->m_4 && data->m_8 == data2->m_8) {
        value = object->m_180;
        if (value) {
            value(data, object->m_184);
            object->m_180 = 0;
            nfCopy(data2, data, 32);
        }
        return 1;
    }
    return 0;
}

int heapGetText(int heap, int value)
{
    Script2 data;

    data.m_0 = 11;
    data.m_4 = heap;
    data.m_8 = value;
    return textFromNumber(&data);
}

int scriptNew(Script12 **object)
{
    JsHeap *item;
    int result;

    item = (*object)->m_0;
    result = objectNew(object);
    if (result) {
        js_set_prototype(item, result, scriptCall7((*object)->m_4, 0));
        js_set_class(item, result, item->m_6196);
    }
    return result;
}

int scriptSet(Script13 *object, int *data)
{
    int value;

    value = object->m_12;
    *data = value & 1;
    return value & 1;
}

int scriptSet2(Script14 *object, int *data)
{
    unsigned value;

    value = object->m_12;
    *data = ((value >> 3) ^ 1) & 1;
    return ((value >> 3) ^ 1) & 1;
}

int scriptUpdate3(RecordStack *object, int value)
{
    if (value <= 255) {
        object->m_24 = 0;
        object->m_20 = value;
        return stackInit(object, 16);
    }
    return 0;
}

void scriptSet3(int **object, int value)
{
    int *item;

    item = *object;
    *item |= value;
}

int scriptGet7(int *object)
{
    Script15 *item;

    item = *object + 88;
    return item->m_20;
}

int scriptGet8(int value, int value2)
{
    int data[4];

    argumentReadOr(value, value2, data);
    return valueIsTrue(data);
}

int scriptGet9(int value, int value2)
{
    Script3 data;

    uiRequestLookup2(value, value2, &data);
    return data.m_4;
}

int scriptRelease4(int value, int value2)
{
    int result;
    Value2 data;

    result = 0;
    jsReadProperty(value, value2, s_LastIndex, 9, &data);
    if (data.m_0 == 4)
        result = data.m_4;
    valueReleaseText(&data);
    return result;
}

int scriptUpdate4(int value, int value2, int value3)
{
    Value2 data;

    data.m_0 = 4;
    data.m_4 = value3;
    return objectSetText(value, value2, s_LastIndex, 9, &data);
}

int scriptRelease5(int value, int value2)
{
    Script3 data;

    uiRequestLookup2(value, value2, &data);
    return nf_buffer_release(data.m_4, -1);
}

int jsGetFlag(Script17 **js, int flag)
{
    return (*js)->m_80[flag];
}

int scriptIs(Script18 *object)
{
    return object->m_76 > 1;
}

int scriptGet10(Script19 **object)
{
    return (*object)->m_332;
}

int scriptGet11(int value, Script20 **data)
{
    return (*data)->m_336;
}

void jsReturnNumber(int js, int number)
{
    Script2 data;

    data.m_0 = 8;
    data.m_4 = number;
    js_Handle_lock9(js, &data);
}

void jsReturnText(int js, int text)
{
    Script2 data;

    data.m_0 = 9;
    data.m_4 = text;
    data.m_8 = jsGetField3(text);
    js_Handle_lock9(js, &data);
}

void jsReturnUndefined(int js)
{
    Script2 data;

    data.m_0 = 6;
    js_Handle_lock9(js, &data);
}

void scriptUpdate5(int value)
{
    Script2 data;

    data.m_0 = 7;
    js_Handle_lock9(value, &data);
}

void scriptUpdate6(int value)
{
    Script2 data;

    data.m_0 = 0;
    js_Handle_lock9(value, &data);
}

void jsReturnInt(int js, int number)
{
    Script2 data;

    data.m_0 = 4;
    data.m_4 = number;
    js_Handle_lock9(js, &data);
}

int jsSuspend(Script22 **js)
{
    Script22 *item;
    int value;

    item = *js;
    value = item->m_224;
    item->m_224 = value | 1;
    return value | 1;
}

int scriptSet4(Script22 **object)
{
    Script22 *item;
    int value;

    item = *object;
    value = item->m_224;
    item->m_224 = value | 2;
    return value | 2;
}

int scriptIs2(int value)
{
    if (jsWindowHasFlag(value))
        widget_widgetGetField95(value);
    scriptCall8(value, 0);
    return 1;
}

int scriptIs3(void)
{
    return !s_engine.m_44;
}

int scriptIs4(void)
{
    return s_engine.m_44 == 1;
}

int scriptSet5(void)
{
    int result;
    int value;

    result = 0;
    value = s_state.m_12;
    if (value <= 29) {
        s_state.m_12 = value + 1;
        return 1;
    }
    return result;
}

void scriptSet6(void)
{
    s_state.m_12--;
}

void nameOpenDefault(void)
{
    int value;
    int value2;

    value = s_engine.m_16;
    if (value) {
        TextRef_release2(value);
        s_engine.m_16 = 0;
    }
    value2 = s_engine.m_20;
    if (value2) {
        TextRef_release2(value2);
        s_engine.m_20 = 0;
    }
    s_engine.m_24 = 0;
}

void scriptRelease6(void)
{
    int value;
    int value2;

    value = s_engine.m_16;
    if (value) {
        TextRef_release2(value);
        s_engine.m_16 = 0;
    }
    value2 = s_engine.m_20;
    if (value2) {
        TextRef_release2(value2);
        s_engine.m_20 = 0;
    }
    s_engine.m_24 = 1;
}

int scriptRelease7(void)
{
    int value;
    int result;

    value = s_engine.m_40;
    if (value) {
        timerStop(value);
        transferRelease(value);
        s_engine.m_40 = 0;
        result = jsGetField8(&s_engine);
        if (result == 5)
            return jsSetField8(&s_engine);
        return result;
    }
}

int scriptRelease8(void)
{
    int value;
    int result;

    value = s_engine.m_36;
    if (value) {
        timerStop(value);
        transferRelease(value);
        s_engine.m_36 = 0;
        result = jsGetField8(&s_engine);
        if (result == 4)
            return jsSetField8(&s_engine);
        return result;
    }
}

int contextGet(int value)
{
    if (!s_context)
        s_context = contextNew(value);
    return s_context;
}

void scriptCall9(int value, int value2)
{
    if (!value2) {
        coreNoop20(36, 10, s_FILE, s_ScNUL);
        return;
    }
    if (value)
        stackPush();
}

void scriptSet7(Script24 *object, int value)
{
    if (object) {
        object->m_36 = value;
        object->m_16 = 3;
    }
}

void scriptNew2(int *object)
{
    if (object)
        operandPush(*object, operandNewBool(1));
}

void scriptNew3(int *object)
{
    if (object)
        operandPush(*object, operandNewBool(0));
}

void scriptNew4(int *object)
{
    if (object)
        operandPush(*object, operandNewText(s_empty));
}

void scriptCall10(int *object)
{
    if (object)
        operandPush(*object, operandInvalid(object));
}

void scriptRelease9(int *object)
{
    if (object)
        operandFree(operandPop(*object));
}

void scriptCall11(int value)
{
    if (value)
        scriptCall12(value, frameReadIndex(value));
}

void scriptCall13(int value)
{
    if (value)
        scriptCall14(value, frameReadIndex(value));
}

void scriptCall15(int value)
{
    if (value)
        scriptCall16(value, frameReadIndex(value));
}

void scriptCall17(int value)
{
    if (value)
        scriptCall18(value, frameReadIndex(value));
}

void scriptCall19(int value)
{
    if (value)
        scriptCall20(value, frameReadIndex(value), 1);
}

void scriptCall21(int value)
{
    if (value)
        scriptCall20(value, scriptCall22(value), 1);
}

void scriptCall23(int value)
{
    if (value)
        scriptCall20(value, (unsigned short)(frameReadIndex(value) + 2), 0);
}

void scriptCall24(int value)
{
    if (value)
        scriptCall20(value, (unsigned short)(scriptCall22(value) + 3), 0);
}

void scriptCall25(int value)
{
    if (value)
        scriptCall26(value, frameReadIndex(value), 1);
}

void scriptCall27(int value)
{
    if (value)
        scriptCall26(value, scriptCall22(value), 1);
}

void scriptCall28(int value)
{
    if (value)
        scriptCall26(value, (unsigned short)(frameReadIndex(value) + 2), 0);
}
