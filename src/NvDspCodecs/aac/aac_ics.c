#include "aac_ics.h"

enum { AAC_ERROR_PREDICTION = -26622, AAC_ERROR_MAX_SFB = -26615 };

typedef struct {
    short sampling_rate_index;
    short unknown_2;
    int unknown_4;
    char channel_configuration;
} AacStreamInfo;

int aac_is_long_block(const AacIcsInfo *ics)
{
    return ics->window_sequence != AAC_EIGHT_SHORT;
}

void aac_ics_init(AacIcsInfo *ics, const void *stream)
{
    const AacStreamInfo *info = stream;

    ics->valid = 0;
    ics->sfb_count = 0;
    ics->sampling_rate_index = info->sampling_rate_index;
    ics->channel_configuration = info->channel_configuration;
}

int aac_ics_read(AacBitBuffer *buffer, AacIcsInfo *ics, const AacTables *tables)
{
    int value;
    int i;

    value = aac_get_bits(buffer, 4);
    ics->reserved = (value >> 3) & 1;
    ics->window_sequence = (value >> 1) & 3;
    ics->window_shape = value & 1;

    if (ics->window_sequence != AAC_EIGHT_SHORT) {
        ics->sfb_count = tables->section->rates[ics->sampling_rate_index].long_sfb_count;
        value = aac_get_bits(buffer, 7);
        ics->max_sfb = (value >> 1) & 63;
        if (ics->max_sfb > ics->sfb_count) {
            return AAC_ERROR_MAX_SFB;
        }
        if (value & 1) {
            return AAC_ERROR_PREDICTION;
        }
        ics->window_groups = 1;
        ics->group_length[0] = 1;
    } else {
        ics->sfb_count = tables->section->rates[ics->sampling_rate_index].short_sfb_count;
        value = aac_get_bits(buffer, 11);
        ics->max_sfb = (value >> 7) & 15;
        if (ics->max_sfb > ics->sfb_count) {
            return AAC_ERROR_MAX_SFB;
        }
        ics->scale_factor_grouping = value & 127;
        ics->window_groups = 0;
        for (i = 0; i < AAC_WINDOWS - 1; i++) {
            ics->group_length[i] = 1;
            if (ics->scale_factor_grouping & (1 << (AAC_WINDOWS - 2 - i))) {
                ics->group_length[ics->window_groups]++;
            } else {
                ics->window_groups++;
            }
        }
        ics->group_length[AAC_WINDOWS - 1] = 1;
        ics->window_groups++;
    }
    ics->valid = 1;
    return 0;
}

int aac_windows_per_frame(const AacIcsInfo *ics)
{
    return ics->window_sequence == AAC_EIGHT_SHORT ? AAC_WINDOWS : 1;
}

int aac_window_shape(const AacIcsInfo *ics)
{
    return ics->window_shape;
}

int aac_window_groups(const AacIcsInfo *ics)
{
    return ics->window_groups;
}

const short *aac_group_lengths(const AacIcsInfo *ics)
{
    return ics->group_length;
}

int aac_group_length(const AacIcsInfo *ics, short group)
{
    return ics->group_length[group];
}

int aac_max_sfb(const AacIcsInfo *ics)
{
    return ics->max_sfb;
}

int aac_sfb_count(const AacIcsInfo *ics)
{
    return ics->sfb_count;
}

const short *aac_sfb_offsets(const AacIcsInfo *ics, const AacTables *tables)
{
    if (ics->window_sequence != AAC_EIGHT_SHORT) {
        return tables->long_offsets[ics->sampling_rate_index];
    }
    return tables->short_offsets[ics->sampling_rate_index];
}

int aac_tns_max_bands(const AacIcsInfo *ics, const AacTables *tables)
{
    return tables->decode->tns_max_bands[ics->sampling_rate_index][0][ics->window_sequence == AAC_EIGHT_SHORT];
}
