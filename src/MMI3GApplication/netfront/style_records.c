/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct Style Style;
typedef struct Style2 Style2;

struct Style {
    int m_pad0[7];
    int m_28;
    int m_pad32[7];
    int m_60;
    int m_pad64[14];
    int m_120;
};

struct Style2 {
    int m_pad0;
    int m_4;
};

int styleCall2(int, int, int) __asm__("FUN_08c24ad8");

void styleSet(Style **object, int *data, int *data2) __asm__("FUN_08b8c736");
void styleCall(Style2 *object, unsigned value) __asm__("FUN_08b8da40");

void styleSet(Style **object, int *data, int *data2)
{
    Style *item;
    int value;
    int value2;

    item = *object;
    value = item->m_60;
    *data = value;
    value2 = item->m_28;
    if (value2 > 0)
        *data = value2 + value;
    *data2 = item->m_120;
}

void styleCall(Style2 *object, unsigned value)
{
    int value2;

    if (value <= 4) {
        value2 = object[value].m_4;
        if (value2)
            styleCall2(value2, 0, 0);
    }
}
