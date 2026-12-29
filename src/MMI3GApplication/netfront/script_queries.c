/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct Script Script;
typedef struct Script2 Script2;

struct Script {
    int m_pad0[28];
    int m_112;
};

struct Script2 {
    int m_pad0;
    int m_4;
};

Script2 *WindowLock(int *) __asm__("FUN_08a36d3c");
void WindowUnlock(int *) __asm__("FUN_08a36d54");
int RectSet(int, int, int, int, int) __asm__("FUN_08aeeb24");

int scriptUpdate(int *object, Script *data) __asm__("FUN_08be9418");

int scriptUpdate(int *object, Script *data)
{
    Script2 *item;
    int value;

    RectSet(*object + 24, 0, 0, 0, 0);
    item = WindowLock(object);
    value = item->m_4;
    if (data->m_112)
        item->m_4 = value | 1;
    else
        item->m_4 = -2 & value;
    WindowUnlock(object);
    return 1;
}
