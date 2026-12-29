/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Css Css;

struct Css {
    char m_pad0[1];
    char m_1;
    char m_pad2[2];
    int m_4;
};

Css *cssFindRule(int, int) __asm__("FUN_08b915c8");

int cssGet(int value) __asm__("FUN_08b935bc");

int cssGet(int value)
{
    Css *item;

    item = cssFindRule(value, 25);
    if (item && item->m_1 == 7)
        return item->m_4;
    return 0;
}
