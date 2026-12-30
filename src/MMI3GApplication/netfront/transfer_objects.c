/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Adapter Adapter;
typedef struct Transfer Transfer;
typedef struct Transfer2 Transfer2;
typedef struct Transfer3 Transfer3;
typedef struct Transfer4 Transfer4;
typedef struct Transfer5 Transfer5;
typedef struct TransferObject TransferObject;
typedef struct Transfer6 Transfer6;
typedef struct Transfer7 Transfer7;
typedef struct Transfer8 Transfer8;
typedef struct Transfer9 Transfer9;
typedef struct Transfer10 Transfer10;
typedef struct Transfer12 Transfer12;
typedef struct Transfer13 Transfer13;
typedef struct TransferObject2 TransferObject2;
typedef struct Transfer14 Transfer14;
typedef struct Transfer15 Transfer15;
typedef struct Transfer16 Transfer16;
typedef struct Transfer19 Transfer19;
typedef struct Transfer27 Transfer27;
typedef struct Transfer28 Transfer28;
typedef struct Transfer30 Transfer30;
typedef struct Transfer31 Transfer31;

struct Adapter {
    int m_pad0[3];
    int m_12;
};

struct Transfer {
    int m_pad0[8];
    int m_32;
};

struct Transfer2 {
    int m_pad0[2];
    int m_8;
};

struct Transfer3 {
    int m_pad0;
    int m_4;
    int m_8;
};

struct Transfer4 {
    int m_pad0[31];
    int m_124;
};

struct Transfer5 {
    int m_pad0[4];
    TransferObject *m_16;
    int m_pad20;
    TransferObject *m_24;
};

struct TransferObject {
    int m_pad0[9];
    int m_36;
};

struct Transfer6 {
    int m_pad0[4];
    TransferObject *m_16;
};

struct Transfer7 {
    int m_pad0[2];
    int m_8;
    int m_pad12[19];
    Transfer8 **m_88;
};

struct Transfer8 {
    int m_pad0[4];
    int m_16;
    int m_pad20[4];
    int m_36;
};

struct Transfer9 {
    int m_pad0[4];
    short m_16;
};

struct Transfer10 {
    int m_pad0[2];
    int m_8;
    int m_pad12[19];
    int m_88;
};

struct Transfer12 {
    int *m_0;
    int m_4;
    int m_8;
};

struct Transfer13 {
    int m_pad0[7];
    int (*m_28)(Transfer13 **);
};

struct TransferObject2 {
    Transfer31 *m_0;
    int m_pad4;
    int m_8;
};

struct Transfer14 {
    int m_0;
    int m_4;
};

struct Transfer15 {
    int m_0;
    int m_pad4[5];
    int m_24;
};

struct Transfer16 {
    Adapter **m_0;
    Transfer14 *m_4;
};

struct Transfer19 {
    int m_0;
    Transfer14 *m_4;
};

struct Transfer27 {
    int m_pad0;
    int m_4;
};

struct Transfer28 {
    int m_pad0[2];
    short m_8;
};

struct Transfer30 {
    int m_pad0[4];
    unsigned m_16;
};

struct Transfer31 {
    int m_pad0[4];
    int (*m_16)(TransferObject2 *);
};

extern Transfer28 s_state __asm__("d_0977cad8");
extern const char s_Dummy[] __asm__("s_0977cbdc");
extern const char s_UNKN[] __asm__("s_0977c7d4");

