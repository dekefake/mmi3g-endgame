#include "wma_decoder.h"

void fn_80750840(int scale, int *in, int *a, int *b, int count, const char *table);
void fn_8075046c(WmaCore *core, int *a, int *b, int *out, int count);

char *wma_align(char *base, int size, int alignment)
{
    char *aligned = (char *)((int)(base + alignment) & -1 << 30 - _norm(alignment));

    if (alignment < 4) {
        return 0;
    }
    aligned[-1] = aligned - base;
    return aligned;
}

void fn_80752174(WmaCore *core, int *in, int *out, int count)
{
    int a[12];
    int b[12];

    fn_80750840(core->unknown_120, in, a, b, count, core->tables->math_tables + 2952);
    fn_8075046c(core, a, b, out, count);
}
