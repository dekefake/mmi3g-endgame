/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "decoder.h"

int Srec_LimitScore(int score)
{
    if (score <= 4094)
        return score;
    return 65536;
}
