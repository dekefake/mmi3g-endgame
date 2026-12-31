#include <string.h>

#include "wma_decoder.h"

#define SUBFRAME_BUFFER_SIZE 136

int wma_read_coefficients(WmaCore *core, WmaDecoder *decoder, WmaChannel *channel, int count);
int fn_80754e40(WmaCore *core, short *count, void *out, int limit);

int wma_select_bit_reader(WmaDecoder *decoder)
{
    WmaCore *core = decoder->core;

    if (core->bit_reservoir) {
        decoder->peek = wma_bits_peek;
        decoder->fill = wma_bits_fill;
        decoder->bits.no_sequence = core->bit_reservoir;
    } else {
        decoder->peek = wma_bits_peek_last;
        decoder->fill = wma_bits_fill_last;
    }
    return 0;
}

int wma_decoder_reset(WmaDecoder *decoder)
{
    WmaCore *core = decoder->core;
    int i;

    wma_bits_reset(&decoder->bits);
    decoder->bits.sequence = 0;
    decoder->bits.first_packet = 1;
    decoder->bits.header = 0;
    core->unknown_68 = 3;
    core->unknown_1c = -2;
    core->start = 0;
    core->unknown_f4 = 0;
    core->previous_size = core->frame_size / 2;
    core->current_size = core->previous_size;
    core->subframe_sizes[-1] = core->frame_size;
    for (i = 0; i < core->channel_count; i++) {
        core->channels[i].position = 0;
    }
    decoder->packet_lost = 1;
    decoder->bits.packet_number = -2;
    decoder->unknown_10 = 1;
    decoder->unknown_c = 0;
    decoder->unknown_1c = 0;
    decoder->state = 1;
    wma_select_bit_reader(decoder);
    return 0;
}

int wma_decoder_add_packet(WmaDecoder *decoder, unsigned char *packet, int size, int first, int last, int *state)
{
    int result = 0;

    if (decoder->state != 1) {
        result = WMA_WRONG_STATE;
    } else {
        if (size) {
            decoder->state = 0;
            result = wma_bits_add_packet(&decoder->bits, packet, size, first);
            if (result < 0) {
                goto done;
            }
            if (result == 6) {
                decoder->core->unknown_68 = 6;
                decoder->unknown_10 = 1;
            }
        }
        if (last || size == 0) {
            decoder->unknown_c = 1;
            decoder->peek = wma_bits_peek_last;
            decoder->fill = wma_bits_fill_last;
        }
        decoder->state = 2;
    }
done:
    if (state) {
        *state = decoder->state;
    }
    return result;
}

void wma_decoder_clear(WmaDecoder *decoder)
{
    memset(decoder, 0, sizeof(WmaDecoder));
    decoder->unknown_1c = 0;
    decoder->unknown_20 = 0;
    decoder->state = 0;
    decoder->packet_lost = 1;
    decoder->unknown_24 = 0;
    decoder->unknown_28 = 1;
    decoder->unknown_2c = 0;
    decoder->unknown_14 = 1;
    decoder->unknown_10 = 1;
}

void wma_allocate_subframes(WmaDecoder *decoder, int unused, char **memory)
{
    WmaCore *core = *(WmaCore **)decoder;

    memset(&core->subframe, 0, 16);
    core->subframe_size_buffer = (short *)*memory;
    *memory += SUBFRAME_BUFFER_SIZE;
    memset(core->subframe_size_buffer, 0, SUBFRAME_BUFFER_SIZE);
    core->subframe_sizes = core->subframe_size_buffer + 1;
}

int wma_place_samples(WmaDecoder *decoder)
{
    WmaCore *core = decoder->core;
    short i;

    wma_select_bit_reader(decoder);
    for (i = 0; i < core->channel_count; i++) {
        if (core->version) {
            core->channels[i].samples = core->channels[i].coefficients;
        } else {
            core->channels[i].samples = core->samples + core->frame_size * i;
        }
    }
    return 0;
}

