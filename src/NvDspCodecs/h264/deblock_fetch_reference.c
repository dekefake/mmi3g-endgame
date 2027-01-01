#ifdef H264_MAIN
#pragma CODE_SECTION(h264mp_set_top_part, ".text:_h264mp_set_top_part")
#pragma CODE_SECTION(h264mp_set_middle_part, ".text:_h264mp_set_middle_part")
#pragma CODE_SECTION(h264mp_set_right_part, ".text:_h264mp_set_right_part")
#pragma CODE_SECTION(h264mp_set_left_part, ".text:_h264mp_set_left_part")
#pragma CODE_SECTION(h264mp_set_bottom_part, ".text:_h264mp_set_bottom_part")
#pragma CODE_SECTION(h264mp_init_output_window, ".text:_h264mp_init_output_window")
#pragma CODE_SECTION(h264mp_copy_row_pairs, ".text:_h264mp_copy_row_pairs")
#pragma CODE_SECTION(h264mp_copy_from_picture, ".text:_h264mp_copy_from_picture")
#pragma CODE_SECTION(h264mp_copy_to_picture, ".text:_h264mp_copy_to_picture")
#include "../h264mp/output_window_mp.c"
#else
#pragma CODE_SECTION(h264bp_set_top_part, ".text:_h264bp_set_top_part")
#pragma CODE_SECTION(h264bp_set_middle_part, ".text:_h264bp_set_middle_part")
#pragma CODE_SECTION(h264bp_set_right_part, ".text:_h264bp_set_right_part")
#pragma CODE_SECTION(h264bp_set_left_part, ".text:_h264bp_set_left_part")
#pragma CODE_SECTION(h264bp_set_bottom_part, ".text:_h264bp_set_bottom_part")
#pragma CODE_SECTION(h264bp_init_output_window, ".text:_h264bp_init_output_window")
#pragma CODE_SECTION(h264bp_copy_row_pairs, ".text:_h264bp_copy_row_pairs")
#pragma CODE_SECTION(h264bp_copy_from_picture, ".text:_h264bp_copy_from_picture")
#pragma CODE_SECTION(h264bp_copy_to_picture, ".text:_h264bp_copy_to_picture")
#include "output_window.c"
#endif
#include "deblock_reference.c"

#ifdef H264_MAIN
#define MARGIN_X(window) (window)->margin_x
#define CHROMA_MARGIN_X(window) (window)->chroma_margin_x
#define MISALIGNED(width) ((width) & 3)
#define FIELD_SHIFT(window) ((window)->field_shift + 1)
#else
#define MARGIN_X(window) 4
#define CHROMA_MARGIN_X(window) 4
#define MISALIGNED(width) 0
#define FIELD_SHIFT(window) 1
#endif

#ifdef H264_MAIN
void H264(deblock_fetch_reference)(OutputWindow *window, unsigned short batch, unsigned short mb_y, int columns, unsigned short extra,
                                   unsigned char *src_y, unsigned char *src_cb, unsigned char *src_cr)
#else
void H264(deblock_fetch_reference)(OutputWindow *window, unsigned short batch, unsigned short mb_y, unsigned char columns, int extra,
                                   unsigned char *src_y, unsigned char *src_cb, unsigned char *src_cr)
