#define H264_MAIN
#include "../h264/alg.c"
#include "../h264/h264_buffer_manager.h"
#include "h264mp_types.h"

int h264mp_decode_nal(H264Decoder *decoder, NalBuffer *nal);
int fn_808f6620(H264Decoder *decoder, NalBuffer *in, DecodeResult *out);

int h264mp_free(CodecHandle *handle, void *records)
{
    H264Decoder *decoder;

    if (NULL == handle || NULL == (decoder = handle->decoder))
        return STATUS_NO_DECODER;
    memcpy(records, decoder->memory_records, 100);
    return 5;
}

int h264mp_get_frame(CodecHandle *handle, DisplayFrame *out)
{
    H264Decoder *decoder;
    BufferPool *pool;
    BufferStatus status;
    unsigned char pic_struct;

    out->frames_left = 0;
    if (NULL == handle || NULL == (decoder = handle->decoder) || NULL == (pool = decoder->buffers))
        return STATUS_NO_FRAME;
    if (decoder->display->display_from_pool == 1 || decoder->display->frame_ready) {
        MainFrameState *frame;

        if (decoder->display->display_from_pool == 1) {
            pool->fxns->control(pool, BUFFER_COUNT_QUEUED, &status);
            out->frames_left = pool->state->params->out->queued;
            pool->fxns->control(pool, BUFFER_GET_DISPLAY, &status);
            if (status.extended_error)
                return STATUS_NO_FRAME;
            frame = (MainFrameState *)pool->state->params->out->buffer;
            out->unknown_10 = 0;
            out->format = FORMAT_PLANAR;
            out->unknown_14 = 1;
            out->unknown_8 = frame->unknown_49 != 0;
            out->unknown_0 = 0;
            out->display_order = frame->display_order;
            out->planes[0] = frame->luma + frame->luma_offset;
            out->planes[1] = frame->cb + frame->chroma_offset;
            out->planes[2] = frame->cr + frame->chroma_offset;
            out->chroma_stride = frame->chroma_stride;
            out->luma_stride = frame->luma_stride;
            out->height = frame->height;
            out->width = frame->width;
            out->external = 0;
            pic_struct = frame->pic_struct;
            if (pic_struct == 0 || pic_struct >= 7) {
                out->bottom_field = -1;
                out->field = -1;
            } else {
                out->field = pic_struct >= 5 ? 1 : (pic_struct < 3 ? -1 : 0);
                out->bottom_field = pic_struct & 1;
            }
        } else {
            pool->fxns->control(pool, BUFFER_COUNT_QUEUED, &status);
            out->frames_left = pool->state->params->out->queued + 1;
            frame = decoder->display->ready_frame;
            decoder->display->frame_ready = 0;
            decoder->display->display_from_pool = 0;
            if (decoder->display->output_format == FORMAT_COPY) {
                out->format = FORMAT_PLANAR;
                out->planes[0] = decoder->setup->output.planes[0];
                out->planes[1] = decoder->setup->output.planes[1];
                out->planes[2] = decoder->setup->output.planes[2];
                out->chroma_stride = frame->width >> 1;
                out->luma_stride = frame->width;
                out->height = frame->height;
                out->width = frame->width;
            }
            if (decoder->display->output_format == FORMAT_COPY_INTERLEAVED) {
                out->format = FORMAT_COPY_INTERLEAVED;
                out->planes[0] = decoder->setup->output.planes[0];
                out->planes[1] = decoder->setup->output.planes[1];
                out->planes[2] = decoder->setup->output.planes[2];
                out->chroma_stride = frame->width >> 1;
                out->luma_stride = frame->width;
                out->height = frame->height;
                out->width = frame->width;
            }
            out->unknown_0 = 0;
            out->external = 1;
            out->unknown_14 = 1;
            out->display_order = frame->display_order;
            pic_struct = frame->pic_struct;
            if (pic_struct == 0 || pic_struct >= 7) {
                out->bottom_field = -1;
                out->field = -1;
            } else {
                out->field = pic_struct >= 5 ? 1 : (pic_struct < 3 ? -1 : 0);
                out->bottom_field = pic_struct & 1;
            }
        }
        pool->state->params->in->buf_id = pool->state->params->out->buf_id;
        pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
        return 0;
    }
    return STATUS_NO_FRAME;
}

int h264mp_process(CodecHandle *handle, NalBuffer *in, DecodeResult *out)
{
    H264Decoder *decoder;
    volatile int status;
    int result;

    if (NULL == handle || NULL == (decoder = handle->decoder))
        return STATUS_NO_DECODER;
    status = setjmp(decoder->error_env);
    result = 0;
    if (status > 0) {
        result = status;
        out->bytes_consumed = decoder->bits->position >> 3;
    } else {
        status = 1;
        h264mp_decode_nal(decoder, in);
        out->bytes_consumed = decoder->bits->position >> 3;
    }
    return result;
}

