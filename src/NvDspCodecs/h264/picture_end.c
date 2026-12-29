#include "h264_buffer.h"
#include "h264_error.h"
#include "h264_mb.h"

#define NO_BUFFER 254

void fn_80935820(H264Decoder *decoder);
void fn_8091f9b0(H264Decoder *decoder);
void fn_8091ea68(H264Decoder *decoder);
void fn_8091f880(H264Decoder *decoder, unsigned char buf_id, int display_order, int unknown_30);
void fn_8091e788(H264Decoder *decoder);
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
    FrameState *frame;
    BufferPool *pool;
    BufferStatus status;
    const unsigned char *display_counts;
    int displayed;
    int keep;
    unsigned char buf_id;
    unsigned char references;
    unsigned char displays;
    int display_id;
    int previous_id;

    fn_8091f9b0(decoder);
    pool = decoder->buffers;
    if (slice->has_mmco5) {
        decoder->frame->poc = 0;
        fn_8091ea68(decoder);
    }
    displayed = decoder->frame_type & decoder->frame->coding_types;
    references = slice->nal_ref_idc != 0;
    if (!displayed || slice->nal_unit_type == 5) {
        buf_id = decoder->buf_id;
        references++;
        keep = 1;
    } else {
        buf_id = decoder->buf_id;
        keep = 0;
    }
    pool->state->params->in->buf_id = buf_id;
    pool->state->params->in->references = references;
    display_counts = *(const unsigned char **)decoder->sei;
    decoder->sei->pic_struct_received = 0;
    displays = 1;
    if (decoder->sei->pic_struct_received == 1)
        displays = display_counts[decoder->sei->pic_struct * 3];
    pool->state->params->in->displays = displays;
    pool->fxns->control(pool, BUFFER_ACQUIRE, &status);
    if (displayed) {
        display_id = NO_BUFFER;
        previous_id = NO_BUFFER;
    }
    if (keep) {
        display_id = buf_id;
        previous_id = NO_BUFFER;
    }
    if (display_id == previous_id)
        pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
    fn_8091f880(decoder, display_id, decoder->frame->poc + decoder->poc_offset, decoder->frame->unknown_30);
    fn_8091e788(decoder);
    frame = decoder->frame;
    frame->width = decoder->display_width;
    frame->height = decoder->display_height;
    frame->luma_offset = decoder->luma_crop_offset;
    frame->unknown_21 = 0;
    frame->chroma_offset = decoder->chroma_crop_offset;
    decoder->unknown_4a0 = 1;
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
