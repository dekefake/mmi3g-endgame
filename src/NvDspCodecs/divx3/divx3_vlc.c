#include "divx3/divx3.h"

enum { DIVX3_VLC_ROOT_BITS = 6 };

int divx3_vlc_decode(Divx3Bits *bits, const unsigned *table)
{
    int count = DIVX3_VLC_ROOT_BITS;
    unsigned entry;

    for (;;) {
        entry = table[divx3_show_bits(bits, count)];
        if (!(entry & 0xffff0000))
            break;
        bits->position += count;
        table += entry & 0xffff;
        count = (int)entry >> 16;
    }
    bits->position += entry >> 10;
    return (unsigned char)entry;
}

int fn_809a7e64(Divx3Bits *bits, const unsigned *table)
{
    return divx3_vlc_decode(bits, table);
}

int fn_809a7e78(Divx3Bits *bits, const unsigned *table)
{
    int value = 0;

    if (!divx3_get_bit(bits))
        value = divx3_vlc_decode(bits, table);
    return value;
}

int divx3_read_motion_vector(Divx3Bits *bits, const Divx3Vlc *vlc, Divx3MotionVector *vector)
{
    unsigned code, entry, leaf;
    unsigned short length, x, y;

    code = divx3_show_bits(bits, 32);
    entry = vlc->entries[code >> vlc->shift];
    do {
        if (entry == 0xffffffff)
            return 8;
        leaf = entry >> 31;
        length = entry >> 24 & 127;
        x = entry >> 16 & 255;
        y = entry;
        if (leaf) {
            bits->position += length;
            y >>= 1;
            if (y == 0 && x == 0) {
                x = divx3_get_bits(bits, 6);
                y = divx3_get_bits(bits, 6);
            }
            vector->x += x - 32;
            vector->y += y - 32;
        } else {
            code <<= length;
            entry = vlc->entries[y + (code >> x)];
        }
    } while (!leaf);
    return 0;
}
