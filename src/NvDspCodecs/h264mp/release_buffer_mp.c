#define H264_MAIN
#include "../h264/h264_buffer.h"
#include "../h264/h264_codec.h"
#include "../h264/h264_error.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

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
