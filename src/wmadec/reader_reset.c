/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int prvResetNonStopFnPtrs(struct audio_decoder *decoder)
{
    struct player *player = decoder->player;

    decoder->peek_bits = ibstrmPeekBits;
    decoder->look_for_bits = ibstrmLookForBits;
    decoder->stream.has_headers = player->bit_reservoir;
    return 0;
}
