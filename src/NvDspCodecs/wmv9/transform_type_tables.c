#include "wmv9_core.h"

#define HIGH_RATE_LIMIT 5
#define MEDIUM_RATE_LIMIT 13

typedef struct {
    char unknown_0[28];
    const void *transform_type;
    const void *subblock_pattern;
    char unknown_36;
} Wmv9TransformTables;

extern const unsigned char ttblk_high_rate_vlc[], ttblk_med_rate_vlc[], ttblk_low_rate_vlc[];
extern const unsigned char subblkpat_high_rate_vlc[], subblkpat_med_rate_vlc[], subblkpat_low_rate_vlc[];

void select_transform_type_vlc(Wmv9Decoder *decoder, int quantizer)
{
    Wmv9VlcSet *set = decoder->vlc_set;

    if (quantizer < HIGH_RATE_LIMIT)
        decoder->transform_type_vlc = &set->transform_type_high_rate;
    else if (quantizer < MEDIUM_RATE_LIMIT)
        decoder->transform_type_vlc = &set->transform_type_medium_rate;
    else
        decoder->transform_type_vlc = &set->transform_type_low_rate;
}

void select_transform_tables(Wmv9TransformTables *tables, int quantizer)
{
    if (quantizer < HIGH_RATE_LIMIT) {
        tables->transform_type = ttblk_high_rate_vlc;
        tables->subblock_pattern = subblkpat_high_rate_vlc;
        tables->unknown_36 = 86;
    } else if (quantizer < MEDIUM_RATE_LIMIT) {
        tables->transform_type = ttblk_med_rate_vlc;
        tables->subblock_pattern = subblkpat_med_rate_vlc;
        tables->unknown_36 = 69;
    } else {
        tables->transform_type = ttblk_low_rate_vlc;
        tables->subblock_pattern = subblkpat_low_rate_vlc;
        tables->unknown_36 = 69;
    }
}
