#include "h264_output.h"

void h264bp_set_top_part(WindowPart *part, OutputWindow *window, unsigned short batch, int mb_y, int columns)
{
    part->y = window->top - mb_y * 16 + (mb_y ? 4 : 0);
    if ((batch + 1) * window->columns * 16 <= window->right) {
        part->luma_width = columns * 16 + 4;
        part->chroma_width = columns * 8 + 4;
    } else {
        part->luma_width = columns * 16;
        part->chroma_width = part->luma_width >> 1;
        part->last_luma = 1;
        part->last_chroma = 1;
    }
    part->height = mb_y * 16 - window->top + 12;
    part->luma_x = 0;
    part->chroma_x = 0;
    part->copy_luma = 1;
    part->copy_chroma = 1;
    part->luma_step = columns * 16;
    part->chroma_step = columns * 8;
    if (window->chroma_pending == 1) {
        window->chroma_pending = 0;
        part->chroma_x = (window->left >> 1) - batch * (window->columns * 8) + 4;
        part->chroma_width = part->chroma_width - part->chroma_x;
        part->chroma_step = part->chroma_width;
    }
}

void h264bp_set_middle_part(WindowPart *part, OutputWindow *window, unsigned short batch, int mb_y, unsigned char columns)
{
    if (window->right >= (batch + 1) * window->columns * 16) {
        part->luma_width = columns * 16 + 4;
        part->height = 16;
        part->chroma_width = columns * 8 + 4;
    } else {
        part->height = 16;
        part->y = 0;
        part->luma_width = columns * 16;
        part->luma_x = 0;
        part->chroma_x = 0;
        part->last_luma = 1;
        part->chroma_width = columns * 8;
        part->last_chroma = 1;
    }
    part->copy_luma = 1;
    part->copy_chroma = 1;
    part->luma_step = columns * 16;
    part->chroma_step = columns * 8;
    if (window->chroma_pending == 1) {
        part->y = 0;
        part->last_chroma = 1;
        part->chroma_x = (window->left >> 1) + (4 - batch * (window->columns * 8));
        window->chroma_pending = 0;
        part->chroma_width = columns * 8 - part->chroma_x;
        part->chroma_step = part->chroma_width;
    }
}

void h264bp_set_right_part(WindowPart *part, OutputWindow *window, unsigned short batch, int mb_y)
{
    if (window->first_mb_y != mb_y)
        part->y = 0;
    else
        part->y = window->top - mb_y * 16 + (mb_y ? 4 : 0);
    part->luma_x = 0;
    part->chroma_x = 0;
    part->luma_width = window->right - batch * window->columns * 16 + 4;
    if (window->first_mb_y == mb_y)
        part->height = mb_y * 16 - window->top + 12;
    else if (window->last_mb_y == mb_y)
        part->height = window->bottom - mb_y * 16 + 4;
    else
        part->height = 16;
    part->chroma_width = (window->right >> 1) - batch * window->columns * 8 + 4;
    part->copy_luma = 1;
    part->copy_chroma = 1;
    part->luma_step = part->luma_width;
    part->chroma_step = part->chroma_width;
    if (window->right != window->width_in_mbs * 16) {
        part->last_luma = 1;
        part->last_chroma = 1;
    }
    if (window->chroma_pending == 1) {
        part->last_chroma = 1;
        part->chroma_x = (window->left >> 1) - batch * window->columns * 8 + 4;
        part->chroma_width = part->chroma_width - part->chroma_x;
        part->chroma_step = part->chroma_width;
        window->chroma_pending = 0;
    }
}

void h264bp_set_left_part(WindowPart *part, OutputWindow *window, unsigned short batch, int mb_y, int columns, int extra)
{
    if (mb_y == window->first_mb_y)
        part->y = window->top - mb_y * 16 + (mb_y ? 4 : 0);
    else
        part->y = 0;
    part->luma_x = window->left - batch * window->columns * 16 + 4;
    part->chroma_x = (window->left >> 1) - batch * window->columns * 8 + 4;
    if (batch == window->last_batch) {
        part->luma_width = window->right - window->left;
        part->chroma_width = (window->right >> 1) - (window->left >> 1);
        part->copy_chroma = 1;
        part->last_chroma = 1;
    } else {
        part->luma_width = columns * 16 - part->luma_x + extra * 4;
        if (columns * 8 + extra * 4 > part->chroma_x) {
            part->chroma_width = columns * 8 - part->chroma_x + extra * 4;
            part->copy_chroma = 1;
            part->last_chroma = 1;
        } else {
            part->copy_chroma = 0;
            part->last_chroma = 0;
            window->chroma_pending = 1;
        }
    }
    if (mb_y == window->first_mb_y)
        part->height = mb_y * 16 - window->top + 12;
    else if (window->last_mb_y == mb_y)
        part->height = window->bottom - mb_y * 16 + 4;
    else
        part->height = 16;
    part->copy_luma = 1;
    part->last_luma = 1;
    part->luma_step = part->luma_width;
    part->chroma_step = part->chroma_width;
    if (window->left == 0 && columns * 16 + 4 <= window->last_batch) {
        part->last_chroma = 0;
        part->last_luma = 0;
        part->luma_width = columns * 16 + 4;
        part->chroma_width = columns * 8 + 4;
        part->luma_x = 4;
        part->chroma_x = 4;
    }
}

void h264bp_set_bottom_part(WindowPart *part, OutputWindow *window, unsigned short batch, int mb_y, int columns)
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
    if (window->chroma_pending == 1) {
        window->chroma_pending = 0;
        part->chroma_x = (window->left >> 1) - batch * window->columns * 8 + 4;
        part->chroma_width = part->chroma_width - part->chroma_x;
        part->chroma_step = part->chroma_width;
    }
}

void h264bp_init_output_window(H264Decoder *decoder, const BatchWindow *batch, OutputWindow *window, int copy, int scaled)
{
    window->planes[0] = decoder->display.output_frame.luma;
    window->planes[1] = decoder->display.output_frame.cb;
    window->planes[2] = decoder->display.output_frame.cr;
    window->output_width = decoder->display_width;
    window->max_width = decoder->display.output_frame.luma_stride;
    window->mode = batch->mode;
    window->target_y = window->planes[0];
    window->target_cb = window->planes[1];
    window->target_cr = window->planes[2];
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
    window->output_format = decoder->output_format;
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
    window->luma_position = 0;
    window->chroma_position = 0;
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

void h264bp_copy_row_pairs(const unsigned char *source, unsigned char *target, unsigned short columns, unsigned short rows, unsigned short source_stride)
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
