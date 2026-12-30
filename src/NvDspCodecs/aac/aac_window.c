#include "aac_channel.h"

void aac_window(const int *in, const int *overlap, short *out, const short *window, short shift, short count, short stride)
{
    int i;
    int value;

    for (i = 0; i < count; i++) {
        value = _ssub(_mpylir(window[i], in[count + i]), _mpylir(window[2 * count - 1 - i], overlap[count - 1 - i]));
        value = _sadd(_sshvl(value, shift), 0x8000);
        out[i * stride] = value >> 16;
    }
    for (i = 0; i < count; i++) {
        value = _ssub(_mpylir(window[count + i], _ssub(0, in[2 * count - 1 - i])), _mpylir(window[count - 1 - i], overlap[i]));
        value = _sadd(_sshvl(value, shift), 0x8000);
        out[(count + i) * stride] = value >> 16;
    }
}

void aac_window_overlap(const int *in, const short *overlap, short *out, const short *window, short shift, short count, short stride)
{
    short i;
    int value;

    _nassert(((int)in & 7) == 0);
    _nassert(((int)overlap & 3) == 0);
    _nassert(((int)window & 3) == 0);
#pragma MUST_ITERATE(64,,64)
    for (i = 0; i < count; i++) {
        value = _ssub(_sshvl(_mpylir(window[i], in[count + i]), shift), _smpy(overlap[count - 1 - i], window[2 * count - 1 - i]));
        out[i * stride] = _sadd(_sshl(value, 1), 0x8000) >> 16;
        value = _ssub(_sshvl(_mpylir(window[2 * count - 1 - i], _ssub(0, in[count + i])), shift), _smpy(overlap[count - 1 - i], window[i]));
        out[(2 * count - 1 - i) * stride] = _sadd(_sshl(value, 1), 0x8000) >> 16;
    }
}
