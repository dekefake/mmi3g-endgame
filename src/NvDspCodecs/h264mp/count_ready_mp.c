#define H264_MAIN
#include "../h264/h264_buffer_manager.h"
#include "h264mp_types.h"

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
