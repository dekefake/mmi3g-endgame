/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

int abs(int x);
void Lattice_Round(short parity, const int *x, short *steps, int *error, AcelpSearchLattice lattice)
    __asm__("FUN_08115bf0");

void Lattice_Round(short parity, const int *x, short *steps, int *error, AcelpSearchLattice lattice)
{
    int diff[3];
    int cost[3];
    int i, j, sum, first, second, best, c, nearest, largest;
    int low = lattice.base[parity];

    sum = 0;
    for (i = 0; i < lattice.order; i++) {
        steps[i] = (x[i] + 512) >> 10;
        sum += steps[i];
        diff[i] = x[i] - (steps[i] << 10);
        cost[i] = (diff[i] * diff[i]) >> 10;
    }
    if ((sum & 1) != lattice.parity[parity]) {
        nearest = 0;
        largest = 0;
        for (i = 0; i < lattice.order; i++) {
            if (abs(diff[i]) > abs(largest)) {
                largest = diff[i];
                nearest = i;
            }
        }
        if (largest != 0) {
            steps[nearest] += largest > 0 ? 1 : -1;
        } else {
            if (steps[nearest] != 0)
                steps[nearest] += steps[nearest] > 0 ? -1 : 1;
            else
                steps[nearest] = 1;
        }
        diff[nearest] = x[nearest] - (steps[nearest] << 10);
        cost[nearest] = (diff[nearest] * diff[nearest]) >> 10;
    }
    i = 0;
    sum = 0;
    for (; i < lattice.order; i++) {
        sum += steps[i];
        while (steps[i] < low) {
            steps[i]++;
            second = i;
            if (steps[i] >= low) {
                best = 0x7fffffff;
                second = 0;
                for (j = 0; j < lattice.order; j++) {
                    if (i == j)
                        c = (1024 - diff[i]) * 2;
                    else
                        c = -diff[i] - diff[j] + 1024;
                    if (c < best) {
                        best = c;
                        second = j;
                    }
                }
            }
            steps[second]++;
            if (i == second) {
                cost[i] += (1024 - diff[i]) * 4;
            } else {
                cost[i] = cost[i] + -2 * diff[i] + 1024;
                cost[second] = cost[second] + -2 * diff[second] + 1024;
            }
            diff[i] -= 1024;
            diff[second] -= 1024;
            sum += 2;
        }
    }
    while (sum < lattice.least[parity]) {
        best = 0x7fffffff;
        second = 0;
        first = 0;
        for (i = 0; i < lattice.order - 1; i++) {
            for (j = i + 1; j < lattice.order; j++) {
                c = -diff[i] - diff[j] + 1024;
                if (c < best) {
                    best = c;
                    first = i;
                    second = j;
                }
            }
        }
        steps[first]++;
        steps[second]++;
        cost[first] = cost[first] - 2 * diff[first] + 1024;
        cost[second] = cost[second] - 2 * diff[second] + 1024;
        diff[first] -= 1024;
        diff[second] -= 1024;
        sum += 2;
    }
    while (sum > lattice.most[parity]) {
        best = 0x7fffffff;
        second = 0;
        first = 0;
        for (i = 0; i < lattice.order; i++) {
            for (j = i; j < lattice.order; j++) {
                if (steps[i] > low && steps[j] > low) {
                    if (i == j) {
                        if (steps[j] <= low + 1)
                            continue;
                        c = diff[i] + 1024;
                        c *= 2;
                    } else {
                        c = diff[i] + diff[j] + 1024;
                    }
                    if (c < best) {
                        best = c;
                        first = i;
                        second = j;
                    }
                }
            }
        }
        steps[first]--;
        steps[second]--;
        if (first == second) {
            cost[second] += (diff[second] + 1024) << 2;
        } else {
            cost[first] = cost[first] + 2 * diff[first] + 1024;
            cost[second] = cost[second] + 2 * diff[second] + 1024;
        }
        diff[first] += 1024;
        diff[second] += 1024;
        sum -= 2;
    }
    i = 0;
    *error = 0;
    for (; i < lattice.order; i++)
        *error += cost[i];
}

