/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

int Lattice_Holds(short parity, const int *steps, AcelpSearchLattice lattice) __asm__("FUN_081160b0");

int Lattice_Holds(short parity, const int *steps, AcelpSearchLattice lattice)
{
    int i, sum = 0;

    for (i = 0; i < lattice.order; i++) {
        if (steps[i] < (lattice.base[parity] - 1) << 10)
            return 0;
        sum += steps[i];
    }
    if (sum < (lattice.least[parity] - 1) << 10)
        return 0;
    if (sum > (lattice.most[parity] + 1) << 10)
        return 0;
    return 1;
}
