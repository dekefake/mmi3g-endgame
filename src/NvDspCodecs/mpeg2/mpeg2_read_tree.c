#include "mpeg2_decoder.h"

int mpeg2_read_tree(Mpeg2Bits *bits, const signed char *tree, unsigned char length, Mpeg2Decoder *decoder)
{
    unsigned short word = mpeg2_show_bits(bits, length);
    unsigned char remaining = length;
    signed char node = 0;

    do {
        node = tree[((word >> (remaining - 1)) & 1) + node * 2];
        if (!node)
            mpeg2_longjmp(decoder->slice_jump_buffer, 5);
        remaining--;
    } while (node > 0);
    mpeg2_skip_bits(bits, (unsigned char)(length - remaining), decoder->slice_jump_buffer);
    return node;
}