extern void transferCall13() __asm__("FUN_08b0e51c");
int adapterStop(Adapter *) __asm__("FUN_08a11d78");
int hashBytes(int, int) __asm__("FUN_08a68c00");
int hashBytesNoCase(int, int) __asm__("FUN_08a68c9c");
int nf_hash_find(int, void *, int) __asm__("FUN_08a6b940");
void requestFree(int) __asm__("FUN_08a6d654");
void requestAddElapsed(int) __asm__("FUN_08a6e408");
int transferCall2(int) __asm__("FUN_08a6e45c");
void releaseIdleTask(Transfer8 **) __asm__("FUN_08a6e5b8");
int connectionRelease(int, int) __asm__("FUN_08a6f180");
int nf_string_equals2(int, int, int) __asm__("FUN_08aeeaa4");
int composition_stringEqualNoCase(int, int, int) __asm__("FUN_08aeeac8");
int RectSet(int, int, int, int, int) __asm__("FUN_08aeeb24");
int Header_setFieldA(int) __asm__("FUN_08af0500");
int Header_setFieldB(int, int) __asm__("FUN_08af0548");
int Header_setFieldC(int, int) __asm__("FUN_08af0590");
int Header_setFieldD(int, int) __asm__("FUN_08af05d8");
void transferCall5(int, int, int) __asm__("FUN_08afb310");
void transferCall8(int, int, int) __asm__("FUN_08afb9b8");
void transferCall9(int, int) __asm__("FUN_08afba44");
void transferCall6(int, int, int) __asm__("FUN_08afbc60");
void transferCall11(int, int, int) __asm__("FUN_08afbfb0");
int nfFree2(TransferObject2 *) __asm__("FUN_08b03e10");
void Handle_free3(int) __asm__("FUN_08b03e3c");
TransferObject *TextRef_lock2(TransferObject *) __asm__("FUN_08b03f08");
int TextRef_unlock2(TransferObject *) __asm__("FUN_08b03f30");
Transfer3 **handleNew2(int) __asm__("FUN_08b04a9c");
void transfer_transferNoop13(TransferObject2 *) __asm__("FUN_08b089d8");
int connectionFindSlot(int) __asm__("FUN_08b09140");
void transferCall15(int, int) __asm__("FUN_08b1b020");
int transferCall14(int, int, int, Transfer14 *) __asm__("FUN_08b1e7dc");
int transferCall16(int, int, int) __asm__("FUN_08b2c760");
int headersNext(int) __asm__("FUN_08b2cc7c");
int transferCall17(int, int, int, int, int) __asm__("FUN_08ba22ec");
int transferCall3(int, int, int, int, int) __asm__("FUN_08c08e04");

int Scheduler_clear(Adapter *scheduler) __asm__("FUN_08a12098");
int transferGet(int value, Transfer *data) __asm__("FUN_08a1e5cc");
int transferIs(Transfer2 *object) __asm__("FUN_08a6ae04");
Transfer3 **transferNew(int value, int value2) __asm__("FUN_08a6d620");
void transferRelease(Transfer4 *object, int value) __asm__("FUN_08a6da3c");
TransferObject *transferUpdate(Transfer5 **object, TransferObject **data, TransferObject **data2) __asm__("FUN_08a6e518");
void transferCall(Transfer6 **object) __asm__("FUN_08a6e558");
void transferRelease2(Transfer7 **object, Transfer8 **data) __asm__("FUN_08a6ef50");
int transferRetain(Transfer9 **transfer) __asm__("FUN_08a6f054");
int transferUpdate2(Transfer10 **object) __asm__("FUN_08a6fbc4");
void transferCommit(Transfer10 **transfer) __asm__("FUN_08a6fdac");
int headerEntryFill(int entry, int a2, int a3, int a4, int a5) __asm__("FUN_08af0620");
int transferGet2(int value, int value2, int value3, int value4, int value5) __asm__("FUN_08af495c");
void transferCall4(int value, int value2) __asm__("FUN_08afbf40");
void transferCall7(int value, int value2) __asm__("FUN_08afbf78");
void transferCall10(int value, int value2) __asm__("FUN_08afc128");
void transferCall12(int value, int value2) __asm__("FUN_08afc160");
int *entriesFree(Transfer12 *object) __asm__("FUN_08b04de0");
int transferRelease3(Transfer13 **object, int *data) __asm__("FUN_08b06358");
void transferRelease4(TransferObject2 *object) __asm__("FUN_08b08a1c");
int transferGet3(int value) __asm__("FUN_08b0917c");
int transferUpdate3(int value, int value2) __asm__("FUN_08b0e7bc");
int transferIs2(Transfer15 *object, int *data) __asm__("FUN_08b0e7e8");
int transferGet4(Transfer16 *object) __asm__("FUN_08b13ae0");
int transferGet5(int value, int value2, Transfer19 *data) __asm__("FUN_08b13b10");
int transferGet6(Transfer16 *object) __asm__("FUN_08b13b44");
int transferGet7(int value, int value2, Transfer19 *data) __asm__("FUN_08b13b74");
int transferGet8(int value) __asm__("FUN_08b13fa0");
int findNode(int nodes, int document, int element, int value) __asm__("FUN_08b18490");
int transferGet9(int value, int *data, int value2) __asm__("FUN_08b1b0fc");
Transfer28 *transferSet(Transfer27 *object, Transfer28 **data, Transfer14 *data2) __asm__("FUN_08b1b134");
void headersSetOrder(TransferObject *headers, int order) __asm__("FUN_08b2cbfc");
int transferGet10(int value, int value2, int value3, int value4, int value5) __asm__("FUN_08b2cd70");
int transferGet11(int value, int value2) __asm__("FUN_08ba003c");
int transferGet12(int value, int value2, int value3, int value4) __asm__("FUN_08ba23e4");
int transferGet13(Transfer30 *object) __asm__("FUN_08ba296c");

