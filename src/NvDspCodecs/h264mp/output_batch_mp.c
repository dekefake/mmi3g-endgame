#define H264_MAIN
#include "../h264/h264_dma.h"
#include "h264mp_types.h"

void fn_807d9a00(void *channel, unsigned short lines);
void fn_807d9a20(void *channel, short index);

typedef struct {
    unsigned short luma_width;
    unsigned short chroma_width;
    unsigned short height;
    unsigned short chroma_lines;
    unsigned char copy_luma;
    unsigned char copy_chroma;
    unsigned char last_luma;
    unsigned char last_chroma;
    unsigned short y;
    unsigned short luma_x;
    unsigned short chroma_x;
    unsigned short luma_step;
    unsigned short chroma_step;
    unsigned char top;
    unsigned char bottom;
    unsigned char left;
    unsigned char right;
    unsigned char middle;
} BatchPart;

typedef struct {
    unsigned char mode;
    unsigned char unknown_1;
    unsigned short columns;
    unsigned short rows;
    unsigned short first_mb_y;
    unsigned short last_mb_y;
    unsigned short first_batch;
    unsigned short last_batch;
    unsigned short unknown_0e;
    unsigned char *target_y;
    unsigned char *target_cb;
    unsigned char *target_cr;
    unsigned char *planes[3];
    unsigned char *copy[3];
    unsigned char chroma_pending;
    unsigned char unknown_35[3];
    unsigned char *work[3];
    unsigned short output_width;
    unsigned short output_height;
    unsigned short max_width;
    unsigned short start_x;
    unsigned short start_y;
    unsigned char whole;
    unsigned char unknown_4f;
    unsigned short left;
    unsigned short right;
    unsigned short top;
    unsigned short bottom;
    unsigned short margin_y;
    unsigned short margin_x;
    unsigned short chroma_margin_x;
    unsigned short luma_written;
    unsigned short chroma_written;
    unsigned short luma_stride;
    unsigned short luma_rows;
    unsigned short chroma_stride;
    unsigned short chroma_rows;
    unsigned short width_in_mbs;
    unsigned short height_in_mbs;
    unsigned char batch_rows;
    unsigned char is_interlaced;
    unsigned char scaled;
    unsigned char field_shift;
    unsigned char output_format;
    unsigned char unknown_73[5];
    void *dma[2];
} BatchOutput;

void h264mp_deblock_set_row(BatchPart *part, BatchOutput *window, int columns, unsigned short mb_y);
void h264mp_set_top_part(BatchPart *part, BatchOutput *window, unsigned short batch, int mb_y, int columns);
void h264mp_set_middle_part(BatchPart *part, BatchOutput *window, unsigned short batch, int mb_y, int columns);
void h264mp_set_right_part(BatchPart *part, BatchOutput *window, unsigned short batch, int mb_y);
void h264mp_set_left_part(BatchPart *part, BatchOutput *window, unsigned short batch, int mb_y, int columns,
                          unsigned short extra);
void h264mp_set_bottom_part(BatchPart *part, BatchOutput *window, unsigned short batch, int mb_y, int columns);
void h264mp_copy_from_picture(unsigned char *source, unsigned char *target, unsigned short width,
                              unsigned short height, unsigned short source_stride);

