#include "h264_codec.h"

int h264bp_register_sections(CodecHandle *handle, SectionRecord *records)
{
    SectionRecord sections[2];
    int i;
    int count = 0;
    SectionRecord *out = records;

    sections[0].run = h264bp_cavlc_run;
    sections[0].load = h264bp_cavlc_load;
    sections[0].size = h264bp_cavlc_size;
    sections[1].run = h264bp_mb_run;
    sections[1].load = h264bp_mb_load;
    sections[1].size = h264bp_mb_size;
    for (i = 0; i < 2; i++) {
        if (sections[i].run != sections[i].load) {
            count++;
            if (NULL != out) {
                *out = sections[i];
                records->valid = 1;
                out++;
                records++;
            }
        }
    }
    return count;
}

int h264bp_split_nal_units(CodecHandle *handle, NalBuffer *in, DecodeResult *result)
{
    result->nal_units = h264bp_nal_unit_length(in->data, 0, in->length, result);
    return 0;
}

int h264bp_free(CodecHandle *handle, void *records)
{
    H264Decoder *decoder;

    if (NULL == handle || NULL == (decoder = handle->decoder))
        return STATUS_NO_DECODER;
    memcpy(records, decoder->memory_records, (h264bp_bufapi_fxns.num_alloc() + 53) * 20);
    return h264bp_bufapi_fxns.num_alloc() + 53;
}

int h264bp_get_frame(CodecHandle *handle, DisplayFrame *out)
{
    H264Decoder *decoder;
    BufferPool *pool;
    BufferStatus status;
    unsigned char buf_id, pic_struct;

    out->frames_left = 0;
    if (NULL == handle || NULL == (decoder = handle->decoder) || NULL == (pool = decoder->buffers))
        return STATUS_NO_FRAME;
    if (decoder->display.display_from_pool == 1 || decoder->display.frame_ready) {
        FrameState *frame;

        if (decoder->display.display_from_pool == 1) {
            pool->fxns->control(pool, BUFFER_COUNT_QUEUED, &status);
            out->frames_left = pool->state->params->out->queued;
            pool->fxns->control(pool, BUFFER_GET_DISPLAY, &status);
            if (status.extended_error)
                return STATUS_NO_FRAME;
            frame = pool->state->params->out->buffer;
            buf_id = pool->state->params->out->buf_id;
            out->unknown_10 = 0;
            out->format = FORMAT_PLANAR;
            out->unknown_14 = 1;
            out->planes[0] = frame->luma + frame->luma_offset;
            out->planes[1] = frame->cb + frame->chroma_offset;
            out->planes[2] = frame->cr + frame->chroma_offset;
            out->chroma_stride = frame->chroma_stride;
            out->luma_stride = frame->luma_stride;
            out->external = 0;
        } else {
            pool->fxns->control(pool, BUFFER_COUNT_QUEUED, &status);
            out->frames_left = pool->state->params->out->queued + 1;
            frame = decoder->display.ready_frame;
            buf_id = decoder->display.ready_buf_id;
            decoder->display.frame_ready = 0;
            decoder->display.display_from_pool = 0;
            if (decoder->output_format == FORMAT_COPY || decoder->output_format == FORMAT_COPY_INTERLEAVED) {
                out->format = decoder->output_format == FORMAT_COPY ? FORMAT_PLANAR : FORMAT_COPY_INTERLEAVED;
                out->planes[0] = decoder->output.planes[0];
                out->planes[1] = decoder->output.planes[1];
                out->planes[2] = decoder->output.planes[2];
                out->chroma_stride = frame->width >> 1;
                out->luma_stride = frame->width;
            }
            decoder->display.ready_frame = NULL;
            out->external = 1;
        }
        out->unknown_8 = 0;
        out->height = frame->height;
        out->width = frame->width;
        out->unknown_0 = 0;
        out->display_order = frame->display_order;
        pic_struct = frame->pic_struct;
        if (pic_struct == 0 || pic_struct >= 7) {
            out->bottom_field = -1;
            out->field = -1;
        } else {
            out->field = pic_struct >= 5;
            out->bottom_field = pic_struct & 1;
        }
        pool->state->params->in->buf_id = buf_id;
        pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
        return 0;
    }
    decoder->display.ready_frame = NULL;
    return STATUS_NO_FRAME;
}

