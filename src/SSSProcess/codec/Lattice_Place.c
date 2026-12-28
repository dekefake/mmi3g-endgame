/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

void Lattice_Place(const AcelpLattice *lattice, int low, int high, int *lsf, const int *steps) __asm__("FUN_08111f12");

void Lattice_Place(const AcelpLattice *lattice, int low, int high, int *lsf, const int *steps)
{
    long long range = (long long)high - low;
    int i;

    lsf[0] = low + steps[0] * ((range * lattice->step) >> 23);
    for (i = 1; i < lattice->order - 1; i++)
        lsf[i] = steps[i] * ((range * lattice->step) >> 23) + lsf[i - 1];
    i = lattice->order - 1;
    lsf[i] = high + -steps[i] * ((range * lattice->step) >> 23);
}
