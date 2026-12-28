/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void prvCalcQ1Q2(struct player *player, int first, s16 previous, s16 current, s16 *start, s16 *end)
{
    if (previous >= current) {
        *start = 0;
        *end = current;
    } else {
        *start = (current - previous) / 2;
        *end = (current + previous) / 2;
    }
    if (first == 1) {
        if (player->subframes_known == 1 && !player->previous_known)
            *end = *start = (*start + *end) / 2;
    } else {
        if (player->subframes_known == 1 && !player->next_known)
            *end = *start = (*start + *end) / 2;
    }
}
