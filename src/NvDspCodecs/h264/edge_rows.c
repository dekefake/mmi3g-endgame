#include "h264_output.h"

void fn_8092b040(const BatchWindow *window, const H264Decoder *decoder, int full, int list)
{
    unsigned luma_size = _shru2(*(const unsigned *)&window->step[0], 2);
    unsigned chroma_size = _shru2(*(const unsigned *)&window->step[2], 2);
    unsigned short chroma_stride = chroma_size >> 16;
    unsigned short luma_stride = luma_size >> 16;
    unsigned *source = decoder->top_y[list] + 16 * luma_stride;
    unsigned *source_cb = decoder->top_cb[list] + 8 * chroma_stride;
    unsigned char columns = 1;
    unsigned char j;
    unsigned *target_cb;
    unsigned *target;
    unsigned char chroma_columns = 1;
    unsigned short luma_width = _ext(luma_size, 16, 16) & 0xffff;
    unsigned short chroma_width = _ext(chroma_size, 16, 16) & 0xffff;
    unsigned *source_cr = decoder->top_cr[list] + 8 * chroma_stride;
    unsigned *target_cr;
    int i;

    if (window->mode) {
        columns = window->step[0] >> 2;
        chroma_columns = window->step[2] >> 2;
        target = decoder->top_y[1 - list];
        target_cb = decoder->top_cb[1 - list];
        target_cr = decoder->top_cr[1 - list];
    } else {
        target = window->edge_luma[1 - list];
        target_cb = window->edge_cb[1 - list];
        target_cr = window->edge_cr[1 - list];
    }
    if (!full) {
        source -= 4 * luma_stride;
        source_cb -= 2 * chroma_stride;
        source_cr -= 2 * chroma_stride;
    }
    for (i = 4; i; i--) {
        for (j = 0; j < columns; j++)
            target[j] = source[j];
        source += luma_stride;
        target += luma_width;
    }
    for (i = 2; i; i--) {
        for (j = 0; j < chroma_columns; j++) {
            target_cb[j] = source_cb[j];
            target_cr[j] = source_cr[j];
        }
        source_cb += chroma_stride;
        target_cb += chroma_width;
        source_cr += chroma_stride;
        target_cr += chroma_width;
    }
}
