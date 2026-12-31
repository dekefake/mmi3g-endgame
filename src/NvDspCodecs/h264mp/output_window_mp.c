#define H264_MAIN
#include "../h264/h264_output.h"
#include "h264mp_types.h"

void *memcpy(void *dst, const void *src, unsigned n);

typedef struct {
    unsigned short rows;
    unsigned short columns;
    unsigned short first_batch;
    unsigned short first_mb_y;
    unsigned short last_mb_y;
    unsigned char whole;
    unsigned char scaled;
    unsigned short last_batch;
    unsigned char unknown_0e[38];
    unsigned char chroma_pending;
    unsigned char unknown_35[27];
    unsigned short left;
    unsigned short right;
    unsigned short top;
    unsigned short bottom;
    unsigned short margin_y;
    unsigned short margin_x;
    unsigned short chroma_margin_x;
    unsigned char unknown_5e[12];
    unsigned short width_in_mbs;
    unsigned char unknown_6c[56];
    unsigned char mb_height;
} MainOutputWindow;

void h264mp_set_top_part(WindowPart *part, MainOutputWindow *window, unsigned short batch, int mb_y, int columns)
{
    part->y = window->top - mb_y * 16 + (mb_y != 0) * window->margin_y;
    if (window->right >= (batch + 1) * window->columns * 16) {
        part->luma_width = columns * 16 + window->margin_x;
        part->chroma_width = columns * 8 + window->margin_x;
    } else {
        part->luma_width = columns * 16;
        part->chroma_width = part->luma_width >> 1;
        part->last_luma = 1;
        part->last_chroma = 1;
    }
    part->height = window->mb_height - window->top + mb_y * 16 - window->margin_y;
    part->luma_x = 0;
    part->chroma_x = 0;
    part->copy_luma = 1;
    part->copy_chroma = 1;
    part->luma_step = columns * 16;
    part->chroma_step = columns * 8;
    if (window->chroma_pending == 1) {
        part->chroma_x = (window->left >> 1) - batch * (window->columns * 8) + window->margin_x;
        window->chroma_pending = 0;
        part->chroma_width = part->chroma_width - part->chroma_x;
        part->chroma_step = part->chroma_width;
    }
}

void h264mp_set_middle_part(WindowPart *part, MainOutputWindow *window, unsigned short batch, int mb_y, int columns)
{
    if (window->right >= (batch + 1) * window->columns * 16) {
        part->luma_width = columns * 16 + window->margin_x;
        part->chroma_width = columns * 8 + window->margin_x;
        part->height = window->mb_height;
    } else {
        part->luma_width = columns * 16;
        part->chroma_width = columns * 8;
        part->y = 0;
        part->luma_x = 0;
        part->chroma_x = 0;
        part->height = window->mb_height;
        part->last_luma = 1;
        part->last_chroma = 1;
    }
    part->luma_step = columns * 16;
    part->copy_luma = 1;
    part->copy_chroma = 1;
    part->chroma_step = columns * 8;
    if (window->chroma_pending == 1) {
        part->y = 0;
        part->last_chroma = 1;
        part->chroma_x = (window->left >> 1) - batch * (window->columns * 8) + window->margin_x;
        window->chroma_pending = 0;
        part->chroma_width = columns * 8 - part->chroma_x;
        part->chroma_step = part->chroma_width;
    }
}

void h264mp_set_right_part(WindowPart *part, MainOutputWindow *window, unsigned short batch, int mb_y)
{
    if (window->first_mb_y == mb_y)
        part->y = window->top - mb_y * 16 + (mb_y != 0) * window->margin_y;
    else
        part->y = 0;
    part->luma_x = 0;
    part->chroma_x = 0;
    part->luma_width = window->right - batch * window->columns * 16 + window->margin_x;
    if (window->first_mb_y == mb_y)
        part->height = window->mb_height - window->top + mb_y * 16 - window->margin_y;
    else if (window->last_mb_y == mb_y)
        part->height = window->bottom - mb_y * 16 + window->margin_y;
    else
        part->height = window->mb_height;
    part->chroma_width = (window->right >> 1) - batch * window->columns * 8 + window->chroma_margin_x;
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
        part->chroma_x = (window->left >> 1) - batch * window->columns * 8 + window->margin_x;
        part->chroma_width = part->chroma_width - part->chroma_x;
        part->chroma_step = part->chroma_width;
        window->chroma_pending = 0;
    }
}

void h264mp_set_left_part(WindowPart *part, MainOutputWindow *window, unsigned short batch, int mb_y, int columns, unsigned short extra)
{
    if (mb_y == window->first_mb_y)
        part->y = window->top - mb_y * 16 + (mb_y != 0) * window->margin_y;
    else
        part->y = 0;
    part->luma_x = window->left - batch * window->columns * 16 + window->margin_x;
    part->chroma_x = (window->left >> 1) - batch * window->columns * 8 + window->chroma_margin_x;
    if (batch == window->last_batch) {
        part->luma_width = window->right - window->left;
        part->chroma_width = (window->right >> 1) - (window->left >> 1);
        part->copy_chroma = 1;
        part->last_chroma = 1;
    } else {
        part->luma_width = columns * 16 - part->luma_x + extra * window->margin_x;
        if (columns * 8 + extra * window->chroma_margin_x > part->chroma_x) {
            part->chroma_width = columns * 8 - part->chroma_x + extra * window->chroma_margin_x;
            part->copy_chroma = 1;
            part->last_chroma = 1;
        } else {
            part->copy_chroma = 0;
            part->last_chroma = 0;
            window->chroma_pending = 1;
        }
    }
    if (mb_y == window->first_mb_y)
        part->height = window->mb_height - window->top + mb_y * 16 - window->margin_y;
    else if (window->last_mb_y == mb_y)
        part->height = window->bottom - mb_y * 16 + window->margin_y;
    else
        part->height = window->mb_height;
    part->copy_luma = 1;
    part->last_luma = 1;
    part->last_chroma = 1;
    part->luma_step = part->luma_width;
    part->chroma_step = part->chroma_width;
    if (window->left == 0 && columns * 16 + window->margin_x <= window->right) {
        part->luma_width = columns * 16 + window->margin_x;
        part->luma_x = window->margin_x;
        part->chroma_x = window->chroma_margin_x;
        part->chroma_width = columns * 8 + window->margin_x;
        part->last_chroma = 0;
        part->last_luma = 0;
    }
}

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
