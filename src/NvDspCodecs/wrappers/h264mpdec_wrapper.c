#include "video_decoder.h"

VideoFrame *h264mpdec_frame;

int h264mpdec_setup(Codec *codec);
int h264mpdec_create(Codec *codec);
int h264mpdec_process(Codec *codec, unsigned *consumed);
int h264mpdec_delete(Codec *codec);

int h264mpdec_init(Codec **codec)
{
    VideoDecoder *decoder = 0;

    decoder = nv_mem_calloc(heap_video, sizeof(VideoDecoder), 4);
    if (decoder == 0)
        return 1;
    decoder->codec.task.handler = codec_message_handler;
    decoder->codec.format = nv_mem_calloc(heap_shared, sizeof(VideoFormat), SHARED_ALIGN);
    decoder->codec.format_size = sizeof(VideoFormat);
    *codec = &decoder->codec;
    (*codec)->type = 0x1100;
    (*codec)->setup = h264mpdec_setup;
    (*codec)->create = h264mpdec_create;
    (*codec)->process = h264mpdec_process;
    (*codec)->delete = h264mpdec_delete;
    return 0;
}

int h264mpdec_exit(Codec *codec)
{
    VideoDecoder *decoder = (VideoDecoder *)codec;

    nv_mem_free(heap_shared, decoder->codec.format, decoder->codec.format_size);
    nv_mem_free(heap_video, codec, sizeof(VideoDecoder));
    return 0;
}

int h264mpdec_setup(Codec *codec)
{
    VideoDecoder *decoder = (VideoDecoder *)codec;
    CodecTask *task = &codec->task;

    task->name = "H264MPDEC";
    task->kind = CODEC_KIND_VIDEO;
    task->priority = VIDEO_TASK_PRIORITY;
    task->stack_heap = heap_system;
    task->stack_size = VIDEO_TASK_STACK;
    codec->buffer_size = VIDEO_BITSTREAM_SIZE;
    codec->host_buffer_size = VIDEO_BITSTREAM_SIZE;
    codec->host_block_size = VIDEO_RING_THRESHOLD;
    codec->created = 0;
    codec->low_water_mark = VIDEO_LOW_WATER_MARK;
    codec->high_water_mark = VIDEO_HIGH_WATER_MARK;
    decoder->unknown_512 = 1;
    decoder->first = 1;
    decoder->need_frame = 1;
    codec_base_init(codec, heap_video);
    codec_event_pool_init(codec, CODEC_EVENTS, heap_video);
    return 0;
}

int h264mpdec_create(Codec *codec)
{
    return 1;
}

int h264mpdec_delete(Codec *codec)
{
    IALG_MemRec *memtab;
    unsigned count;
    int status;
    VideoDecoder *decoder = (VideoDecoder *)codec;
    IVIDDEC_Obj *handle = decoder->handle;
    IDMA2_Fxns *dma = &var_8093e6f4;

    codec_event_pool_free(codec, CODEC_EVENTS, heap_video);
    codec_base_free(codec, heap_video);
    if (codec->created == 1) {
        video_display_close(codec);
        dman_release_channels(dma, handle, &codec->dma_channels);
        count = handle->fxns->algNumAlloc();
        memtab = nv_mem_calloc(heap_video, count * sizeof(IALG_MemRec), 4);
        count = handle->fxns->algFree(handle, memtab);
        status = memtab_free(memtab, count, heap_video);
        nv_mem_free(heap_video, memtab, count * sizeof(IALG_MemRec));
        if (status)
            return 1;
        return 0;
    }
    return 0;
}

int h264mpdec_find_start_code(const unsigned char *data, int size, const unsigned char **end, int *length)
{
    const unsigned char *p = data;
    unsigned zeros = 0;
    int left = size;
    int status = 1;

    while (left) {
        if (*p == 0)
            zeros++;
        else if (*p == 1 && zeros >= 2) {
            p++;
            *end = p;
            *length = zeros + 1;
            status = 0;
            break;
        } else
            zeros = 0;
        p++;
    }
    return status;
}

