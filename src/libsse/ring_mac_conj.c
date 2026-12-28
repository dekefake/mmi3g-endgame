#include "sse.h"

extern void cvec_madd_conj_n(Complex *const dst, const Complex *const a, const Complex *const b, const int n);

void ring_mac_conj(Complex *const *const dst, Complex *const a, Complex *const *const b, const int start, const int n, const int len)
{
    int i;
    int d = start;

    for (i = 0; i < n; i++) {
        cvec_madd_conj_n(dst[i], a, b[d], len);
        if (d == 0)
            d = n;
        d--;
    }
}
