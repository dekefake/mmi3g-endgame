/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"

int Tts_GetStatus(void *data, int *status)
{
    if (data != 0 && status != 0) {
        *status = 0;
        return 0;
    }
    return 4;
}