int h264mpdec_process(Codec *codec, unsigned *consumed)
{
    VideoDecoder *decoder = (VideoDecoder *)codec;
    IVIDDEC_Obj *handle = decoder->handle;
    XDM_BufDesc *in = 0;
    XDM_BufDesc *out = 0;
    IVIDDEC_InArgs in_args;
    IVIDDEC_OutArgs out_args;
    int flags;
    IVIDDEC_Status status;
    int result;
    short pts_valid = 0;
    long long pts = 0;

    if (codec->flush == 0) {
        av_stream_get_pts(codec, 0, &pts_valid, &pts);
        if (decoder->need_frame) {
            video_display_get_frame(codec, &h264mpdec_frame);
            decoder->need_frame = 0;
        }
        h264mpdec_frame->width = decoder->width;
        h264mpdec_frame->height = decoder->height;
        in = &decoder->in;
        in->bufs[0] = codec->read_pointer;
        in->numBufs = 1;
        in->bufSizes[0] = codec->inBufRemaining;
        out = &decoder->out;
        out->numBufs = 3;
        out->bufSizes[0] = decoder->height * decoder->width;
        out->bufSizes[1] = out->bufSizes[2] = out->bufSizes[0] >> 1;
        out->bufs[0] = h264mpdec_frame->y;
        out->bufs[1] = h264mpdec_frame->u;
        out->bufs[2] = h264mpdec_frame->v;
        in_args.size = 16;
        in_args.inputID = 0;
        in_args.flags = &flags;
        *in_args.flags = 32;
        if (codec->end_of_stream == 1)
            *in_args.flags |= 1;
        in_args.inputID = pts;
        in_args.numBytes = codec->inBufRemaining;
        out_args.size = sizeof(out_args);
        result = handle->fxns->process(handle, in, out, &in_args, &out_args);
        *consumed = out_args.bytesConsumed;
        if (out_args.bytesConsumed) {
            *consumed = out_args.bytesConsumed;
        } else {
            *consumed = codec->inBufRemaining;
        }
        if (result)
            return 1;
        while (out_args.pictures) {
            h264mpdec_frame->unknown_8 = 0;
            h264mpdec_frame->scan = SCAN_BY_FIELD_ORDER;
            h264mpdec_frame->pts = out_args.outputID;
            h264mpdec_frame->pts_valid = h264mpdec_frame->pts ? 1 : 0;
            h264mpdec_frame->field_order = 0;
            h264mpdec_frame->repeat = 0;
            video_display_queue_picture(codec, h264mpdec_frame);
            decoder->need_frame = 1;
            out_args.pictures--;
            if (out_args.pictures) {
                video_display_get_frame(codec, &h264mpdec_frame);
                decoder->need_frame = 0;
                out = &decoder->out;
                out->numBufs = 3;
                out->bufSizes[0] = decoder->width * decoder->height;
                out->bufSizes[1] = out->bufSizes[2] = out->bufSizes[0] >> 1;
                out->bufs[0] = h264mpdec_frame->y;
                out->bufs[1] = h264mpdec_frame->u;
                out->bufs[2] = h264mpdec_frame->v;
                result = handle->fxns->process(handle, 0, out, &in_args, &out_args);
            }
        }
        return 0;
    } else {
        handle->fxns->control(handle, XDM_FLUSH, 0, &status);
        for (;;) {
            if (decoder->need_frame) {
                video_display_get_frame(codec, &h264mpdec_frame);
                decoder->need_frame = 0;
            }
            out = &decoder->out;
            out->numBufs = 3;
            out->bufSizes[0] = decoder->width * decoder->height;
            out->bufSizes[1] = out->bufSizes[2] = out->bufSizes[0] >> 1;
            out->bufs[0] = h264mpdec_frame->y;
            out->bufs[1] = h264mpdec_frame->u;
            out->bufs[2] = h264mpdec_frame->v;
            result = handle->fxns->process(handle, 0, out, &in_args, &out_args);
            if (!(out_args.flags & OUT_FLUSHED))
                break;
            h264mpdec_frame->unknown_8 = 0;
            h264mpdec_frame->scan = SCAN_BY_FIELD_ORDER;
            h264mpdec_frame->pts = out_args.outputID;
            h264mpdec_frame->pts_valid = h264mpdec_frame->pts ? 1 : 0;
            h264mpdec_frame->field_order = 0;
            h264mpdec_frame->repeat = 0;
            video_display_queue_picture(codec, h264mpdec_frame);
            decoder->need_frame = 1;
        }
        codec->flush = 0;
        return 0;
    }
}