void fn_809076c0(BatchOutput *restrict window, unsigned short batch, unsigned short mb_y, int columns,
                 unsigned short extra, unsigned char *src_y, void *chroma, unsigned char *src_cr)
{
    unsigned short luma_stride;
    unsigned short batch_rows;
    BatchPart part;
    unsigned char last_luma;
    unsigned short chroma_width;
    unsigned short chroma_step;
    unsigned short max_width;
    unsigned char copy_luma;
    unsigned char *work_cr;
    void *dma;
    unsigned short luma_width;
    unsigned char *src_cb = chroma;
    unsigned char last_chroma;
    unsigned short luma_step;
    unsigned short height;
    unsigned char copy_chroma;
    unsigned short chroma_stride;
    unsigned shift;
    unsigned char *restrict work_y;
    unsigned char *work_cb;

    work_cb = window->work[1];
    work_y = window->work[0];
    work_cr = window->work[2];
    part.copy_luma = 0;
    part.copy_chroma = 0;
    part.last_luma = 0;
    luma_stride = columns * 16 + window->margin_x;
    part.last_chroma = 0;
    chroma_stride = window->chroma_margin_x + columns * 8;
    part.luma_x = 0;
    part.chroma_x = 0;
    batch_rows = window->batch_rows;
    shift = 0;
    part.y = 0;

    part.middle = window->first_mb_y < mb_y && mb_y < window->last_mb_y && window->first_batch < batch &&
        batch < window->last_batch;
    part.top = mb_y == window->first_mb_y && window->first_batch < batch && batch < window->last_batch;
    part.bottom = mb_y == window->last_mb_y && window->first_batch < batch && batch < window->last_batch;
    part.left = batch == window->first_batch && mb_y >= window->first_mb_y && window->last_mb_y >= mb_y;
    part.right = batch == window->last_batch && mb_y >= window->first_mb_y && mb_y <= window->last_mb_y;

    if (window->whole) {
        h264mp_deblock_set_row(&part, window, columns, mb_y);
    } else if (part.middle == 1) {
        h264mp_set_middle_part(&part, window, batch, mb_y, columns);
    } else if (part.left == 1) {
        h264mp_set_left_part(&part, window, batch, mb_y, columns, extra);
    } else if (part.right) {
        h264mp_set_right_part(&part, window, batch, mb_y);
    } else if (part.top) {
        h264mp_set_top_part(&part, window, batch, mb_y, columns);
    } else if (part.bottom) {
        h264mp_set_bottom_part(&part, window, batch, mb_y, columns);
    }
    src_y += part.y * luma_stride + part.luma_x;
    luma_width = part.luma_width;
    chroma_width = part.chroma_width;
    luma_step = part.luma_step;
    chroma_step = part.chroma_step;
    height = part.height;
    last_luma = part.last_luma;
    max_width = window->max_width;
    copy_luma = part.copy_luma;
    copy_chroma = part.copy_chroma;
    last_chroma = part.last_chroma;
    src_cb += (unsigned short)(part.y >> 1) * chroma_stride + part.chroma_x;
    src_cr += (unsigned short)(part.y >> 1) * chroma_stride + part.chroma_x;
    if (last_luma == 1) {
        h264mp_copy_from_picture(src_y, work_y, luma_width, height, luma_stride);
        if (window->is_interlaced == 1 && window->output_format == 22) {
            int offset = ((unsigned char)batch_rows >> 1) * 320;

            h264mp_copy_from_picture(src_y + offset, work_y + offset, luma_width, height, luma_stride);
        }
        src_y = work_y;
    }
    if (last_chroma == 1) {
        unsigned short lines = height >> 1;

        h264mp_copy_from_picture(src_cb, work_cb, chroma_width, lines, chroma_stride);
        h264mp_copy_from_picture(src_cr, work_cr, chroma_width, lines, chroma_stride);
        if (window->is_interlaced == 1 && window->output_format == 22) {
            int offset = ((unsigned char)batch_rows >> 1) * 80;

            h264mp_copy_from_picture(src_cb + offset, work_cb + offset, chroma_width, lines, chroma_stride);
            h264mp_copy_from_picture(src_cr + offset, work_cr + offset, chroma_width, lines, chroma_stride);
        }
        src_cb = work_cb;
        src_cr = work_cr;
    }
    if ((last_chroma == 1) | (last_luma == 1) | (max_width & 3)) {
        dma = window->dma[1];
    } else {
        shift = 1;
        dma = window->dma[0];
    }
    if (copy_luma == 1) {
        fn_807d9a00(dma, height);
        fn_807d9a20(dma, max_width - luma_width);
        decoder_dma_start(dma, src_y, window->target_y, luma_width >> (shift * 2));
        if (window->is_interlaced == 1 && window->output_format == 22) {
            int offset = ((unsigned char)batch_rows >> 1) * 320;

            fn_807d9a00(dma, height);
            fn_807d9a20(dma, max_width - luma_width);
            decoder_dma_start(dma, src_y + offset, window->target_y + (max_width >> 1), luma_width >> (shift * 2));
        }
        window->luma_written += luma_step;
        window->target_y += luma_step;
        if (window->luma_written == window->output_width) {
            window->target_y += height * max_width - window->output_width;
            window->luma_written = 0;
        }
    }
    if (copy_chroma == 1) {
        unsigned char format;
        unsigned short lines;
        unsigned chroma_stride_out;

        lines = height >> 1;
        format = window->output_format;
        chroma_stride_out = format == 22 ? max_width : (unsigned short)(max_width >> 1);
        fn_807d9a00(dma, lines);
        fn_807d9a20(dma, chroma_stride_out - chroma_width);
        decoder_dma_start(dma, src_cb, window->target_cb, chroma_width >> (shift * 2));
        if (window->is_interlaced == 1 && window->output_format == 22) {
            int offset = ((unsigned char)batch_rows >> 1) * 80;

            fn_807d9a00(dma, lines);
            fn_807d9a20(dma, chroma_stride_out - chroma_width);
            decoder_dma_start(dma, src_cb + offset, window->target_cb + (chroma_stride_out >> 2),
                              chroma_width >> (shift * 2));
        }
        decoder_dma_start(dma, src_cr, window->target_cr, chroma_width >> (shift * 2));
        if (window->is_interlaced == 1 && window->output_format == 22) {
            int offset = ((unsigned char)batch_rows >> 1) * 80;

            decoder_dma_start(dma, src_cr + offset, window->target_cr + (chroma_stride_out >> 2),
                              chroma_width >> (shift * 2));
        }
        if (window->output_format == 22) {
            decoder_dma_start(dma, src_cb, window->target_cb + (chroma_stride_out >> (window->field_shift + 1)),
                              chroma_width >> (shift * 2));
            if (window->is_interlaced == 1) {
                int offset = ((unsigned char)batch_rows >> 1) * 80;

                decoder_dma_start(dma, src_cb + offset,
                                  window->target_cb + (chroma_stride_out >> (window->field_shift + 1)) +
                                      (chroma_stride_out >> 2),
                                  chroma_width >> (shift * 2));
            }
            decoder_dma_start(dma, src_cr, window->target_cr + (chroma_stride_out >> (window->field_shift + 1)),
                              chroma_width >> (shift * 2));
            if (window->is_interlaced == 1) {
                int offset = ((unsigned char)batch_rows >> 1) * 80;

                decoder_dma_start(dma, src_cr + offset,
                                  window->target_cr + (chroma_stride_out >> (window->field_shift + 1)) +
                                      (chroma_stride_out >> 2),
                                  chroma_width >> (shift * 2));
            }
            lines <<= 1;
        }
        window->target_cb += chroma_step;
        window->target_cr += chroma_step;
        window->chroma_written += chroma_step;
        if (window->chroma_written == (window->output_width >> 1)) {
            window->target_cb += (max_width >> 1) * lines - (window->output_width >> 1);
            window->target_cr += (max_width >> 1) * lines - (window->output_width >> 1);
            window->chroma_written = 0;
        }
    }
}
