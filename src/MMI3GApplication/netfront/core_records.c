/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Core Core;
typedef struct Core2 Core2;

struct Core {
    int m_pad0[27];
    int m_108;
};

struct Core2 {
    int m_pad0;
    int m_4;
};

int coreCall(int) __asm__("FUN_08bbad04");

int coreUpdate(Core *object, Core2 *data) __asm__("FUN_08c31efc");

int coreUpdate(Core *object, Core2 *data)
{
    int value;

    value = object->m_108;
    data->m_4 = value;
    coreCall(value);
    return 1;
}
