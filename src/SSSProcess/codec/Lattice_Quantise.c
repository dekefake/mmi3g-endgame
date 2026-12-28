/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

int Lattice_Holds(short parity, const int *steps, AcelpSearchLattice lattice) __asm__("FUN_081160b0");
void Lattice_Round(short parity, const int *x, short *steps, int *error, AcelpSearchLattice lattice)
    __asm__("FUN_08115bf0");
void Lattice_Quantise(const int *lsf, int low, int high, int *out, AcelpSearchLattice lattice, short *steps)
    __asm__("FUN_08116120");

void Lattice_Quantise(const int *lsf, int low, int high, int *out, AcelpSearchLattice lattice, short *steps)
{
    int x[3];
    short even[4];
    short odd[4];
    int evenError, oddError;
    int i, scale, evenHolds, oddHolds;
    int *scaled;
    int range = high - low;

    scale = (lattice.steps << 25) / range;
    x[0] = ((lsf[0] - low) * scale) >> 15;
    for (i = 1; i < lattice.order - 1; i++) {
        scaled = x;
        scaled += i;
        *scaled = ((lsf[i] - lsf[i - 1]) * scale) >> 15;
    }
    x[lattice.order - 1] = ((high - lsf[lattice.order - 1]) * scale) >> 15;
    if (lattice.parities == 0) {
        Lattice_Round(0, x, steps, &evenError, lattice);
    } else {
        evenHolds = Lattice_Holds(0, x, lattice);
        oddHolds = Lattice_Holds(1, x, lattice);
        if (evenHolds != 0 && oddHolds == 0) {
            Lattice_Round(0, x, steps, &evenError, lattice);
        } else if (evenHolds == 0 && oddHolds != 0) {
            Lattice_Round(1, x, steps, &oddError, lattice);
        } else {
            Lattice_Round(0, x, even, &evenError, lattice);
            Lattice_Round(1, x, odd, &oddError, lattice);
            if (evenError < oddError) {
                for (i = 0; i < lattice.order; i++)
                    steps[i] = even[i];
            } else {
                for (i = 0; i < lattice.order; i++)
                    steps[i] = odd[i];
            }
        }
    }
    range = (range << 10) / lattice.steps;
    out[0] = ((steps[0] * range + 512) >> 10) + low;
    for (i = 1; i < lattice.order - 1; i++)
        out[i] = ((steps[i] * range + 512) >> 10) + out[i - 1];
    out[lattice.order - 1] = high - ((steps[lattice.order - 1] * range + 512) >> 10);
}
