#define H264_MAIN
#include "../h264/h264_buffer_manager.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

void h264mp_prepare_output(H264Decoder *decoder);

int h264mp_count_ready(H264Decoder *decoder)
{
    BufferPool *pool = decoder->buffers;
    BufferStatus status;
    int count = 0;

    if (NULL != pool) {
        pool->fxns->control(pool, BUFFER_COUNT_QUEUED, &status);
        count = pool->state->params->out->queued + decoder->display->frame_ready;
    }
    return count;
}

void h264mp_fetch_ready_frame(H264Decoder *decoder)
{
    MainDisplayState *display = decoder->display;
    BufferPool *pool;
    BufferStatus status;

    display->display_from_pool = 1;
    if (!(decoder->slice->field_pic_flag && decoder->slice_done)) {
        pool = decoder->buffers;
        pool->fxns->control(pool, BUFFER_GET_DISPLAY, &status);
        if (status.extended_error == 0) {
            display->field_ready = 1;
            display->ready_frame = (MainFrameState *)pool->state->params->out->buffer;
            display->ready_buf_id = pool->state->params->out->buf_id;
            h264mp_prepare_output(decoder);
        } else {
            display->field_ready = 0;
        }
    }
    if (decoder->slice->field_pic_flag)
        display->frame_ready = (decoder->slice_done && display->field_ready) ? 1 : 0;
    else
        display->frame_ready = display->field_ready;
}
