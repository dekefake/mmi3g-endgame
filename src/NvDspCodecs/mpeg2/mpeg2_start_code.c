#include "mpeg2_decoder.h"

void mpeg2_read_sequence_end(Mpeg2Bits *bits, void *jump_buffer, signed char *error)
{
    if (bits->position & 7) {
        if (mpeg2_get_bits(bits, 8 - (bits->position & 7), jump_buffer))
            *error = 35;
    }
    while (bits->position < bits->size) {
        if ((unsigned char)mpeg2_show_bits(bits, 8)) {
            if (mpeg2_show_bits(bits, 16) == SEQUENCE_END_CODE) {
                bits->position -= 16;
                break;
            }
            mpeg2_skip_bits(bits, 8, jump_buffer);
            *error = 35;
        } else {
            mpeg2_skip_bits(bits, 8, jump_buffer);
        }
    }
}

void mpeg2_next_start_code(Mpeg2Bits *bits, void *jump_buffer, signed char *error)
{
    if (bits->position & 7) {
        if (mpeg2_get_bits(bits, 8 - (bits->position & 7), jump_buffer))
            *error = 35;
    }
    while (mpeg2_show_bits(bits, 24) != 1 && bits->position < bits->size) {
        if (mpeg2_get_bits(bits, 8, jump_buffer))
            *error = 35;
    }
}
