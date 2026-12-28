/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "segment.h"

int seg_db_table[17] = { -10, 0, 3, 5, 6, 7, 8, 8, 9, 10, 10, 10, 11, 11, 11, 12, 12 };

int seg_EnergyToDb(int energy)
{
    int n = 0;

    if (energy <= 0)
        return -10;
    while (energy > 15) {
        energy = (energy + 8) / 16;
        n++;
    }
    return n * seg_db_table[16] + seg_db_table[energy];
}
