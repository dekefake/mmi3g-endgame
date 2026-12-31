#include "hbListLine.h"
template <int N> struct E { char d[N]; };
template <int N> struct L { int c; int cap; E<N> *d; E<N> dflt; };
extern "C" {
int hbListCheckIndex(const void *, int, int) __asm__("FUN_0806b664");
E<8> *FUN_0806bef8(L<8> *l, int i) { if (hbListCheckIndex(l, i, HBLIST_LINE(872, 850))) return &l->d[i]; return &l->dflt; }
}