int Scheduler_clear(Adapter *scheduler)
{
    int value;

    adapterStop(scheduler);
    value = scheduler->m_12;
    scheduler->m_12 = value | 1;
    return value | 1;
}

int transferGet(int value, Transfer *data)
{
    return data->m_32 & 1 ^ 1;
}

int transferIs(Transfer2 *object)
{
    return !object->m_8;
}

Transfer3 **transferNew(int value, int value2)
{
    Transfer3 **result;
    Transfer3 *item;

    result = handleNew2(36);
    if (result) {
        item = *result;
        item->m_4 = value;
        item->m_8 = value2;
    }
    return result;
}

void transferRelease(Transfer4 *object, int value)
{
    int value2;

    value2 = object->m_124;
    if (value2)
        requestFree(value2);
    object->m_124 = value;
}

TransferObject *transferUpdate(Transfer5 **object, TransferObject **data, TransferObject **data2)
{
    Transfer5 *item;
    TransferObject *item2;
    TransferObject *result;

    item = *object;
    item2 = item->m_16;
    if (item2) {
        result = TextRef_lock2(item2);
        *data = result;
        *data2 = item->m_24;
        return result;
    }
    *data = item2;
    *data2 = item2;
}

void transferCall(Transfer6 **object)
{
    TransferObject *item;

    item = (*object)->m_16;
    if (item)
        TextRef_unlock2(item);
}

void transferRelease2(Transfer7 **object, Transfer8 **data)
{
    Transfer7 *item;
    Transfer8 **item2;

    item = *object;
    item2 = item->m_88;
    if (item2)
        releaseIdleTask(item2);
    item->m_88 = data;
    if ((*data)->m_16)
        item->m_8 |= 8;
    if ((*data)->m_36 != -2)
        item->m_8 |= 16;
}

int transferRetain(Transfer9 **transfer)
{
    Transfer9 *item;
    int value;

    item = *transfer;
    value = item->m_16;
    item->m_16 = value + 1;
    return (short)(value + 1);
}

int transferUpdate2(Transfer10 **object)
{
    Transfer10 *item;
    int value;

    item = *object;
    requestAddElapsed(item->m_88);
    value = item->m_8;
    item->m_8 = value | 128;
    return value | 128;
}

void transferCommit(Transfer10 **transfer)
{
    Transfer10 *item;

    item = *transfer;
    if (transferCall2(item->m_88))
        item->m_8 |= 8;
}

int headerEntryFill(int entry, int a2, int a3, int a4, int a5)
{
    int result;

    result = 0;
    if (Header_setFieldA(entry) && Header_setFieldB(entry, a3) && Header_setFieldC(entry, a4) && Header_setFieldD(entry, a5))
        result = 1;
    return result;
}

int transferGet2(int value, int value2, int value3, int value4, int value5)
{
    int value6;

    if (!value5)
        value5 = &value6;
    return transferCall3(value, value2, value3, value4, value5);
}

void transferCall4(int value, int value2)
{
    int data[6];

    transferCall5(value, data, 1);
    transferCall6(data, value2, 1);
}

void transferCall7(int value, int value2)
{
    int data[6];

    transferCall8(value, data, 1);
    transferCall9(data, value2);
}

void transferCall10(int value, int value2)
{
    int data[6];

    transferCall8(value, data, 1);
    transferCall11(data, value2, 1);
}

void transferCall12(int value, int value2)
{
    int data[6];

    transferCall8(value, data, 1);
    transferCall11(data, value2, 0);
}

