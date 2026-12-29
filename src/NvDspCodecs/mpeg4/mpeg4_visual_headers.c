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

int mpeg4_skip_vol_start_code(Mpeg4Bits *bits, int *env)
{
    if ((mpeg4_show_bits(bits, 32) & ~15) == 0x120) {
        mpeg4_skip_bits(bits, 32, env);
        mpeg4_get_bits(bits, env, 9);
        return 0;
    }
    return MPEG4_NO_VOL_START_CODE;
}
