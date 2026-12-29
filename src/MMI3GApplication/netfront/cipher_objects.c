/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct EntryPool EntryPool;
typedef struct Ssl Ssl;
typedef struct Cipher2 Cipher2;
typedef struct Cipher3 Cipher3;
typedef struct Cipher6 Cipher6;
typedef struct Cipher7 Cipher7;
typedef struct Cipher8 Cipher8;
typedef struct Cipher9 Cipher9;

struct EntryPool {
    int m_pad0[7];
    int m_28;
    int m_pad32[3];
    int m_44;
};

struct Ssl {
    int m_pad0[5];
    int m_20;
};

struct Cipher2 {
    int m_pad0[4];
    int (*m_16)(Cipher2 *, int, Cipher3 *);
};

struct Cipher3 {
    int m_0;
    int m_pad4[2];
};

struct Cipher6 {
    int m_pad0[4];
    int (*m_16)(Cipher6 *, int, Cipher7 *);
};

struct Cipher7 {
    int m_0;
    int m_4;
    int m_pad8;
};

struct Cipher8 {
    int m_pad0[4];
    int (*m_16)(Cipher8 *, int, Cipher9 *);
};

struct Cipher9 {
    int m_0;
    int m_4;
    int m_8;
};

extern void cipherCall4() __asm__("FUN_08b9da74");
int readItem(int, int, int, int, int) __asm__("FUN_08a5ffe4");
int cipherCall(int, int, int) __asm__("FUN_08a60de4");
void freeIndex3(EntryPool *) __asm__("FUN_08a6b640");
int urlWalkStore(void *, int, void *, Cipher9 *, int) __asm__("FUN_08b06454");
void entryDelete(EntryPool *, int) __asm__("FUN_08b81c24");
int sslStartSend(Ssl *) __asm__("FUN_08b86acc");
int sslStartRecord(Ssl *, int) __asm__("FUN_08b86e1c");
int cipherCall2(Ssl *) __asm__("FUN_08b86fe4");
void cipherCall3(Ssl *) __asm__("FUN_08b870c4");

int cipherGet(int value, int value2, int value3) __asm__("FUN_08a60a68");
int cipherGet2(int value, int value2, int value3) __asm__("FUN_08a75f20");
void cipherRelease(EntryPool *object) __asm__("FUN_08b81d34");
void cipherRelease2(EntryPool *object) __asm__("FUN_08b81d68");
int cipherUpdate(Ssl *object) __asm__("FUN_08b840d8");
int cipherUpdate2(Ssl *object) __asm__("FUN_08b86160");
int cipherUpdate3(Ssl *object) __asm__("FUN_08b86670");
int cipherUpdate4(Ssl *object) __asm__("FUN_08b8669c");
int cipherDispatch(Cipher2 *object, int value) __asm__("FUN_08b9d930");
int cipherDispatch2(Cipher2 *object, int value) __asm__("FUN_08b9d950");
int cipherDispatch3(Cipher6 *object, int value, int value2) __asm__("FUN_08b9d970");
int cipherDispatch4(Cipher8 *object, int value, int value2, int value3) __asm__("FUN_08b9d992");
int streamReadData(Cipher2 *stream, int *dst) __asm__("FUN_08b9d9b6");
int cipherDispatch5(Cipher2 *object, int *data) __asm__("FUN_08b9d9de");
int cipherDispatch6(Cipher6 *object, int *data, int *data2) __asm__("FUN_08b9da06");
int streamCount(int *host, int value, int value2) __asm__("FUN_08b9daac");

int cipherGet(int value, int value2, int value3)
{
    int value4;

    return readItem(value, value2, value3 + 4, value3, &value4);
}

int cipherGet2(int value, int value2, int value3)
{
    return cipherCall(value2, value3, value) == 0;
}

void cipherRelease(EntryPool *object)
{
    int value;

    if (object->m_44)
        while (1) {
            value = object->m_28;
            if (!value)
                break;
            entryDelete(object, value);
            continue;
        }
}

void cipherRelease2(EntryPool *object)
{
    if (object->m_44) {
        cipherRelease(object);
        freeIndex3(object);
        object->m_44 = 0;
    }
}

int cipherUpdate(Ssl *object)
{
    int result;

    result = sslStartSend(object);
    if (!result) {
        object->m_20 = 38;
        return -2;
    }
    return result;
}

int cipherUpdate2(Ssl *object)
{
    int result;

    result = sslStartRecord(object, 1);
    if (!result) {
        object->m_20 = 21;
        return -2;
    }
    return result;
}

int cipherUpdate3(Ssl *object)
{
    int result;

    result = sslStartRecord(object, 1);
    if (!result) {
        object->m_20 = 24;
        return -2;
    }
    return result;
}

int cipherUpdate4(Ssl *object)
{
    int result;

    result = cipherCall2(object);
    if (!result) {
        cipherCall3(object);
        object->m_20 = 25;
        return -2;
    }
    return result;
}

int cipherDispatch(Cipher2 *object, int value)
{
    int (*value2)(Cipher2 *, int, Cipher3 *);
    Cipher3 data;

    value2 = object->m_16;
    data.m_0 = value;
    return value2(object, 0, &data);
}

int cipherDispatch2(Cipher2 *object, int value)
{
    int (*value2)(Cipher2 *, int, Cipher3 *);
    Cipher3 data;

    value2 = object->m_16;
    data.m_0 = value;
    return value2(object, 1, &data);
}

int cipherDispatch3(Cipher6 *object, int value, int value2)
{
    int (*value3)(Cipher6 *, int, Cipher7 *);
    Cipher7 data;

    value3 = object->m_16;
    data.m_0 = value;
    data.m_4 = value2;
    return value3(object, 2, &data);
}

int cipherDispatch4(Cipher8 *object, int value, int value2, int value3)
{
    int (*value4)(Cipher8 *, int, Cipher9 *);
    Cipher9 data;

    value4 = object->m_16;
    data.m_0 = value;
    data.m_4 = value2;
    data.m_8 = value3;
    return value4(object, 3, &data);
}

int streamReadData(Cipher2 *stream, int *dst)
{
    int result;
    Cipher3 data;

    result = stream->m_16(stream, 0, &data);
    *dst = data.m_0;
    return result;
}

int cipherDispatch5(Cipher2 *object, int *data)
{
    int result;
    Cipher3 data2;

    result = object->m_16(object, 1, &data2);
    *data = data2.m_0;
    return result;
}

int cipherDispatch6(Cipher6 *object, int *data, int *data2)
{
    int result;
    Cipher7 data3;

    result = object->m_16(object, 2, &data3);
    *data = data3.m_0;
    *data2 = data3.m_4;
    return result;
}

int streamCount(int *host, int value, int value2)
{
    Cipher9 data;

    data.m_0 = *host;
    data.m_4 = value;
    data.m_8 = value2;
    return urlWalkStore(host, 0, cipherCall4, &data, 0);
}
