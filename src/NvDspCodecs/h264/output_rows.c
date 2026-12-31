#include "h264_output.h"
#include "h264_slice.h"

#define EDGE_BYTES 24

void h264bp_step_output_rows(BatchWindow *window, int previous, int current)
{
    if (current) {
        window->luma -= window->luma_stride * 4;
        window->cb -= window->chroma_stride * 2;
        window->cr -= window->chroma_stride * 2;
    }
    if (previous) {
        window->offset[0] = window->step[0] * 4;
        window->offset[1] = window->step[1] * 4;
        window->offset[2] = window->step[2] * 2;
        window->offset[3] = window->step[3] * 2;
        window->previous_luma -= window->luma_stride * 4;
        window->previous_cb -= window->chroma_stride * 2;
        window->previous_cr -= window->chroma_stride * 2;
    }
}

void fn_80928594(H264Decoder *decoder, BatchStores *stores, BatchWindow *window, int count)
{
    unsigned char max = decoder->batch_columns;
    unsigned char columns = count < max ? count : max;
    unsigned char fits = count <= columns * 2;
    unsigned char width;
    unsigned char last;
    int luma;
    int chroma;

    window->mode = columns == count;
    window->fits = fits;
    last = count % columns;
    if (!last)
        last = columns;
    window->columns = columns;
    window->rows = last;
    width = fits ? count : max;
    luma = (unsigned short)((window->luma_stride + last) * 16 - decoder->luma_stride + 48);
    chroma = (unsigned short)((window->chroma_stride + last) * 8 - decoder->chroma_stride + 16);
    window->luma_bytes[1] = luma;
    window->chroma_bytes[1] = chroma;
    if (!window->mode) {
        luma = (unsigned short)(columns * 16);
        chroma = (unsigned short)(width * 8);
    }
    window->luma_bytes[0] = luma;
    window->chroma_bytes[0] = chroma;
    window->luma = decoder->current.luma - 4;
    window->cb = decoder->current.cb - 4;
    window->cr = decoder->current.cr - 4;
    window->previous_luma = window->luma;
    window->previous_cb = window->cb;
    window->previous_cr = window->cr;
    window->luma_lines = 16;
    window->line_step = 20;
    window->step[0] = columns * 16 + 4;
    window->step[1] = last * 16 + 4;
    window->step[2] = columns * 8 + 4;
    window->step[3] = last * 8 + 4;
    window->edge_luma[0] = (unsigned *)((unsigned char *)decoder->top_y[0] + luma);
    window->edge_luma[1] = (unsigned *)((unsigned char *)decoder->top_y[1] + luma);
    window->edge_cb[0] = (unsigned *)((unsigned char *)decoder->top_cb[0] + chroma);
    window->edge_cb[1] = (unsigned *)((unsigned char *)decoder->top_cb[1] + chroma);
    window->edge_cr[0] = (unsigned *)((unsigned char *)decoder->top_cr[0] + chroma);
    window->edge_cr[1] = (unsigned *)((unsigned char *)decoder->top_cr[1] + chroma);
    window->offset[0] = 0;
    window->offset[1] = 0;
    window->offset[2] = 0;
    window->offset[3] = 0;
    window->motion[0] = decoder->unknown_218;
    window->motion[1] = decoder->unknown_218;
    if (window->mode) {
        window->motion_bytes[7] = width * EDGE_BYTES;
        window->motion_bytes[1] = width * EDGE_BYTES + 48;
        window->motion_bytes[0] = width * EDGE_BYTES + 48;
        window->motion_bytes[2] = width * EDGE_BYTES + 48;
        window->motion_bytes[8] = width * EDGE_BYTES;
        window->motion_bytes[9] = width * EDGE_BYTES;
        window->motion_bytes[3] = width * EDGE_BYTES;
        window->motion_bytes[5] = width * EDGE_BYTES;
    } else {
        window->motion_bytes[0] = columns * EDGE_BYTES;
        window->motion_bytes[8] = columns * EDGE_BYTES;
        window->motion_bytes[1] = (columns - 1) * EDGE_BYTES;
        window->motion_bytes[2] = last * EDGE_BYTES + 72;
        window->motion_bytes[9] = last * EDGE_BYTES + 24;
        window->motion_bytes[7] = columns * EDGE_BYTES + 24;
        window->motion_bytes[3] = columns * EDGE_BYTES;
        window->motion_bytes[5] = columns * EDGE_BYTES;
    }
    window->motion_bytes[6] = last * EDGE_BYTES;
    window->motion_bytes[4] = last * EDGE_BYTES + 48;
    window->mb_target = (unsigned char *)decoder->current_motion - 128;
    window->mb_source = (unsigned char *)decoder->current_motion - count * 128 - 160;
    window->mb_bytes[0] = columns * 128;
    window->mb_bytes[2] = columns * 128 + 128;
    window->mb_bytes[3] = last * 128 + 128;
    window->mb_bytes[1] = last * 128 + 256;
    window->unknown_98[0] = decoder->frame_luma_counts;
    window->unknown_98[1] = decoder->unknown_43c;
    window->unknown_98[2] = decoder->luma_counts;
    if (decoder->slice->nal_ref_idc) {
        stores->store[0] = 1;
        stores->store[2] = 1;
        stores->store[1] = 1;
    } else {
        stores->store[1] = 0;
        stores->store[2] = 0;
        stores->store[0] = 0;
    }
}
