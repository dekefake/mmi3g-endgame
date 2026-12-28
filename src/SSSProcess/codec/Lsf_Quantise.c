/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-unit-at-a-time */
#include "acelp.h"

const short lsfAcosSeries[14] = {16383, -13271, -1467, -522, -262, -154, -100, -68, -48, -34, -23, -15, -9, -2};
const int lsfCosSeries[5] = {-2552168, -8144229, 2540482, -244040, 11678};

void Lattice_Quantise(const int *lsf, int low, int high, int *out, AcelpSearchLattice lattice, short *steps) __asm__("FUN_08116120");
short Lattice_Index(const short *steps, AcelpSearchLattice lattice) __asm__("FUN_08116370");
void Lsf_Spread(int *lsf, int order) __asm__("FUN_08116464");
void Lsf_Quantise(const int *lsp, int *out, short *index, AcelpEncoder *state) __asm__("FUN_081164e8");

static inline short Lsp_Acos(int x)
{
    int square, prev, cur, next, sum, i;

    square = ((x * x) >> 14) - 32768;
    prev = x;
    cur = ((square - 16384) * x) >> 14;
    sum = lsfAcosSeries[0] + ((x * lsfAcosSeries[1] + cur * lsfAcosSeries[2] + 16384) >> 15);
    for (i = 3; i < 14; i++) {
        next = ((square * cur) >> 14) - prev;
        prev = cur;
        cur = next;
        sum += (cur * lsfAcosSeries[i] + 16384) >> 15;
    }
    return sum;
}

static inline int Lsf_Cos(int x)
{
    int y = (int)(((long long)x * x) >> 23) - 0x3fffff;
    int prev = 0x3fffff;
    int cur = y;
    int i;
    long long next, sum;

    sum = 0;
    sum += (((long long)lsfCosSeries[0] * prev) >> 22);
    sum += (((long long)lsfCosSeries[1] * cur) >> 22);
    for (i = 2; i < 5; i++) {
        next = (((long long)y * cur) >> 20) - ((long long)prev << 1);
        prev = cur;
        cur = next >> 1;
        sum += (next * lsfCosSeries[i]) >> 23;
    }
    return sum;
}

static inline int Lsf_Search(int *lsf, int *quantised, AcelpEncoder *state)
{
    short position[3] = {2, 6, 10};
    const short *table[3];
    int *target[3];
    int least, best, i, j, k, value, sum;

    i = 0;
    least = 0x7fffffff;
    best = 0;
    table[0] = state->lsfTable[0];
    table[1] = state->lsfTable[1];
    table[2] = state->lsfTable[2];
    target[0] = lsf + 2;
    target[1] = lsf + 6;
    target[2] = lsf + 10;
    for (; i < 512; i++) {
        for (j = 0, sum = 0; j < 3; j++) {
            value = table[j][i];
            sum += (value - *target[j]) * (value - *target[j]);
            if (target[j][-1] - value + 81 > 0) {
                sum = least;
                break;
            }
            if (value - target[j][1] + 81 > 0) {
                sum = least;
                break;
            }
        }
        if (sum < least) {
            least = sum;
            best = i;
        }
    }
    if (least > 0x3ffffffe)
        state->flags |= 32;
    for (j = 0; j < 3; j++) {
        k = position[j];
        value = table[j][best];
        quantised[k] = value;
        if (lsf[k - 1] - value + 81 > 0)
            lsf[k - 1] = value - 81;
        if (quantised[k] - lsf[k + 1] + 81 > 0)
            lsf[k + 1] = quantised[k] + 81;
    }
    return best;
}

void Lsf_Quantise(const int *lsp, int *out, short *index, AcelpEncoder *state)
{
    int lsf[15];
    int quantised[15];
    short steps[4];
    short i;

    for (i = 0; i < 14; i++) {
        lsf[i] = Lsp_Acos((short)(lsp[i] << 3));
        quantised[i] = lsf[i];
    }
    *index = Lsf_Search(lsf, quantised, state);
    Lsf_Spread(quantised, 14);
    for (i = 0; i < 14; i++)
        lsf[i] = quantised[i];
    Lattice_Quantise(lsf, 0, quantised[2], quantised, state->lattice[0], steps);
    index++;
    *index = Lattice_Index(steps, state->lattice[0]);
    Lattice_Quantise(lsf + 3, quantised[2], quantised[6], quantised + 3, state->lattice[1], steps);
    index++;
    *index = Lattice_Index(steps, state->lattice[1]);
    Lattice_Quantise(lsf + 7, quantised[6], quantised[10], quantised + 7, state->lattice[2], steps);
    index++;
    *index = Lattice_Index(steps, state->lattice[2]);
    Lattice_Quantise(lsf + 11, quantised[10], 32767, quantised + 11, state->lattice[3], steps);
    index++;
    *index = Lattice_Index(steps, state->lattice[3]);
    Lsf_Spread(quantised, 14);
    for (i = 0; i < 14; i++)
        out[i] = Lsf_Cos(quantised[i] << 8);
}
