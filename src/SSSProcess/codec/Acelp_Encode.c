/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

int Acelp_EncodeFrame(AcelpEncoder *state, unsigned short *index) __asm__("FUN_081144a0");
unsigned char *Pack_BigEndian(int value, int size, unsigned char *p) __asm__("FUN_08112aca");
int Acelp_Encode(AcelpEncoderStream *stream) __asm__("FUN_08112b10");

int Acelp_Encode(AcelpEncoderStream *stream)
{
    unsigned short index[29];
    AcelpEncoder *state;
    unsigned char *p;
    int result;

    if (stream == 0)
        return -2;
    state = stream->state;
    if (state == 0)
        return -2;
    if (stream->input == 0)
        return -2;
    p = stream->output;
    if (p == 0)
        return -2;
    if (state->lsfTable[0] == 0 || state->lsfTable[1] == 0 || state->lsfTable[2] == 0)
        return -3;
    state->flags = 0;
    result = Acelp_EncodeFrame(state, index);
    p = Pack_BigEndian(((index[0] << 6 | index[1]) << 9) | index[3], 3, p);
    p = Pack_BigEndian(index[2] << 6 | index[10], 2, p);
    p = Pack_BigEndian(index[4] << 6 | index[12], 2, p);
    p = Pack_BigEndian(index[9] << 8 | index[11], 2, p);
    p = Pack_BigEndian(((index[5] << 4 | index[6]) << 4 | index[7]) << 4 | index[8], 2, p);
    p = Pack_BigEndian(index[21], 2, p);
    p = Pack_BigEndian(index[22], 2, p);
    p = Pack_BigEndian(index[23], 2, p);
    p = Pack_BigEndian(index[24], 2, p);
    p = Pack_BigEndian(index[25], 2, p);
    p = Pack_BigEndian(index[26], 2, p);
    p = Pack_BigEndian(index[27], 2, p);
    p = Pack_BigEndian(index[28], 2, p);
    p = Pack_BigEndian(((index[13] << 4 | index[14]) << 4 | index[15]) << 4 | index[16], 2, p);
    p = Pack_BigEndian(((index[17] << 4 | index[18]) << 4 | index[19]) << 4 | index[20], 2, p);
    return result;
}
