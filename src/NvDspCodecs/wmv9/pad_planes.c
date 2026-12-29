#include "wmv9_core.h"

typedef void PadPlane(int plane, int border_x, int border_y, unsigned width, unsigned stride, unsigned height, int unknown);

extern PadPlane fn_807164c0, fn_80716280;

void pad_planes(Wmv9Decoder *restrict decoder, int y, int u, int v, int mode)
{
    int *unknown = decoder->unknown_4424;
    PadPlane *pad;
    int field = decoder->frame_coding == 2;
    unsigned width, height, stride;

    width = decoder->width;
    height = decoder->height << field;
    stride = (unsigned)decoder->stride >> field;

    if (mode == 1 || mode == 2)
        pad = fn_807164c0;
    else
        pad = fn_80716280;

    pad(y, 32, 40, width, stride, height, *unknown);
    width >>= 1;
    stride >>= 1;
    height >>= 1;
    pad(u, 16, 20, width, stride, height, *unknown);
    pad(v, 16, 20, width, stride, height, *unknown);
}
