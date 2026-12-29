#include "wmv9_core.h"

extern void *memset(void *to, int value, unsigned size);

void clear_vlc_set(Wmv9VlcSet *set)
{
    memset(&set->unknown_2344, 0, sizeof set->unknown_2344);
    memset(&set->unknown_2424, 0, sizeof set->unknown_2424);
    memset(&set->block_vlcs[0], 0, sizeof set->block_vlcs[0]);
    memset(&set->block_vlcs[1], 0, sizeof set->block_vlcs[1]);
    memset(&set->block_vlcs[2], 0, sizeof set->block_vlcs[2]);
    memset(&set->block_vlcs[3], 0, sizeof set->block_vlcs[3]);
    memset(&set->block_vlcs[4], 0, sizeof set->block_vlcs[4]);
    memset(&set->block_vlcs[5], 0, sizeof set->block_vlcs[5]);
    memset(&set->block_vlcs[6], 0, sizeof set->block_vlcs[6]);
    memset(&set->unknown_2464, 0, sizeof set->unknown_2464);
    memset(&set->unknown_2584, 0, sizeof set->unknown_2584);
    memset(&set->transform_type_high_rate, 0, sizeof set->transform_type_high_rate);
    memset(&set->transform_type_medium_rate, 0, sizeof set->transform_type_medium_rate);
    memset(&set->transform_type_low_rate, 0, sizeof set->transform_type_low_rate);
    memset(&set->unknown_2840, 0, sizeof set->unknown_2840);
}
