#include "mpeg4dec.h"

void mpeg4_parse_video_signal_type(Mpeg4Bits *bits, int *env)
{
    if (mpeg4_get_bit(bits, env)) {
        unsigned char signal = mpeg4_get_bits(bits, env, 5);
        unsigned char format = signal >> 2;

        if (format) {
            mpeg4_get_bits(bits, env, 8);
            mpeg4_get_bits(bits, env, 8);
            mpeg4_get_bits(bits, env, 8);
        }
    }
}

void mpeg4_skip_user_data(Mpeg4Bits *bits, int *env)
{
    mpeg4_get_bits(bits, env, 32);
    while (mpeg4_show_bits(bits, 24) != 1)
        mpeg4_get_bits(bits, env, 8);
}
