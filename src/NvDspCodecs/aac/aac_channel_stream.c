#include "aac_channel.h"

int aac_read_short_stream(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables)
{
    int error;

    error = aac_read_short_sections(buffer, channel);
    if (error) {
        return error;
    }
    aac_read_short_scale_factors(buffer, channel, global_gain, tables);
    aac_pulse_read(buffer, &channel->pulse);
    error = aac_tns_read(buffer, channel, tables);
    if (error) {
        return error;
    }
    if (aac_get_bits(buffer, 1)) {
        return AAC_ERROR_GAIN_CONTROL;
    }
    error = aac_read_short_spectrum(buffer, channel, tables);
    return error;
}

int aac_read_long_stream(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables)
{
    const short *offsets;
    int error, position;
    short i;

    error = aac_read_long_sections(buffer, channel);
    if (error) {
        return error;
    }
    aac_read_long_scale_factors(buffer, channel, global_gain, tables);
    aac_pulse_read(buffer, &channel->pulse);
    if (channel->pulse.present) {
        offsets = tables->long_offsets[channel->ics.sampling_rate_index];
        position = offsets[channel->pulse.start_band];
        for (i = 0; i <= channel->pulse.last; i++) {
            position += channel->pulse.offsets[i];
        }
        if (position >= 1024) {
            return AAC_ERROR_MAX_SFB;
        }
    }
    error = aac_tns_read(buffer, channel, tables);
    if (error) {
        return error;
    }
    if (aac_get_bits(buffer, 1)) {
        return AAC_ERROR_GAIN_CONTROL;
    }
    error = aac_read_long_spectrum(buffer, channel, tables);
    return error;
}