int h264mp_control(CodecHandle *handle, NalBuffer *in, DecodeResult *out)
{
    H264Decoder *decoder = handle->decoder;
    volatile int status;
    int mode = decoder->setup->mid_frame;
    int result;
    int nal_unit_type;

    status = setjmp(decoder->error_env);
    if (status > 0) {
        result = status;
        if (!mode)
            out->bytes_consumed = decoder->bits->position >> 3;
    } else {
        status = 1;
        result = 0;
        if (!mode) {
            if (*decoder->unknown_5ec == 1) {
                out->bytes_consumed = 0;
                return 0;
            }
            if ((unsigned)h264mp_decode_nal(decoder, in) == 0x80000000u) {
                *decoder->unknown_5ec = 1;
                out->bytes_consumed = 0;
            } else {
                out->bytes_consumed = (decoder->bits->position + 7) >> 3;
            }
        } else {
            fn_808f6620(decoder, in, out);
        }
        nal_unit_type = decoder->nal_unit_type;
        mode = decoder->nal_unit_type;
        if (((nal_unit_type == 5 | decoder->nal_unit_type == 1) & (decoder->slice->picture_released == 1)) &
            ((!decoder->slice->field_pic_flag | decoder->slice_done) != 0)) {
            int types = ((MainFrameState *)decoder->frame)->coding_types;

            if (types & 4)
                out->frame_type = 2;
            else if (types & 2)
                out->frame_type = 1;
            else if (!(types & 1))
                out->frame_type = -1;
            else
                out->frame_type = mode == 5 ? 3 : 0;
        } else {
            out->frame_type = -1;
        }
    }
    return result;
}

void h264mp_deactivate(void)
{
}

int h264mp_alg_control(CodecHandle *handle, unsigned command, PictureStatus *out)
{
    ControlArgs **args = &handle->args;
    H264Decoder *decoder;
    int result;
    void *object;

    if (NULL == handle || NULL == (object = decoder = handle->decoder))
        return STATUS_NO_DECODER;
    switch (command) {
    case 3:
        h264mp_reset_output(decoder);
        result = 0;
        break;
    case 13: {
        int *target = (*args)->data;
        int ready = h264mp_count_ready(decoder);

        *target = ready;
        result = 0;
        break;
    }
    case 6: {
        MainSetup *setup = decoder->setup;

        setup->memory = *(MemoryParams *)(*args)->data;
        decoder->start_dma = setup->memory.start_dma;
        result = 0;
        break;
    }
    case 9:
        decoder->setup->nal_setup = *(NalSetup *)(*args)->data;
    case 10:
        decoder->setup->output = *(OutputPlanes *)(*args)->data;
        result = 0;
        break;
    case 7:
        decoder->setup->cache = *(MainCacheSetup *)(*args)->data;
        result = 0;
        break;
    case 11: {
        DecoderStatus *status = (*args)->data;

        status->width = decoder->display_width;
        status->height = decoder->display_height;
        status->frame_rate = decoder->frame_rate;
        status->unknown_c[1] = !decoder->active_sps->frame_mbs_only_flag;
        result = 0;
        break;
    }
    case 0:
        *out = *decoder->status;
        result = 0;
        break;
    default:
        result = STATUS_UNSUPPORTED;
        break;
    case 4:
        *decoder->unknown_574 = 1;
        *decoder->unknown_5ac = 1;
        *decoder->unknown_5ec = 0;
        result = 0;
        break;
    case 2:
        decoder->display->display_from_pool = 0;
        result = 0;
        if (NULL != *(void **)&decoder->buffers)
            h264mp_flush_output(decoder);
        break;
    case 5:
        decoder->setup->setup5 = *(Setup5 *)(*args)->data;
        result = 0;
        break;
    case 12: {
        int frame_type;

        if ((*args)->value < 0 || (*args)->value >= 8)
            return STATUS_NO_DECODER;
        frame_type = h264mp_map_frame_type((*args)->value);
        decoder->frame_type = frame_type;
        result = 0;
        break;
    }
    case 1:
        result = 0;
        break;
    }
    return result;
}

#define SET_RECORD(n, bytes, align, where, attr) \
    records[n].size = bytes; \
    records[n].alignment = align; \
    records[n].space = where; \
    records[n].attributes = attr;

int h264mp_alloc(const void *params, void **fxns, MemoryRecord *records)
{
    if (!params)
        return -1;
    SET_RECORD(0, 20, 128, 17, 1)
    SET_RECORD(1, 11390976, 128, 17, 1)
    SET_RECORD(2, 62464, 128, 2, 0)
    SET_RECORD(3, 29696, 128, 2, 1)
    SET_RECORD(4, 132, 128, 17, 1)
    return 5;
}

void h264mp_activate(void)
{
}
