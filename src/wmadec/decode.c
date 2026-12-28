/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int audecDecode(struct audio_decoder *decoder, u32 *samples, int *step, int *used)
{
    int result = 0;
    struct player *player = decoder->player;
    u16 count;

    if (!decoder || !player || !samples || !step) {
        result = E_INVALIDARG;
        goto done;
    }
    if (decoder->step != 2) {
        result = 0x8004000a;
        goto done;
    }
    decoder->step = 0;
    *samples = 0;
    if (player->state == 2)
        goto done;
    if (decoder->first_input) {
        int tries = 0;

        do {
            result = prvDecodeInfo(decoder);
            if (result != 0x80040002)
                break;
            audecReset(decoder);
            if (tries++ > 1000000) {
                result = WMA_E_NO_MORE_DATA;
                break;
            }
        } while (1);
        if (result == WMA_E_NO_MORE_DATA)
            goto more;
        if (result < 0)
            goto done;
        decoder->first_input = 0;
    }
    count = 0;
    result = prvDecodeData(decoder, &count, 0);
    *samples = count;
    if (result == 0x80040002) {
        audecReset(decoder);
        result = 0;
    } else if (result == 4) {
        decoder->first_input = 1;
        player->state = 6;
        if (decoder->gapless && used)
            *used = ibstrmBufUsed(&decoder->stream);
    } else if (result == WMA_E_NO_MORE_DATA) {
    more:
        decoder->step = !decoder->no_more_input || decoder->gapless;
        result = 0;
    } else {
        player->state = 7;
    }
done:
    if (result < 0 && decoder)
        decoder->step = 0;
    if (decoder->gapless && decoder->first_input && decoder->step == 2)
        decoder->step = 1;
    if (decoder && step)
        *step = decoder->step;
    return result;
}
