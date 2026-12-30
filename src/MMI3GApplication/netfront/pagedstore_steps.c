/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct Pagedstore Pagedstore;
typedef struct StringPool StringPool;
typedef struct Pagedstore2 Pagedstore2;

struct Pagedstore {
    int m_pad0;
    int m_4;
    int m_pad8[138];
    int m_560;
    int m_564;
};

struct StringPool {
    int m_pad0[4];
    short m_16;
};

struct Pagedstore2 {
    int m_pad0;
    int m_4;
};

char *poolAt(StringPool *) __asm__("FUN_08b04d18");

int pagedstoreSet(Pagedstore *object, int *data, int *data2, int *data3) __asm__("FUN_08b0169c");
int pagedstoreGet(StringPool *object) __asm__("FUN_08b225a0");

int pagedstoreSet(Pagedstore *object, int *data, int *data2, int *data3)
{
    int value;

    value = object->m_4;
    *data3 = value & 6;
    *data = object->m_560;
    *data2 = object->m_564;
    return value & 6;
}

int pagedstoreGet(StringPool *object)
{
    return ((Pagedstore2 *)(poolAt(object) + object->m_16))->m_4 & 1;
}
