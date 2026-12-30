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
