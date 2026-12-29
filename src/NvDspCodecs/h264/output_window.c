#include "h264_output.h"

void h264bp_init_output_window(H264Decoder *decoder, const BatchWindow *batch, OutputWindow *window, int copy, int scaled)
{
    window->planes[0] = decoder->display.output_frame.luma;
    window->planes[1] = decoder->display.output_frame.cb;
    window->planes[2] = decoder->display.output_frame.cr;
    window->output_width = decoder->display_width;
    window->max_width = decoder->display.output_frame.luma_stride;
    window->mode = batch->mode;
    window->target[0] = window->planes[0];
    window->target[1] = window->planes[1];
    window->target[2] = window->planes[2];
    window->luma_stride = decoder->luma_stride;
    window->luma_rows = decoder->luma_rows;
    window->scaled = scaled;
    window->columns = batch->columns;
    window->rows = batch->rows;
    window->unknown_34 = 0;
    window->chroma_stride = decoder->chroma_stride;
    window->chroma_rows = decoder->chroma_rows;
    window->width_in_mbs = decoder->width_in_mbs;
    window->height_in_mbs = decoder->height_in_mbs;
    window->output_height = decoder->display_height;
    window->unknown_6a = decoder->output_format;
    if (copy) {
        const FrameState *frame = decoder->display.ready_frame;

        window->copy[0] = frame->luma;
        window->copy[1] = frame->cb;
        window->copy[2] = frame->cr;
    }
    if (window->max_width < window->output_width)
        window->output_width = window->max_width;
    window->start_x = decoder->luma_crop_offset % decoder->luma_stride;
    window->start_y = decoder->luma_crop_offset / decoder->luma_stride;
    window->left = window->start_x;
    window->top = window->start_y;
    window->right = window->left + window->output_width;
    window->bottom = window->top + window->output_height;
    window->unknown_58 = 0;
    window->unknown_5a = 0;
    if (window->rows * 16 + window->left + 4 < window->width_in_mbs * 16)
        window->first_batch = (window->left + 4) / (window->columns * 16);
    else
        window->first_batch = (window->width_in_mbs - 1) / window->columns;
    if (window->rows * 16 + window->right + 4 < window->width_in_mbs * 16)
        window->last_batch = (window->right + 4) / (window->columns * 16);
    else
        window->last_batch = (window->width_in_mbs - 1) / window->columns;
    window->dma[0] = decoder->dma[1];
    window->dma[1] = decoder->dma[25];
    window->dma[2] = decoder->dma[26];
    if (window->top + 20 < window->height_in_mbs * 16)
        window->first_mb_y = (window->top + 4) >> 4;
    else
        window->first_mb_y = window->height_in_mbs - 1;
    if (window->bottom + 20 < window->height_in_mbs * 16)
        window->last_mb_y = (window->bottom + 4) >> 4;
    else
        window->last_mb_y = window->height_in_mbs - 1;
    window->whole = window->top == 0 && window->left == 0 && window->right == window->width_in_mbs * 16 &&
                    window->bottom == window->height_in_mbs * 16;
    window->lines[0] = decoder->output_lines[0];
    window->lines[1] = decoder->output_lines[1];
    window->lines[2] = decoder->output_lines[2];
    window->lines[3] = decoder->output_lines[3];
    window->lines[4] = decoder->output_lines[4];
    window->lines[5] = decoder->output_lines[5];
    window->lines[6] = decoder->output_lines[6];
    window->lines[7] = decoder->output_lines[7];
    window->lines[8] = decoder->output_lines[8];
}

void h264bp_copy_row_pairs(const unsigned char *source, unsigned char *target, unsigned columns, int rows, int source_stride)
{
    int skip = source_stride - columns;
    unsigned short row = 0;
    unsigned i;

    for (; rows; rows--) {
        for (i = columns; i; i--)
            *target++ = *source++;
        source += skip;
        if ((row & 1) == 0)
            target += columns * 2;
        row++;
    }
}

void h264bp_copy_from_picture(const unsigned char *source, unsigned char *target, int width, int height, int source_stride)
{
    int skip = source_stride - width;
    int i;

    for (; height; height--) {
        for (i = width; i; i--)
            *target++ = *source++;
        source += skip;
    }
}

void h264bp_copy_to_picture(const unsigned char *source, unsigned char *target, int width, int height, int target_stride)
{
    int skip = target_stride - width;
    int i;

    for (; height; height--) {
        for (i = width; i; i--)
            *target++ = *source++;
        target += skip;
    }
}
