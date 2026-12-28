/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int auInvRlcCoefV3_Channel_Dec(struct player *player, struct audio_decoder *decoder, struct channel_info *info, int *done)
{
    int result = 0;
    float *coefficients = info->reconstruction;
    s16 *position = &player->coefficient;
    int last;
    float value;

    if (info->subframe_count <= 0)
        result = 0x80040002;
    if (result >= 0) {
        last = info->subframe_count - 1;
        result = player->next_run(decoder, info, done);
        if (result < 0)
            goto end;
        *position += (s16)(player->run + 1);
        while (*position < last) {
            value = player->level;
            do { } while (0);
            coefficients[*position] = player->negative ? -value : value;
            result = player->next_run(decoder, info, done);
            if (result < 0)
                goto end;
            *position += (s16)(player->run + 1);
        }
        if (done)
            value = 0;
        do {
            if (*position != last)
                goto check;
        } while (0);
        value = player->level;
        coefficients[*position] = player->negative ? -value : value;
check:
        if (*position > info->subframe_count)
            result = 0x80040002;
    }
end:
    return result;
}
