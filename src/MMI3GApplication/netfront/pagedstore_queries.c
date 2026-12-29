/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct Pagedstore Pagedstore;
typedef struct Pagedstore2 Pagedstore2;
typedef struct Pagedstore3 Pagedstore3;
typedef struct Pagedstore4 Pagedstore4;

struct Pagedstore {
    int m_pad0[3];
    int m_12;
};

struct Pagedstore2 {
    int m_pad0[46];
    int m_184;
};

struct Pagedstore3 {
    int m_pad0[4];
    short m_16;
};

struct Pagedstore4 {
    int m_pad0[7];
    int m_28;
};

char *poolAt(int, int) __asm__("FUN_08b04d18");

int pagedstoreGet(Pagedstore *object, Pagedstore2 *data) __asm__("FUN_08b73c7c");

int pagedstoreGet(Pagedstore *object, Pagedstore2 *data)
{
    int value;
    int value2;
    Pagedstore3 *item;
    Pagedstore4 *item2;

    value = object->m_12;
    value2 = data->m_184;
    item = value + 2976;
    item2 = (Pagedstore4 *)(poolAt(value + 2976, value2) + item->m_16);
    return item2->m_28;
}
