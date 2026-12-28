/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void prvInitDiscardSilence(struct player *player, int restart)
{
    int silent = 1;
    int i;

    if (player->lossless)
        return;
    if (player->version <= 2) {
        silent = *(u8 *)player->infos->history->tail != 0;
        for (i = 0; i < player->channels; i++) {
            if (player->infos[i].reserved40 == 0)
                silent = 0;
        }
        if (silent) {
            for (i = 0; i < player->channels; i++) {
                if (player->infos[i].reserved52 != 0)
                    silent = 0;
            }
        }
    }
    player->partial_start = 0;
    if (player->version <= 2) {
        int skip;

        if (silent) {
            skip = player->full_skip;
        } else {
            s16 start;
            s16 end;
            s16 previous = player->infos->history->positions[-1];
            s16 current = player->infos->history->positions[0];

            if (player->double_transform) {
                current >>= player->transform_shift;
                previous >>= player->transform_shift;
            } else if (player->half_transform) {
                current <<= player->transform_shift;
                previous <<= player->transform_shift;
            }
            prvCalcQ1Q2(player, 1, previous, current, &start, &end);
            skip = player->half_size / 2 + end - (s16)(current / 2);
            player->partial_start = 1;
        }
        for (i = 0; i < player->channels; i++)
            player->skips[i] = skip;
    } else if (player->seeking) {
        for (i = 0; i < player->channels; i++)
            player->skips[i] = player->double_transform ? player->seek_skip >> player->transform_shift
                               : player->half_transform ? player->seek_skip << player->transform_shift
                                                        : player->seek_skip;
    } else {
        int longest = 0;

        if (restart) {
            longest = -player->half_size;
        } else {
            for (i = 0; i < player->channels; i++) {
                int size = player->infos[i].history->positions[0];

                if (player->double_transform)
                    size >>= player->transform_shift;
                else if (player->half_transform)
                    size <<= player->transform_shift;
                if (size > longest)
                    longest = size;
            }
        }
        for (i = 0; i < player->channels; i++)
            player->skips[i] = (player->half_size + longest) / 2;
    }
    if (player->state == 3)
        player->state = 1;
}
