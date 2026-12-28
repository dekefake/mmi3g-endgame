/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

int Lattice_Decode(const AcelpLattice *lattice, int index, int *out) __asm__("FUN_08111e06");

int Lattice_Decode(const AcelpLattice *lattice, int index, int *out)
{
    int v[3];
    int parity = lattice->parities;
    int i, j, k, sum, last, value = index;

    if (parity == 1) {
        parity = 1 << (lattice->bits - 1);
        value = index & (parity - 1);
        parity = index >= parity;
    }
    if (value >= lattice->count[parity])
        return -1;
    k = lattice->offset[parity];
    if (lattice->order == 2) {
        value += lattice->start[parity];
        for (i = 1; value >= i * (i + k); i++)
            ;
        sum = (i - 1) * (i - 1 + k);
        value -= sum;
        v[0] = value;
        v[1] = 2 * i + k - v[0] - 2;
    } else {
        value += lattice->start[parity];
        i = 0;
        sum = 0;
        last = 0;
        while (sum <= value) {
            i++;
            last = sum;
            sum += i * (2 * i + 2 * k - 1);
        }
        sum = value - last;
        for (j = 0; 2 * sum > j * (j + 3); j++)
            ;
        v[0] = 2 * i + k - j - 2;
        v[2] = sum - ((j * (j + 1)) >> 1);
        i = v[2];
        v[1] = j - i;
    }
    for (j = 0; j < lattice->order; j++)
        out[j] = v[j] + lattice->base[parity];
    return 0;
}
