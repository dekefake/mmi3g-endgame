/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/lists.h"

void internStarRec_PAL_free(void *p);

void TtsData_Reset(struct TtsData *data) __asm__("FUN_080cbc64");

void TtsData_Reset(struct TtsData *data)
{
    if (data == 0)
        return;
    if (data->entries != 0)
        internStarRec_PAL_free(data->entries);
    data->mask = 0;
    data->index = 0;
    data->entries = 0;
    data->f92[0] = 0;
    data->f92[1] = 0;
    data->f92[2] = 0;
    data->f92[3] = 0;
    data->f92[4] = 0;
    data->f92[5] = 0;
    data->f92[6] = 0;
    data->f92[7] = 0;
}