int wma_get_samples(WmaDecoder *decoder, short count, void *out, int *state)
{
    short written = 0;
    int result = 0;

    if (decoder->state != 3) {
        result = WMA_WRONG_STATE;
        goto done;
    }
    if (!decoder->core) {
        result = WMA_INVALID_ARGUMENT;
        goto done;
    }
    written = count;
    if (decoder->unknown_1c != 2 && decoder->unknown_1c != 4 && decoder->unknown_1c != 6) {
        result = WMA_FAILED;
        goto done;
    }
    decoder->state = 0;
    written = 0;
    result = fn_80754e40(decoder->core, &written, out, 12032);
    if (result < 0) {
        goto done;
    }
    decoder->samples_left -= (unsigned short)written;
    if (decoder->samples_left) {
        decoder->state = 3;
    } else {
        decoder->state = 2;
    }
done:
    if (state) {
        *state = decoder->state;
    }
    return result;
}

int wma_add_subframe(WmaDecoder *decoder, int size)
{
    WmaCore *core = decoder->core;

    if (!size) {
        decoder->unknown_14 = 1;
        return 0;
    }
    if ((short)(core->unknown_30 + core->subframe_sizes[(short)core->unknown_28]) >= core->frame_size) {
        decoder->unknown_14 = 1;
        core->subframe_sizes[(short)core->unknown_28 + 1] = size;
        return 0;
    }
    core->subframe_sizes[(short)core->unknown_28 + 1] = size;
    core->unknown_30 += core->subframe_sizes[(short)core->unknown_28];
    if (core->unknown_30 + core->subframe_sizes[(short)core->unknown_28 + 1] > core->frame_size) {
        return WMA_BROKEN_FRAME;
    }
    core->subframe++;
    return 0;
}

void wma_select_tables(WmaDecoder *decoder, WmaChannel *channel, int narrow)
{
    if (decoder->core->unknown_c0 == 3) {
        if (narrow == 1) {
            channel->unknown_14 = decoder->core->tables->vlc_tables + 3562;
            channel->unknown_3e = 1976;
            channel->unknown_18 = decoder->core->tables->vlc_tables + 23932;
            channel->unknown_1c = decoder->core->tables->vlc_tables + 24798;
        } else {
            channel->unknown_14 = decoder->core->tables->vlc_tables + 804;
            channel->unknown_3e = 2072;
            channel->unknown_18 = decoder->core->tables->vlc_tables + 22036;
            channel->unknown_1c = decoder->core->tables->vlc_tables + 22984;
        }
    } else if (decoder->core->unknown_c0 == 1) {
        if (narrow == 1) {
            channel->unknown_14 = decoder->core->tables->vlc_tables + 18898;
            channel->unknown_3e = 2440;
            channel->unknown_18 = decoder->core->tables->vlc_tables + 37936;
            channel->unknown_1c = decoder->core->tables->vlc_tables + 39042;
        } else {
            channel->unknown_14 = decoder->core->tables->vlc_tables + 15576;
            channel->unknown_3e = 2784;
            channel->unknown_18 = decoder->core->tables->vlc_tables + 35280;
            channel->unknown_1c = decoder->core->tables->vlc_tables + 36608;
        }
    } else if (decoder->core->unknown_c0 == 2) {
        if (narrow == 1) {
            channel->unknown_14 = decoder->core->tables->vlc_tables + 10882;
            channel->unknown_3e = 4308;
            channel->unknown_18 = decoder->core->tables->vlc_tables + 31000;
            channel->unknown_1c = decoder->core->tables->vlc_tables + 33140;
        } else {
            channel->unknown_14 = decoder->core->tables->vlc_tables + 5664;
            channel->unknown_3e = 6056;
            channel->unknown_18 = decoder->core->tables->vlc_tables + 25664;
            channel->unknown_1c = decoder->core->tables->vlc_tables + 28332;
        }
    }
}

int wma_read_frame_size(WmaDecoder *decoder)
{
    WmaCore *core = decoder->core;
    unsigned value;
    int result;

    result = decoder->fill(&decoder->bits, 21);
    if (result < 0) {
        return result;
    }
    do {
        result = wma_bits_get(&decoder->bits, 7, &value);
        if (result < 0) {
            return result;
        }
        core->unknown_c4 += value;
    } while (value == 127);
    return result;
}

int wma_read_channels(WmaDecoder *decoder)
{
    WmaCore *core = decoder->core;
    int result = 0;

    while (decoder->channel < core->channel_count) {
        if (core->channels[decoder->channel].coded) {
            result = wma_read_coefficients(core, decoder, &core->channels[decoder->channel], 1);
            if (result < 0) {
                return result;
            }
        }
        core->unknown_8c = 0;
        decoder->unknown_2c = 0;
        decoder->channel++;
    }
    return result;
}