#endif
{
    unsigned short chroma_stride_in;
    unsigned short chroma_step;
    unsigned char *work_cb;
    unsigned short luma_width;
    unsigned char copy_chroma;
    int shift = 0;
    unsigned char *work_y;
    unsigned char last_luma;
    int height;
    unsigned char *work_cr;
    WindowPart part;
    unsigned short luma_step;
    unsigned char copy_luma;
    void *channel;
    unsigned short max_width;
    unsigned char last_chroma;
    unsigned short luma_stride_in;
    unsigned short chroma_width;

    work_y = window->work_y;
    work_cb = window->work_cb;
    work_cr = window->work_cr;
    luma_stride_in = columns * 16 + MARGIN_X(window);
    chroma_stride_in = columns * 8 + CHROMA_MARGIN_X(window);
    part.copy_luma = 0;
    part.copy_chroma = 0;
    part.last_luma = 0;
    part.last_chroma = 0;
    part.luma_x = 0;
    part.chroma_x = 0;
    part.y = 0;
    part.middle = window->first_mb_y < mb_y && mb_y < window->last_mb_y && window->first_batch < batch && batch < window->last_batch;
    part.top = mb_y == window->first_mb_y && window->first_batch < batch && batch < window->last_batch;
    part.bottom = mb_y == window->last_mb_y && window->first_batch < batch && batch < window->last_batch;
    part.first = batch == window->first_batch && mb_y >= window->first_mb_y && mb_y <= window->last_mb_y;
    part.last = batch == window->last_batch && mb_y >= window->first_mb_y && window->last_mb_y >= mb_y;
    if (window->whole) {
        H264(deblock_set_row)((DeblockRow *)&part, (ReferenceWindow *)window, columns, mb_y);
    } else if (part.middle == 1) {
        H264(set_middle_part)(&part, window, batch, mb_y, columns);
    } else if (part.first == 1) {
        H264(set_left_part)(&part, window, batch, mb_y, columns, extra);
    } else if (part.last) {
        H264(set_right_part)(&part, window, batch, mb_y);
    } else if (part.top) {
        H264(set_top_part)(&part, window, batch, mb_y, columns);
    } else if (part.bottom) {
        H264(set_bottom_part)(&part, window, batch, mb_y, columns);
    }
    copy_chroma = part.copy_chroma;
    last_chroma = part.last_chroma;
    luma_width = part.luma_width;
    chroma_width = part.chroma_width;
    luma_step = part.luma_step;
    chroma_step = part.chroma_step;
    height = part.height;
    last_luma = part.last_luma;
    max_width = window->max_width;
    copy_luma = part.copy_luma;
    src_cr += (unsigned short)(part.y >> 1) * chroma_stride_in + part.chroma_x;
    src_cb += (unsigned short)(part.y >> 1) * chroma_stride_in + part.chroma_x;
    src_y += part.y * luma_stride_in + part.luma_x;
    if (window->output_format == 22 && window->scaled == 1)
        last_chroma = copy_chroma;
    if (last_luma == 1) {
        H264(copy_from_picture)(src_y, work_y, luma_width, height, luma_stride_in);
        src_y = work_y;
    }
    if (last_chroma == 1) {
        if (window->output_format == 22 && window->scaled == 1) {
            H264(copy_row_pairs)(src_cb, work_cb, chroma_width, height >> 1, chroma_stride_in);
            H264(copy_row_pairs)(src_cb, work_cb + (unsigned short)(chroma_width << 1), chroma_width, height >> 1, chroma_stride_in);
            H264(copy_row_pairs)(src_cr, work_cr, chroma_width, height >> 1, chroma_stride_in);
            H264(copy_row_pairs)(src_cr, work_cr + (unsigned short)(chroma_width << 1), chroma_width, height >> 1, chroma_stride_in);
            src_cr = work_cr;
            src_cb = work_cb;
        } else {
            H264(copy_from_picture)(src_cb, work_cb, chroma_width, (unsigned short)(height >> 1), chroma_stride_in);
            H264(copy_from_picture)(src_cr, work_cr, chroma_width, (unsigned short)(height >> 1), chroma_stride_in);
            src_cr = work_cr;
            src_cb = work_cb;
        }
    }
    if (last_chroma == 1 || last_luma == 1 || MISALIGNED(max_width)) {
        channel = window->dma[2];
    } else {
        channel = window->dma[1];
        shift = 1;
    }
    if (copy_luma == 1) {
        fn_807d9a00(channel, height);
        fn_807d9a20(channel, (short)(max_width - luma_width));
        decoder_dma_start(channel, src_y, window->target_y, luma_width >> (shift << 1));
        window->target_y += luma_step;
        window->luma_position += luma_step;
        if (window->luma_position == window->output_width) {
            window->target_y += max_width * (unsigned short)height - window->output_width;
            window->luma_position = 0;
        }
    }
    if (copy_chroma == 1) {
        unsigned short chroma_lines;
        unsigned short chroma_max;

        if (window->output_format == 22 && window->scaled == 1)
            chroma_lines = height;
        else
            chroma_lines = height >> 1;
        if (window->output_format == 22 && window->scaled == 0)
            chroma_max = max_width;
        else
            chroma_max = max_width >> 1;
        fn_807d9a00(channel, chroma_lines);
        fn_807d9a20(channel, (short)(chroma_max - chroma_width));
        decoder_dma_start(channel, src_cb, window->target_cb, chroma_width >> (shift << 1));
        decoder_dma_start(channel, src_cr, window->target_cr, chroma_width >> (shift << 1));
        if (window->output_format == 22 && window->scaled == 0) {
            decoder_dma_start(channel, src_cb, window->target_cb + (chroma_max >> FIELD_SHIFT(window)), chroma_width >> (shift << 1));
            decoder_dma_start(channel, src_cr, window->target_cr + (chroma_max >> FIELD_SHIFT(window)), chroma_width >> (shift << 1));
            chroma_lines = chroma_lines * 2;
        }
        window->target_cb += chroma_step;
        window->target_cr += chroma_step;
        window->chroma_position += chroma_step;
        if (window->chroma_position == (window->output_width >> 1)) {
            window->target_cb += max_width / 2 * chroma_lines - (window->output_width >> 1);
            window->chroma_position = 0;
            window->target_cr += max_width / 2 * chroma_lines - (window->output_width >> 1);
        }
    }
}
