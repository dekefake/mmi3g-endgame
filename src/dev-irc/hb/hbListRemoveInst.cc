#include "hbListLine.h"
struct IntList08061e00 {
    int count;
    int cap;
    int *data;
};

int hbListCheckRemove(const void *list, int first, int last, int line) __asm__("FUN_0806b5ac");

void remove08061e00(IntList08061e00 *l, int from, int to) __asm__("FUN_08061e00");
void remove08061e00(IntList08061e00 *l, int from, int to)
{
    if (hbListCheckRemove(l, from, to, HBLIST_LINE(779, 757))) {
        int j = from;
        for (int i = to + 1; i < l->count; i++, j++)
            l->data[j] = l->data[i];
        l->count = l->count + (from - to) - 1;
    }
}
