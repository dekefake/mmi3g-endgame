#include "h264_buffer.h"
#include "h264_codec.h"
#include "h264_error.h"
#include "h264_mb.h"

void fn_80935820(H264Decoder *decoder);
void h264bp_end_of_picture(H264Decoder *decoder);

void h264bp_release_current_buffer(H264Decoder *decoder)
{
    BufferPool *pool = decoder->buffers;
    BufferStatus status;

    if (pool) {
        pool->state->params->in->buf_id = decoder->buf_id;
        pool->state->params->in->references = 0;
        pool->fxns->control(pool, BUFFER_ACQUIRE, &status);
        status.extended_error = 0;
        do {
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
        } while (status.extended_error != -1);
    }
}

void h264bp_end_of_picture(H264Decoder *decoder)
{
    SliceHeader *slice = decoder->slice;
    BufferPool *pool;
    unsigned char references = 0;
    unsigned char displays;
    const unsigned char *display_counts;
    FrameState *frame;
    unsigned char buf_id;
    unsigned display_id;
    BufferStatus status;

    h264bp_release_gap_entries(decoder);
    pool = decoder->buffers;
    if (slice->has_mmco5) {
        decoder->frame->poc = 0;
        h264bp_flush_output(decoder);
    }
    references += (slice->nal_ref_idc != 0);
    if (!(decoder->frame->coding_types & decoder->frame_type) || slice->nal_unit_type == 5) {
        references++;
        display_id = decoder->buf_id;
    } else {
        display_id = NO_BUFFER;
    }
    buf_id = decoder->buf_id;
    pool->state->params->in->buf_id = buf_id;
    pool->state->params->in->references = references;
    display_counts = *decoder->display_counts;
    decoder->sei->pic_struct_received = 0;
    displays = 1;
    if (decoder->sei->pic_struct_received == 1)
        displays = display_counts[decoder->sei->pic_struct * 3];
    pool->state->params->in->displays = displays;
    pool->fxns->control(pool, BUFFER_ACQUIRE, &status);
    if (display_id == NO_BUFFER)
        pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
    h264bp_add_pending(decoder, display_id, decoder->poc_offset + decoder->frame->poc, decoder->frame->frame_num);
    h264bp_output_next(decoder);
    frame = decoder->frame;
    frame->width = decoder->display_width;
    frame->height = decoder->display_height;
    frame->luma_offset = decoder->luma_crop_offset;
    frame->chroma_offset = decoder->chroma_crop_offset;
    frame->marking = 0;
    decoder->status.picture_decoded = 1;
    if (slice->picture_released)
        h264bp_error(31, slice->decoder);
    else
        slice->picture_released = 1;
}

void fn_8099f528(H264Decoder *decoder)
{
    h264bp_end_of_picture(decoder);
    fn_80935820(decoder);
}
