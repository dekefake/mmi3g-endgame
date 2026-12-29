/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Context Context;

struct Context {
    int m_pad0[3];
    int **m_12;
};

int copyMemory(int, int, int) __asm__("FUN_08049910");

int contextSetItem(Context *context, int item) __asm__("FUN_08b639b0");

int contextSetItem(Context *context, int item)
{
    int value;

    value = **context->m_12 + 46252;
    copyMemory(value + 140, item, 28);
    return 1;
}
