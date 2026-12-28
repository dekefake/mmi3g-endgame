/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

short Lattice_Index(const short *steps, AcelpSearchLattice lattice) __asm__("FUN_08116370");

short Lattice_Index(const short *steps, AcelpSearchLattice lattice)
{
    int v[3];
    int i, total, sum, parity, offset, rest;
    int before;
    short within;

    sum = 0;
    total = 0;
    for (i = 0; i < lattice.order; i++)
        total += steps[i];
    parity = (total ^ lattice.maxTotal) & 1;
    offset = lattice.offset[parity];
    sum = 0;
    for (i = 0; i < lattice.order; i++) {
        v[i] = steps[i] - lattice.base[parity];
        sum += v[i];
    }
    if (lattice.order == 2) {
        before = (short)((sum * sum - offset) >> 2);
        within = v[0];
    } else {
        rest = sum - offset;
        before = (short)(rest * (rest + 2) * ((sum << 1) + (offset << 2) - 1) / 24);
        within = (((sum - v[0]) * (sum - v[0] + 1)) >> 1) + v[2];
    }
    rest = before + within - lattice.start[parity];
    parity <<= lattice.bits - 1;
    return parity + rest;
}