int h264bp_process(CodecHandle *handle, NalBuffer *in, DecodeResult *out)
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
        decoder->nal = in;
        h264bp_decode_nal(decoder);
        out->bytes_consumed = decoder->bits->position >> 3;
    }
    return result;
}

int h264bp_control(CodecHandle *handle, NalBuffer *in, DecodeResult *out)
{
    H264Decoder *decoder;
    volatile int status;
    unsigned char mid_frame;
    int result;

    if (NULL == handle || NULL == (decoder = handle->decoder))
        return STATUS_NO_DECODER;
    mid_frame = decoder->mid_frame;
    status = setjmp(decoder->error_env);
    if (status > 0) {
        result = status;
    } else {
        status = 1;
        decoder->nal = in;
        if (!mid_frame)
            h264bp_decode_nal(decoder);
        else
            fn_80927014(decoder->slice, out);
        if (decoder->slice->frame_type_known == 1 & (decoder->nal_unit_type == 1 | decoder->nal_unit_type == 5)) {
            int types = decoder->frame->coding_types;

            if (types & 4)
                out->frame_type = 2;
            else if (types & 2)
                out->frame_type = 1;
            else if (!(types & 1))
                out->frame_type = -1;
            else if (decoder->nal_unit_type == 5)
                out->frame_type = 3;
            else
                out->frame_type = 0;
        } else {
            out->frame_type = -1;
        }
        result = 0;
    }
    if (!mid_frame)
        out->bytes_consumed = decoder->bits->position >> 3;
    return result;
}

int h264bp_alg_control(CodecHandle *handle, unsigned command, Setup7 *out)
{
    H264Decoder *decoder;
    ControlArgs **args = &handle->args;
    int result;

    if (NULL == handle || NULL == (decoder = handle->decoder))
        return STATUS_NO_DECODER;
    switch (command) {
    case 3:
        h264bp_reset_output(decoder);
        result = 0;
        break;
    case 4:
        *decoder->stop_flag = 1;
        result = 0;
        break;
    case 5:
        decoder->setup5 = *(Setup5 *)(*args)->data;
        result = 0;
        break;
    case 6:
        decoder->memory = *(MemoryParams *)(*args)->data;
        decoder->frame_memory = decoder->memory.frame_memory;
        result = 0;
        break;
    case 7:
        decoder->setup7 = *(Setup7 *)(*args)->data;
        result = 0;
        break;
    case 9:
        decoder->setup9 = *(Setup7 *)(*args)->data;
        result = 0;
        break;
    case 10:
        decoder->output = *(OutputPlanes *)(*args)->data;
        result = 0;
        break;
    case 11: {
        DecoderStatus *status = (*args)->data;

        status->width = decoder->display_width;
        status->height = decoder->display_height;
        status->frame_rate = decoder->frame_rate;
        status->unknown_10 = 0;
        result = 0;
        break;
    }
    case 13: {
        int *target = (*args)->data;

        *target = h264bp_count_ready(decoder);
        result = 0;
        break;
    }
    default:
        result = STATUS_UNSUPPORTED;
        break;
    case 12:
        if ((*args)->value < 0 || (*args)->value >= 8)
            return STATUS_NO_DECODER;
        decoder->frame_type = h264bp_map_frame_type((*args)->value);
        result = 0;
        break;
    case 2:
        decoder->display.display_from_pool = 0;
        result = 0;
        if (NULL != decoder->buffers)
            h264bp_flush_output(decoder);
        break;
    case 0:
        *out = decoder->version_info;
        result = 0;
        break;
    case 1:
        result = 0;
        break;
    }
    return result;
}
