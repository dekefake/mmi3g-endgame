/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void prvCalcQ3Q4(struct player *player, int first, s16 current, s16 next, int offset, s16 *start, s16 *end)
{
    int last;

    if (next >= current) {
        do {
            *start = offset;
            last = (s16)offset * 2;
        } while (0);
        *end = last;
    } else {
        *start = (current - next) / 2 + offset;
        *end = (current + next) / 2 + offset;
    }
    if (first == 1) {
        if (player->subframes_known == 1 && !player->next_known)
            *end = *start = (*start + *end) / 2;
    } else {
        if (player->subframes_known == 1 && !player->previous_known)
            *end = *start = (*start + *end) / 2;
    }
}
