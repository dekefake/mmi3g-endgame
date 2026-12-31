#include "h264_output.h"

void fn_8092b040(const BatchWindow *window, const H264Decoder *decoder, int full, int list)
{
    unsigned *source_cb;
    unsigned *source;
    unsigned char j;
    unsigned char columns;
    unsigned *target_cb;
    unsigned short luma_width;
    unsigned *target;
    unsigned *source_cr;
    unsigned *target_cr;
    unsigned char chroma_columns;
    int i;
    unsigned short chroma_width;
    unsigned short luma_stride;
    unsigned short chroma_stride;

    chroma_stride = window->step[3] >> 2;
    luma_stride = window->step[1] >> 2;
    source = decoder->top_y[list] + 16 * luma_stride;
    source_cb = decoder->top_cb[list] + 8 * chroma_stride;
    luma_width = window->step[0] >> 2;
    chroma_width = window->step[2] >> 2;
    source_cr = decoder->top_cr[list] + 8 * chroma_stride;
    columns = 1;
    chroma_columns = 1;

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
