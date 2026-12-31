#include <string.h>

#include "aac_basic_ops.h"
#include "aac_channel.h"

int aac_read_channel_stream(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables)
{
    AacIcsInfo *ics = &channel->ics;
    short *sequence = &channel->ics.window_sequence;
    int error;

    channel->global_gain = aac_get_bits(buffer, 8);
    if (!ics->valid) {
        error = aac_ics_read(buffer, ics, tables);
        if (error) {
            return error;
        }
    }
    if (*sequence == AAC_EIGHT_SHORT) {
        aac_clear_side_info(channel);
        error = aac_read_short_stream(buffer, channel, channel->global_gain, tables);
    } else {
        error = aac_read_long_stream(buffer, channel, channel->global_gain, tables);
    }
    return error;
}

void aac_correlate_noise(AacChannel **channels)
{
    short group, band, mask;

    for (group = 0; group < channels[0]->ics.window_groups; group++) {
        mask = shl16(1, group);
        for (band = 0; band < channels[0]->ics.max_sfb; band++) {
            if (channels[0]->stereo->used[band] & mask) {
                aac_noise_set_correlated(channels[0], group, band);
                if (aac_noise_is_used(channels[0], group, band) && aac_noise_is_used(channels[1], group, band)) {
                    channels[0]->stereo->used[band] ^= mask;
                }
            }
        }
    }
}

int aac_read_single_channel(AacBitBuffer *buffer, AacChannel **channels, AacElement *element, const AacTables *tables, int *tag)
{
    int error;
    int element_tag = aac_get_bits(buffer, 4);

    *tag = element_tag;
    element->channel = 0;
    aac_ics_init(&channels[0]->ics, element);
    channels[element->channel]->element_tag = element_tag;
    error = aac_read_channel_stream(buffer, channels[element->channel], tables);
    if (!error && buffer->bits_left < 0) {
        error = AAC_ERROR_OVERRUN;
    }
    return error;
}

void aac_decode_single_channel(AacChannel **channels, AacElement *element, const AacTables *tables)
{
    aac_shift_samples(channels[element->channel]->spectrum, AAC_FRAME_LINES, 3);
    aac_noise_apply(channels, element->channel, tables);
    aac_tns_apply(channels[element->channel], channels[element->channel]->ics.max_sfb, tables);
}

int aac_read_channel_pair(AacBitBuffer *buffer, AacChannel **channels, AacElement *element, const AacTables *tables, int *tag)
{
    AacIcsInfo *ics = &channels[0]->ics;
    int error;

    channels[0]->element_tag = aac_get_bits(buffer, 4);
    *tag = channels[0]->element_tag;
    aac_ics_init(ics, element);
    aac_ics_init(&channels[1]->ics, element);
    channels[0]->common_window = aac_get_bits(buffer, 1);
    if (channels[0]->common_window) {
        error = aac_ics_read(buffer, ics, tables);
        if (error) {
            return error;
        }
        memcpy(&channels[1]->ics, &channels[0]->ics, sizeof(AacIcsInfo));
        aac_read_stereo_mask(buffer, channels[0]->stereo, ics->window_groups, ics->max_sfb);
    }
    error = aac_read_channel_stream(buffer, channels[0], tables);
    if (error) {
        return error;
    }
    error = aac_read_channel_stream(buffer, channels[1], tables);
    if (!error && buffer->bits_left < 0) {
        error = AAC_ERROR_OVERRUN;
    }
    return error;
}

void aac_decode_channel_pair(AacChannel **channels, const AacTables *tables)
{
    short i;

    if (channels[0]->common_window) {
        if (channels[0]->noise.active || channels[1]->noise.active) {
            aac_correlate_noise(channels);
        }
        aac_apply_mid_side(channels, aac_sfb_offsets(&channels[0]->ics, tables), aac_group_lengths(&channels[0]->ics),
                           aac_window_groups(&channels[0]->ics), channels[0]->ics.max_sfb);
    }
    aac_apply_intensity(channels, aac_sfb_offsets(&channels[1]->ics, tables), aac_group_lengths(&channels[1]->ics),
                        aac_window_groups(&channels[1]->ics), channels[1]->ics.max_sfb, channels[0]->common_window, tables);
    for (i = 0; i < AAC_CHANNELS; i++) {
        aac_shift_samples(channels[i]->spectrum, AAC_FRAME_LINES, 3);
        aac_noise_apply(channels, i, tables);
        aac_tns_apply(channels[i], channels[i]->ics.max_sfb, tables);
    }
}
