/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct Core Core;

struct Core {
    int m_pad0[21];
    int m_84;
};

int coreCall(int) __asm__("FUN_08c505d4");

int coreGet(Core *object) __asm__("FUN_08c44a0c");

int coreGet(Core *object)
{
    if (object)
        return coreCall(object->m_84);
    return 0;
}
