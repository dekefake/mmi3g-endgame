#include "wmv9_core.h"

extern void *memcpy(void *to, const void *from, unsigned size);

void swap_field_references(Wmv9Decoder *decoder)
{
    Wmv9Frame *frame = decoder->first_field_reference;

    decoder->first_field_reference = decoder->second_field_reference;
    decoder->second_field_reference = frame;

    frame = decoder->first_field_reference;
    decoder->first_reference_y = frame->y;
    decoder->first_reference_u = frame->u;
    decoder->first_reference_v = frame->v;

    frame = decoder->second_field_reference;
    decoder->second_reference_y = frame->y;
    decoder->second_reference_u = frame->u;
    decoder->second_reference_v = frame->v;
}

void copy_reference(Wmv9Decoder *decoder)
{
    if (!decoder->planes_copied && !decoder->unknown_1545) {
        decoder->planes_copied = 1;
        memcpy((void *)decoder->second_reference_y, (void *)decoder->reference_y, decoder->stride * decoder->lines);
        memcpy((void *)decoder->second_reference_u, (void *)decoder->reference_u, (decoder->stride * decoder->lines) >> 2);
        memcpy((void *)decoder->second_reference_v, (void *)decoder->reference_v, (decoder->stride * decoder->lines) >> 2);
    }
}
