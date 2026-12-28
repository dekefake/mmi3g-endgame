/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

#define FIELD(word, skip, count) (shift = 32 - (count), (word) << (skip) >> shift)

int prvDecodeInfo(struct audio_decoder *decoder)
{
    struct player *player;
    int result = 0;
    int version_bits = 0;
    int bits;
    int size;
    int shift;
    struct bitstream *stream;
    s16 channel;

    if (!decoder || !(player = decoder->player)) {
        result = E_INVALIDARG;
        goto done;
    }
    if (player->version <= 2)
        version_bits = 4;
    if (decoder->reserved32 != 1) {
        decoder->reserved32 = 0;
        decoder->frame_count = 1;
        if (decoder->gapless)
            goto done;
        if (player->bit_reservoir || player->version > 2) {
again:
            stream = &decoder->stream;
            if (!stream->packet_number) {
                size = 0;
                do {
                    if (!stream->packet_header)
                        goto no_data;
                    stream->packet_number = stream->packet_header;
                    stream->packet_header = size;
                } while (0);
            }
            if (player->version <= 2) {
                decoder->frame_count = FIELD(decoder->stream.packet_number, 4, version_bits);
                bits = FIELD(decoder->stream.packet_number, version_bits + 4, FRAME_SIZE_BITS(player) + 3);
                decoder->reservoir_bits = bits;
                decoder->reservoir_size = bits;
                if (player->count_lost == 1 && decoder->frame_count == 0)
                    player->packet_lost = 1;
            } else {
                u32 header = decoder->stream.packet_number;

                decoder->first_frame = FIELD(header, 4, 1);
                size = 6;
                bits = FIELD(header, size, FRAME_SIZE_BITS(player));
                decoder->reservoir_bits = bits;
                decoder->reservoir_size = bits;
                size += FRAME_SIZE_BITS(player);
                if (decoder->first_frame == 1) {
                    decoder->frame_count = 1;
                    if (bits + size >= player->packet_bits)
                        return 0x80040002;
                } else {
                    if (bits + size >= player->packet_bits)
                        decoder->frame_count = 0;
                    else
                        decoder->frame_count = 1;
                    if (player->count_lost == 1)
                        player->packet_lost = 1;
                }
                if (decoder->lost == 0) {
                    if (decoder->frame_count == 0) {
                        decoder->stream.packet_number = 0;
                        goto again;
                    }
                } else if (decoder->lost == 1 && decoder->first_frame == 0) {
                    struct bitstream *active = &decoder->stream;

                    active->sequence = -2;
                    active->packet_number = 0;
                    ibstrmReset(active);
                    active->first = 1;
                    goto again;
                }
                if (bits + size >= player->packet_bits) {
                    if (decoder->lost == 1)
                        decoder->stream.sequence = -2;
                    decoder->stream.packet_number = 0;
                    goto again;
                }
            }
            if (bits == 0)
                ibstrmResetPacket(&decoder->stream);
            decoder->stream.packet_number = 0;
        } else {
            struct bitstream *active;

            decoder->lost = 0;
            if (player->decode_state < 0) {
                player->decode_state = 0;
                decoder->lost = 1;
            }
            active = &decoder->stream;
            if (active->packet_number != player->decode_state)
                ibstrmResetPacket(active);
            if (active->packet_number == player->decode_state) {
                ibstrmReset(active);
                result = WMA_E_NO_MORE_DATA;
                goto done;
            }
            player->decode_state = *(volatile u32 *)&active->packet_number;
        }
        if (decoder->have_time == 1) {
            if (decoder->time_count == 1) {
                decoder->sample_position = (s64)decoder->time.ticks * decoder->output_rate / 10000000;
                decoder->have_time = 0;
                decoder->time_count--;
            } else if (decoder->time_count == 2) {
                decoder->sample_position = (s64)decoder->time.ticks * decoder->output_rate / 10000000;
                decoder->time.ticks = decoder->next_time.ticks;
                decoder->time_count--;
            } else {
                decoder->have_time = 0;
                decoder->time_count = 0;
            }
            decoder->reserved184 = 1;
        }
        if (decoder->lost == 0) {
            result = 0;
            goto done;
no_data:
            ibstrmReset(stream);
            result = WMA_E_NO_MORE_DATA;
            goto done;
        }
    }
    decoder->reserved32 = 1;
    while (decoder->reservoir_bits > 24) {
        result = decoder->look_for_bits(&decoder->stream, 24);
        if (result < 0)
            goto done;
        result = ibstrmFlushBits(&decoder->stream, 24);
        if (result < 0)
            goto done;
        decoder->reservoir_bits -= 24;
    }
    result = decoder->look_for_bits(&decoder->stream, decoder->reservoir_bits);
    if (result < 0)
        goto done;
    result = ibstrmFlushBits(&decoder->stream, decoder->reservoir_bits);
    if (result < 0)
        goto done;
    for (channel = 0; channel < player->channels; channel++) {
        struct channel_info *info = &player->infos[channel];

        info->history_mark = 0x7fff;
    }
    player->state = 3;
    decoder->reserved32 = 0;
    result = 0;
done:
    return result;
}
