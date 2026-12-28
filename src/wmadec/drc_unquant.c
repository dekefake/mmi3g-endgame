/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "drc.h"

int drcCreateUnquantTables(void)
{
    if (!g_drcIndexToSFInit) {
        int i;

        for (i = 0; i < 256; i++) {
            u8 index = i;

            int exponent = (s8)index >> 5;

            g_drcIndexToSF[i] = (float)((index & 31) + 32) / (float)(1 << (5 - exponent));
        }
        g_drcIndexToSFInit = 1;
    }
    return 0;
}
