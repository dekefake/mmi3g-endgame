/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Shell Shell;

struct Shell {
    int m_pad0[2];
    int m_8;
    int m_pad12[19];
    int (*m_88)(int, int, int);
    int m_92;
};

Shell *Handle_lock2(int) __asm__("FUN_08b03e80");
int Handle_unlock2(int) __asm__("FUN_08b03ea8");

int shellDispatch(int value, int value2) __asm__("FUN_08a01e24");

int shellDispatch(int value, int value2)
{
    int value3;
    Shell *item;
    int (*value4)(int, int, int);
    int value5;
    int result;

    value3 = Handle_lock2(value2)->m_8;
    item = Handle_lock2(value3);
    value4 = item->m_88;
    value5 = item->m_92;
    Handle_unlock2(value3);
    result = Handle_unlock2(value2);
    if (value4)
        return value4(value3, value5, value2);
    return result;
}
