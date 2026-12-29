/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct StringPool StringPool;
typedef struct Pagedstore Pagedstore;
typedef struct Pagedstore2 Pagedstore2;
typedef struct Pagedstore3 Pagedstore3;
typedef struct Pagedstore4 Pagedstore4;

struct StringPool {
    int m_pad0[4];
    short m_16;
};

struct Pagedstore {
    int m_pad0[16];
    char m_64[8];
    int m_72;
};

struct Pagedstore2 {
    int m_pad0;
    int m_4;
};

struct Pagedstore3 {
    int m_pad0[2];
    StringPool *m_8;
};

struct Pagedstore4 {
    int m_0;
    int m_4;
};

char *poolAt(StringPool *) __asm__("FUN_08b04d18");

int pagedstoreUpdate(StringPool *object, int value, int value2) __asm__("FUN_08b0d59c");
int pagedstoreUpdate2(StringPool *object, int value, int value2) __asm__("FUN_08b0d8bc");
int pagedstoreUpdate3(Pagedstore3 *object, int value, int *data, int *data2) __asm__("FUN_08b73ce8");

int pagedstoreUpdate(StringPool *object, int value, int value2)
{
    Pagedstore *item;

    item = (Pagedstore *)(poolAt(object) + object->m_16);
    item->m_72 = value2;
    return item->m_64;
}

int pagedstoreUpdate2(StringPool *object, int value, int value2)
{
    char *item;
    int value3;

    item = poolAt(object);
    value3 = object->m_16;
    ((Pagedstore2 *)(item + value3))->m_4 |= value2;
    return item + value3;
}

int pagedstoreUpdate3(Pagedstore3 *object, int value, int *data, int *data2)
{
    char *item;
    int value2;

    item = poolAt(object->m_8);
    value2 = object->m_8->m_16;
    *data = ((Pagedstore4 *)(item + value2))->m_0;
    *data2 = ((Pagedstore4 *)(item + value2))->m_4;
    return item + value2;
}
