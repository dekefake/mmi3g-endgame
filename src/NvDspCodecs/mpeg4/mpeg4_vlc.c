#include "mpeg4dec.h"

int mpeg4_read_vlc(Mpeg4Bits *bits, unsigned short *table, int max_zeros, int suffix_length, int *env)
{
    unsigned code = mpeg4_show_bits(bits, 32);
    unsigned char zeros = _lmbd(1, code);
    unsigned entry = table[zeros * (1 << suffix_length)
                           + ((code >> (31 - zeros - suffix_length)) & (255 >> (8 - suffix_length)) & 255)];

    if (entry == 0 || zeros > max_zeros)
        mpeg4_longjmp(env, MPEG4_ERROR_VLC);
    mpeg4_skip_bits(bits, entry & 15, env);
    return (unsigned char)(entry >> 4);
}

unsigned short mpeg4_read_dc(Mpeg4Bits *bits, int *env, unsigned short (*table)[2], short *marker_error)
{
    unsigned code = mpeg4_show_bits(bits, 32);
    unsigned char zeros = _lmbd(1, code);
    unsigned char suffix = ((int)code >> (30 - zeros)) & 1;
    unsigned char entry;
    short value;

    if (zeros >= 12)
        mpeg4_longjmp(env, MPEG4_ERROR_DC);
    entry = table[zeros][suffix];
    if (!(entry & 15))
        mpeg4_longjmp(env, MPEG4_ERROR_DC);
    mpeg4_skip_bits(bits, entry & 15, env);
    entry = (entry >> 4) & 15;
    if (entry) {
        value = mpeg4_get_bits(bits, env, entry);
        if (entry > 8 && !mpeg4_get_bit(bits, env))
            *marker_error = 7;
        if (value >> (entry - 1) != 1)
            value = value - (1 << entry) + 1;
        return value;
    }
    return 0;
}

int mpeg4_resync_marker_follows(Mpeg4Bits *bits, int length)
{
    unsigned used = bits->position & 7;
    unsigned char left = 8 - used;

    if (mpeg4_show_bits(bits, left) == 255 >> (used + 1)) {
        unsigned position = bits->position;
        unsigned value;

        bits->position = position + left;
        value = mpeg4_show_bits(bits, length);
        bits->position = position;
        return value == 1;
    }
    return 0;
}
