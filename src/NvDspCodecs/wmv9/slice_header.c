#include "wmv9_bits.h"

#define PROFILE_ADVANCED 3
#define SLICE_ROW_BITS 9

extern int read_picture_header(Wmv9Decoder *decoder);
extern void set_picture_size(Wmv9Decoder *decoder, int coding);

int read_slice_header(Wmv9Decoder *decoder)
{
    if (!decoder || decoder->profile != PROFILE_ADVANCED)
        return 1;

    decoder->slice_row = get_bits(decoder->bits, SLICE_ROW_BITS);
    if (decoder->frame_coding == FRAME_FIELDS && decoder->top_field_first) {
        if (decoder->slice_row - decoder->mb_height != decoder->expected_slice_row)
            return 1;
    } else {
        if (decoder->slice_row != decoder->expected_slice_row)
            return 1;
    }

    decoder->has_picture_header = get_bits(decoder->bits, 1);
    if (decoder->has_picture_header) {
        if (decoder->frame_coding == FRAME_FIELDS)
            set_picture_size(decoder, FRAME_PROGRESSIVE);
        read_picture_header(decoder);
        if (decoder->frame_coding == FRAME_FIELDS)
            set_picture_size(decoder, FRAME_FIELDS);
    }
    return 0;
}
