#include "hbListLine.h"
struct IntList0804f8cc {
    int count;
    int cap;
    int *data;
};

int hbListCheckRemove(const void *list, int first, int last, int line) __asm__("FUN_0805af50");

void remove0804f8cc(IntList0804f8cc *l, int from, int to) __asm__("FUN_0804f8cc");
void remove0804f8cc(IntList0804f8cc *l, int from, int to)
{
    if (hbListCheckRemove(l, from, to, HBLIST_LINE(779, 757))) {
        int j = from;
        for (int i = to + 1; i < l->count; i++, j++)
            l->data[j] = l->data[i];
        l->count = l->count + (from - to) - 1;
    }
}
