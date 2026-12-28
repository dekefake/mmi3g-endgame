/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int audecInput(struct audio_decoder *decoder, u8 *data, int size, int new_packet, int no_more_input, int have_time,
               union media_time time, int *step, int *offset)
{
    int result = 0;

    if (!data && size)
        result = 0;
    if (decoder->step != 1) {
        result = 0x8004000a;
        goto done;
    }
    if (decoder->gapless && decoder->first_input && !new_packet) {
        decoder->step = 1;
        goto done;
    }
    decoder->step = 0;
    if (size) {
        if (new_packet && have_time) {
            if (decoder->time_count > 1) {
                decoder->have_time = 0;
                decoder->time_count = 0;
            }
            if (decoder->time.ticks != time.ticks) {
                if (!decoder->have_time) {
                    decoder->have_time = 1;
                    decoder->time = time;
                    decoder->time_count = 1;
                } else {
                    decoder->next_time = time;
                    decoder->time_count++;
                    if (decoder->time_count != 2) {
                        decoder->have_time = 0;
                        decoder->time_count = 0;
                    }
                }
            }
        }
        if (decoder->gapless && decoder->first_input) {
            ibstrmReset(&decoder->stream);
            decoder->no_more_input = 0;
            decoder->peek_bits = ibstrmPeekBits;
            decoder->look_for_bits = ibstrmLookForBits;
        }
        result = ibstrmAttach(&decoder->stream, data, size, new_packet, decoder->gapless, decoder->player->version);
        if (result < 0)
            goto done;
        if (result == 6) {
            decoder->player->state = 6;
            decoder->first_input = 1;
        }
        if (decoder->gapless) {
            if (!new_packet) {
                if (offset && *offset) {
                    result = E_INVALIDARG;
                    goto invalid;
                }
            } else {
                ibstrmSetGap(&decoder->stream, 0, 0);
            }
            if (offset && *offset) {
                if (*offset > 7) {
                invalid:
                    result = E_INVALIDARG;
                    goto done;
                }
                if (decoder->first_input) {
                    u32 value;

                    result = ibstrmLookForBits(&decoder->stream, *offset);
                    if (result < 0)
                        goto done;
                    result = ibstrmGetBits(&decoder->stream, *offset, &value);
                } else {
                    struct bitstream *stream = &decoder->stream;

                    result = ibstrmSetGap(stream, stream->bit_count, *offset);
                }
                if (result < 0)
                    goto done;
            }
        }
    }
    if (!size || no_more_input) {
        decoder->no_more_input = 1;
        decoder->peek_bits = ibstrmPeekBitsNonStop;
        decoder->look_for_bits = ibstrmLookForBitsNonStop;
    }
    decoder->step = 2;
done:
    if (step)
        *step = decoder->step;
    return result;
}
