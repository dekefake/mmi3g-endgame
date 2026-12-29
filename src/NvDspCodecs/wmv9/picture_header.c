#include "wmv9_core.h"

#define LONG_BFRACTION_FIRST 112

extern const int bfraction_long_num[14];
extern const int bfraction_long_den[14];
extern const int bfraction_short_num[7];
extern const int bfraction_short_den[7];
extern const int bfraction_scale_factor[8];

void set_bfraction(Wmv9Decoder *decoder, int code, int is_long)
{
    if (is_long != 0) {
        decoder->bfraction_numerator = bfraction_long_num[code - LONG_BFRACTION_FIRST];
        decoder->bfraction_denominator = bfraction_long_den[code - LONG_BFRACTION_FIRST];
    } else {
        decoder->bfraction_numerator = bfraction_short_num[code];
        decoder->bfraction_denominator = bfraction_short_den[code];
    }
    decoder->bfraction_scale = bfraction_scale_factor[decoder->bfraction_denominator - 1];
}
