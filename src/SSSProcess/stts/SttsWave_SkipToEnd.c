/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int SttsWave_SkipToEnd(struct SvoxLingware *lingware)
{
    unsigned int pos;

    if (lingware == 0)
        return 0;
    if (lingware->state != 4 && lingware->state != 5) {
        for (pos = 1024; pos < lingware->size && lingware->state != 5 && lingware->state != 4; pos += 1024)
            ;
        lingware->state = 5;
    }
    return 0;
}

