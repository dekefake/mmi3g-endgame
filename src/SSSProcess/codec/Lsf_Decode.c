/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

int Lattice_Decode(const AcelpLattice *lattice, int index, int *out) __asm__("FUN_08111e06");
void Lattice_Place(const AcelpLattice *lattice, int low, int high, int *lsf, const int *steps) __asm__("FUN_08111f12");
void Lsf_Stabilize(int *lsf, int order) __asm__("FUN_08112074");
int Acelp_Cos(int x) __asm__("FUN_08112108");
int Lsf_Decode(const unsigned short *index, int *lsp, AcelpDecoder *state) __asm__("FUN_08112208");

int Lsf_Decode(const unsigned short *index, int *lsp, AcelpDecoder *state)
{
    int steps[3];
    int lsf[15];
    unsigned int i;

    lsf[2] = state->lsfTable[0][index[0]];
    lsf[6] = state->lsfTable[1][index[0]];
    lsf[10] = state->lsfTable[2][index[0]];
    if (Lattice_Decode(&state->lattice[0], index[1], steps) != 0)
        return -1;
    Lattice_Place(&state->lattice[0], 0, lsf[2], &lsf[0], steps);
    if (Lattice_Decode(&state->lattice[1], index[2], steps) != 0)
        return -1;
    Lattice_Place(&state->lattice[1], lsf[2], lsf[6], &lsf[3], steps);
    if (Lattice_Decode(&state->lattice[2], index[3], steps) != 0)
        return -1;
    Lattice_Place(&state->lattice[2], lsf[6], lsf[10], &lsf[7], steps);
    if (Lattice_Decode(&state->lattice[3], index[4], steps) != 0)
        return -1;
    Lattice_Place(&state->lattice[3], lsf[10], 0x7fffff, &lsf[11], steps);
    Lsf_Stabilize(lsf, 14);
    for (i = 0; i < 14; i++)
        lsp[i] = Acelp_Cos(lsf[i]);
    return 0;
}
