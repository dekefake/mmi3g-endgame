/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct Css Css;

struct Css {
    char m_pad0[1];
    char m_1;
    char m_pad2[1];
    unsigned char m_3;
};

Css *cssFindRule(int, int) __asm__("FUN_08b915c8");

int cssGet(int value) __asm__("FUN_08b935f0");

int cssGet(int value)
{
    Css *item;

    item = cssFindRule(value, 28);
    if (item && item->m_1 == 1)
        return item->m_3;
    return 14;
}
