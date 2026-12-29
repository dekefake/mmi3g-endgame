#include "h264_bitstream.h"
#include "h264_decoder.h"

int h264bp_cavlc_intra_4x4_modes(H264Decoder *decoder, unsigned char *use_predicted, unsigned char *modes)
{
    Bitstream *bits = decoder->bits;
    unsigned char flag;
    int i;

    for (i = 16; i > 0; i--) {
        flag = h264bp_read_bit(bits);
        *use_predicted = flag;
        use_predicted++;
        if (!flag)
            *modes = h264bp_read_bits(bits, 3);
        modes++;
    }
    return 0;
}
