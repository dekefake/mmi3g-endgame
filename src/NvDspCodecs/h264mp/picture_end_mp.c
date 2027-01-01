#define H264_MAIN
#include "../h264/h264_buffer.h"
#include "../h264/h264_codec.h"
#include "../h264/h264_error.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

void h264mp_release_gap_entries(H264Decoder *decoder);
void h264mp_flush_output(H264Decoder *decoder);
void h264mp_output_next(H264Decoder *decoder);
void fn_808f1a00(H264Decoder *decoder);

void h264mp_release_current_buffer(H264Decoder *decoder)
{
    BufferPool *pool = decoder->buffers;
    BufferStatus status;

    if (pool) {
        pool->state->params->in->buf_id = decoder->buf_id;
        pool->state->params->in->references = 0;
        if (!decoder->slice->field_pic_flag) {
            pool->fxns->control(pool, BUFFER_ACQUIRE, &status);
            status.extended_error = 0;
            do {
                pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
            } while (status.extended_error != -1);
        } else {
            unsigned char i;

            for (i = 0; i < 2; i++) {
                pool->state->params->in->field = i;
                pool->fxns->control(pool, BUFFER_ACQUIRE_FIELD, &status);
                status.extended_error = 0;
                do {
                    pool->fxns->control(pool, BUFFER_RELEASE_FIELD, &status);
                } while (status.extended_error != -1);
            }
        }
    }
}

void h264mp_end_of_picture(H264Decoder *decoder)
{
    MainSliceHeader *slice = decoder->slice;
    BufferPool *pool;
    BufferStatus status;
    const unsigned char *display_counts;
    unsigned char buf_id;
    unsigned char references = 0;
    unsigned char displays;
    int display_id;

    h264mp_release_gap_entries(decoder);
    pool = decoder->buffers;
    if (!slice->field_pic_flag || decoder->slice_done) {
        if (slice->has_mmco5) {
            ((PictureBuffer *)decoder->frame)->poc = 0;
            h264mp_flush_output(decoder);
        }
        h264mp_output_next(decoder);
    }
    references += (slice->nal_ref_idc != 0);
    if (!(decoder->dropped_b_count || (((MainFrameState *)decoder->frame)->coding_types & decoder->frame_type)) ||
        slice->nal_unit_type == 5) {
        references++;
        display_id = decoder->buf_id;
    } else {
        display_id = NO_BUFFER;
    }
    buf_id = decoder->buf_id;
    pool->state->params->in->buf_id = buf_id;
    pool->state->params->in->references = references;
    if (!slice->field_pic_flag || decoder->slice_done) {
        MainFrameState *frame = (MainFrameState *)decoder->frame;
        display_counts = decoder->cabac_init_table[1];
        decoder->sei->pic_struct_received = 0;
        pool->state->params->in->field = 0;
        displays = 1;
        if (decoder->sei->pic_struct_received == 1)
            displays = display_counts[decoder->sei->pic_struct * 3];
        pool->state->params->in->displays = displays;
        pool->fxns->control(pool, BUFFER_ACQUIRE_FIELD, &status);
        displays = 1;
        if (decoder->sei->pic_struct_received == 1)
            displays = display_counts[decoder->sei->pic_struct * 3 + 1];
        pool->state->params->in->displays = displays;
        pool->state->params->in->field = 1;
        pool->fxns->control(pool, BUFFER_ACQUIRE_FIELD, &status);
        if (display_id == NO_BUFFER)
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
        frame->width = decoder->display_width;
        frame->height = decoder->display_height;
        frame->luma_offset = decoder->luma_crop_offset;
        frame->chroma_offset = decoder->chroma_crop_offset;
        h264mp_add_pending(decoder, (unsigned char)display_id,
                           decoder->poc_offset + ((PictureBuffer *)decoder->frame)->poc,
                           ((PictureBuffer *)decoder->frame)->frame_num, -1);
    }
    if (slice->picture_released)
        h264mp_error(34, slice->decoder);
    else
        slice->picture_released = 1;
}

void fn_808f1668(H264Decoder *decoder)
{
    h264mp_end_of_picture(decoder);
    fn_808f1a00(decoder);
}