int *entriesFree(Transfer12 *object)
{
    int i;
    int *item;
    int value;
    int *item2;
    int *result;

    for (i = 0; i < object->m_4; i++) {
        item = object->m_0;
        value = item[i];
        if (value) {
            Handle_free3(value);
            item2 = object->m_0;
            item2[i] = 0;
            object->m_8--;
            result = item2;
        } else {
            result = item;
        }
    }
    return result;
}

int transferRelease3(Transfer13 **object, int *data)
{
    int (*value)(Transfer13 **);
    int result;
    int value2;

    value = (*object)->m_28;
    if (value)
        result = value(object);
    value2 = *data;
    if (value2)
        return connectionRelease(value2, 0);
    return result;
}

void transferRelease4(TransferObject2 *object)
{
    int value;
    int (*value2)(TransferObject2 *);

    transfer_transferNoop13(object);
    value = object->m_8;
    if (value & 8) {
        value2 = object->m_0->m_16;
        if (value2) {
            value2(object);
            return;
        }
        nfFree2(object);
        return;
    }
    object->m_8 = value & 8;
}

int transferGet3(int value)
{
    return ~connectionFindSlot(value) << -31;
}

int transferUpdate3(int value, int value2)
{
    Transfer14 data;

    data.m_0 = value;
    data.m_4 = value2;
    return transferCall14(value, 0, transferCall13, &data);
}

int transferIs2(Transfer15 *object, int *data)
{
    if (object->m_0 == 20 && object->m_24 == *data)
        return 1;
    return 0;
}

int transferGet4(Transfer16 *object)
{
    Adapter **item;
    Transfer14 *item2;

    item = object->m_0;
    if (!item) {
        item2 = object->m_4;
        return hashBytes(item2->m_0, item2->m_4);
    }
    return (*item)->m_12;
}

int transferGet5(int value, int value2, Transfer19 *data)
{
    int value3;
    Transfer14 *item;

    value3 = data->m_0;
    if (!value3) {
        item = data->m_4;
        return nf_string_equals2(value2, item->m_0, item->m_4);
    }
    return value2 == value3;
}

int transferGet6(Transfer16 *object)
{
    Adapter **item;
    Transfer14 *item2;

    item = object->m_0;
    if (!item) {
        item2 = object->m_4;
        return hashBytesNoCase(item2->m_0, item2->m_4);
    }
    return (*item)->m_12;
}

int transferGet7(int value, int value2, Transfer19 *data)
{
    int value3;
    Transfer14 *item;

    value3 = data->m_0;
    if (!value3) {
        item = data->m_4;
        return composition_stringEqualNoCase(value2, item->m_0, item->m_4);
    }
    return value2 == value3;
}

int transferGet8(int value)
{
    return 20 * value + 8;
}

int findNode(int nodes, int document, int element, int value)
{
    Transfer14 data;

    data.m_0 = element;
    data.m_4 = value;
    return nf_hash_find(document, &data, 0);
}

int transferGet9(int value, int *data, int value2)
{
    int result;
    int value3;

    result = 0;
    value3 = *data;
    if (value3) {
        transferCall15(value3, value2);
        return 1;
    }
    return result;
}

Transfer28 *transferSet(Transfer27 *object, Transfer28 **data, Transfer14 *data2)
{
    Transfer28 *result;
    int value;

    if (!(object->m_4 & 2) && *data)
        result = *data;
    else
        result = &s_state;
    if (data2) {
        if (!result->m_8) {
            data2->m_0 = s_Dummy;
            value = 7;
        } else {
            data2->m_0 = s_UNKN;
            value = 9;
        }
        data2->m_4 = value;
    }
    return result;
}

void headersSetOrder(TransferObject *headers, int order)
{
    if (headers) {
        TextRef_lock2(headers)->m_36 = order;
        TextRef_unlock2(headers);
    }
}

int transferGet10(int value, int value2, int value3, int value4, int value5)
{
    int value6;

    value6 = headersNext(value);
    if (value6)
        return transferCall16(value6, value4, value5);
    return 0;
}

int transferGet11(int value, int value2)
{
    return 28 * (value + value2) + 16;
}

int transferGet12(int value, int value2, int value3, int value4)
{
    int data[4];

    RectSet(data, 0, 0, value2, value3);
    return transferCall17(value, value2, value3, data, value4);
}

int transferGet13(Transfer30 *object)
{
    return (object->m_16 >> 4) & 1;
}
