#define H264_MAIN
#include "../h264/h264_output.h"
#include "h264mp_types.h"

void *memcpy(void *dst, const void *src, unsigned n);

void h264mp_set_bottom_part(WindowPart *part, OutputWindow *window, unsigned short batch, int mb_y, int columns)
{
    part->height = window->bottom - mb_y * 16 + 4;
    part->y = 0;
    part->luma_x = 0;
    part->chroma_x = 0;
    if (window->right >= (batch + 1) * window->columns * 16) {
        part->luma_width = columns * 16 + 4;
        part->chroma_width = columns * 8 + 4;
    } else {
        part->luma_width = columns * 16;
        part->chroma_width = part->luma_width >> 1;
        part->last_luma = 1;
        part->last_chroma = 1;
    }
    part->copy_luma = 1;
    part->copy_chroma = 1;
    part->luma_step = columns * 16;
    part->chroma_step = columns * 8;
}

void h264mp_init_output_window(H264Decoder *decoder, const BatchWindow *batch, OutputWindow *window, int copy, int scaled)
{
    window->planes[0] = decoder->display->output_frame.luma;
    window->planes[1] = decoder->display->output_frame.cb;
    window->planes[2] = decoder->display->output_frame.cr;
    window->output_width = decoder->display_width;
    window->max_width = decoder->display->output_frame.luma_stride;
    window->mode = batch->mode;
    window->target[0] = window->planes[0];
    window->target[1] = window->planes[1];
    window->target[2] = window->planes[2];
    window->luma_stride = decoder->luma_stride;
    window->luma_rows = decoder->luma_rows;
    window->scaled = scaled;
    window->columns = batch->columns;
    window->rows = batch->rows;
    window->chroma_pending = 0;
    window->chroma_stride = decoder->chroma_stride;
    window->chroma_rows = decoder->chroma_rows;
    window->width_in_mbs = decoder->width_in_mbs;
    window->height_in_mbs = decoder->height_in_mbs;
    window->output_height = decoder->display_height;
}

void h264mp_copy_row_pairs(const unsigned char *source, unsigned char *target, int width, int height, int source_stride)
{
    unsigned short row = 0;
    int i;

    for (; height; height--) {
        for (i = width; i; i--)
            *target++ = *source++;
        source += source_stride - width;
        if (row & 1)
            target += width * 2;
        row++;
    }
}

void h264mp_copy_from_picture(const unsigned char *source, unsigned char *target, unsigned width, int height, int source_stride)
{
    for (; height; height--) {
        memcpy(target, source, width);
        target += width;
        source += source_stride;
    }
}

void h264mp_copy_to_picture(const unsigned char *source, unsigned char *target, int width, int height, int target_stride)
{
    int i;

    for (; height; height--) {
        for (i = width; i; i--)
            *target++ = *source++;
        target += target_stride - width;
    }
}
