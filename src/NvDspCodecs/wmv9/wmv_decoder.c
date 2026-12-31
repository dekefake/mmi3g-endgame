#include "wmv_decoder.h"

int fn_80735440(WmvDmaInfo *info)
{
    int i;

    info->count = WMV_DMA_CHANNELS;
    for (i = 0; i < (unsigned)info->count; i++) {
        info->unknown_8[i] = 1;
        info->unknown_56[i] = 1;
        info->unknown_104[i] = 3;
    }
    return 0;
}

static inline void wmv_dma_configure(void *channel, int element, int type)
{
    IDMA2_Params *params = (IDMA2_Params *)(((unsigned)var_8081bca0 + 7) & ~7);

    params->xType = type;
    params->elemType = element;
    params->numFrames = 1;
    params->srcElementIndex = 0;
    params->dstElementIndex = 0;
    params->srcFrameIndex = 0;
    params->dstFrameIndex = 0;
    decoder_dma_configure(channel, params);
}

int wmv_dma_init(void *handle, IDMA2_ChannelRec *table)
{
    WmvDecoder *wmv = handle;
    WmvDmaChannel (*channels)[WMV_DMA_MODES] = wmv->channels;
    int i, j;

    for (i = 0; i < WMV_DMA_WIDTHS; i++) {
        WmvDmaChannel *row = channels[i];

        for (j = 0; j < WMV_DMA_MODES; j++) {
            row->channel = table[i * WMV_DMA_MODES + j];
            row++;
        }
    }
    wmv_dma_configure(channels[2][0].channel.handle, 2, IDMA2_1D1D);
    wmv_dma_configure(channels[2][1].channel.handle, 2, IDMA2_2D1D);
    wmv_dma_configure(channels[2][2].channel.handle, 2, IDMA2_1D2D);
    wmv_dma_configure(channels[2][3].channel.handle, 2, IDMA2_2D2D);
    wmv_dma_configure(channels[1][0].channel.handle, 1, IDMA2_1D1D);
    wmv_dma_configure(channels[1][1].channel.handle, 1, IDMA2_2D1D);
    wmv_dma_configure(channels[1][2].channel.handle, 1, IDMA2_1D2D);
    wmv_dma_configure(channels[1][3].channel.handle, 1, IDMA2_2D2D);
    wmv_dma_configure(channels[0][0].channel.handle, 0, IDMA2_1D1D);
    wmv_dma_configure(channels[0][1].channel.handle, 0, IDMA2_2D1D);
    wmv_dma_configure(channels[0][2].channel.handle, 0, IDMA2_1D2D);
    wmv_dma_configure(channels[0][3].channel.handle, 0, IDMA2_2D2D);
    return 0;
}

int wmv_dma_get_channels(void *handle, IDMA2_ChannelRec *table)
{
    WmvDecoder *wmv = handle;
    int i, j;

    for (i = 0; i < WMV_DMA_WIDTHS; i++) {
        WmvDmaChannel *row = wmv->channels[i];

        for (j = 0; j < WMV_DMA_MODES; j++) {
            table[i * WMV_DMA_MODES + j] = row[j].channel;
        }
    }
    return WMV_DMA_CHANNELS;
}

int wmv_dma_get_channel_count(void)
{
    return WMV_DMA_CHANNELS;
}

int wmv_error(int status)
{
    int flags;

    switch (status) {
    case 0x80000003:
        flags = 0x400;
        break;
    case 0x80000004:
        flags = 0x1000;
        break;
    case 0x80000005:
    case 0x80000024:
    case 0x80000025:
        flags = 0x800;
        break;
    case 0x80000006:
    case 0x80000007:
    case 0x80000008:
    case 0x8000000c:
    case 0x8000000d:
    case 0x8000000e:
    case 0x8000000f:
    case 0x80000010:
    case 0x80000013:
    case 0x80000015:
    case 0x80000016:
    case 0x80000017:
    case 0x80000018:
    case 0x80000019:
    case 0x8000001a:
    case 0x8000001b:
        flags = 0x8000;
        break;
    case 0x8000001c:
    case 0x8000001d:
    case 0x8000001e:
    case 0x8000001f:
    case 0x80000020:
    case 0x80000021:
    case 0x80000022:
        flags = 0x2000;
        break;
    default:
        flags = 0;
        break;
    }
    flags |= status & 0xff;
    return flags;
}

unsigned wmv_dma_start_2d(int type, void *from, void *to, unsigned short size, unsigned short lines, unsigned short stride)
{
    void *channel;
    int rest = size & 3;
    int width = rest == 0 ? 2 : rest == 2 ? 1 : 0;

    switch (type) {
    case WMV_DMA_2D1D:
        channel = wmv_dma_channels[width][1].channel.handle;
        decoder_dma_wait(channel);
        fn_807d9a00(channel, lines);
        fn_807d9a60(channel, stride - size);
        decoder_dma_start(channel, from, to, size >> width);
        fn_807d9b44(channel);
        break;
    case WMV_DMA_1D2D:
        channel = wmv_dma_channels[width][2].channel.handle;
        decoder_dma_wait(channel);
        fn_807d9a00(channel, lines);
        fn_807d9a20(channel, stride - size);
        decoder_dma_start(channel, from, to, size >> width);
        fn_807d9b44(channel);
        break;
    case WMV_DMA_2D2D:
        channel = wmv_dma_channels[width][3].channel.handle;
        decoder_dma_wait(channel);
        fn_807d9a00(channel, lines);
        fn_807d9a20(channel, stride - size);
        fn_807d9a60(channel, stride - size);
        decoder_dma_start(channel, from, to, size >> width);
        fn_807d9b44(channel);
        break;
    }
    return (unsigned)channel;
}

void wmv_dma_wait(unsigned channel)
{
    int i, j;

    if (channel != WMV_DMA_NONE) {
        if (channel != WMV_DMA_ALL) {
            decoder_dma_wait((void *)channel);
        } else {
            WmvDmaChannel (*channels)[WMV_DMA_MODES] = wmv_dma_channels;

            for (i = 0; i < WMV_DMA_WIDTHS; i++) {
                WmvDmaChannel *row = channels[i];

                for (j = 0; j < WMV_DMA_MODES; j++) {
                    decoder_dma_wait(row[j].channel.handle);
                }
            }
        }
    }
}

void wmv_copy_frame(unsigned char *y, unsigned char *u, unsigned char *v, unsigned char *out_y, unsigned char *out_u, unsigned char *out_v,
                    int width, int height, int stride, int out_stride, int format, unsigned char *buffer)
{
    unsigned char *buffer_y = buffer;
    unsigned char *buffer_u = buffer + WMV_LINE_BUFFER_U;
    unsigned char *buffer_v = buffer + WMV_LINE_BUFFER_V;
    int out_stride_uv = format == XDM_YUV_420P ? out_stride : out_stride >> 1;
    int lines = 8, columns;
    int row, column;

    for (row = 0; row < ((height + 7) & ~7); row += 8) {
        columns = 1024;
        if (row + 8 > height) {
            lines = height - row;
        }
        for (column = 0; column < ((width + 1023) & ~1023); column += 1024) {
            if (column + 1024 > width) {
                columns = width - column;
            }
            wmv_dma_wait(wmv_dma_start_2d(WMV_DMA_2D1D, y + column, buffer_y, columns, lines, stride));
            wmv_dma_wait(wmv_dma_start_2d(WMV_DMA_2D1D, u + (column >> 1), buffer_u, columns >> 1, lines >> 1, stride >> 1));
            wmv_dma_wait(wmv_dma_start_2d(WMV_DMA_2D1D, v + (column >> 1), buffer_v, columns >> 1, lines >> 1, stride >> 1));
            wmv_dma_wait(wmv_dma_start_2d(WMV_DMA_1D2D, buffer_y, out_y + column, columns, lines, out_stride));
            wmv_dma_wait(wmv_dma_start_2d(WMV_DMA_1D2D, buffer_u, out_u + (column >> 1), columns >> 1, lines >> 1, out_stride_uv));
            wmv_dma_wait(wmv_dma_start_2d(WMV_DMA_1D2D, buffer_v, out_v + (column >> 1), columns >> 1, lines >> 1, out_stride_uv));
            if (format == XDM_YUV_420P) {
                wmv_dma_wait(wmv_dma_start_2d(WMV_DMA_1D2D, buffer_u, out_u + (column >> 1) + (out_stride_uv >> 1), columns >> 1, lines >> 1, out_stride_uv));
                wmv_dma_wait(wmv_dma_start_2d(WMV_DMA_1D2D, buffer_v, out_v + (column >> 1) + (out_stride_uv >> 1), columns >> 1, lines >> 1, out_stride_uv));
            }
        }
        out_y += lines * out_stride;
        v += (lines * stride) >> 2;
        out_u += (out_stride_uv * lines) >> 1;
        out_v += (lines * out_stride_uv) >> 1;
        y += lines * stride;
        u += (lines * stride) >> 2;
    }
}

int wmv_control(void *handle, int command, WmvDynamicParams *params, WmvStatus *status)
{
    WmvDecoder *wmv = handle;
    WmvCoreIn *in = &wmv->in;
    WmvCoreOut *out = &wmv->out;
    int result = 0;
    int width, height, blocks;

    wmv_dma_channels = wmv->channels;
    switch (command) {
    case XDM_GETSTATUS:
        wmv->status.contentType = 0;
        wmv->status.outputHeight = out->height;
        wmv->status.outputWidth = out->width;
        if (status) {
            *status = wmv->status;
        }
        break;
    case XDM_SETPARAMS:
        if (params) {
            wmv->dynamic = *params;
        }
        switch (params->skipMode) {
        case 0:
            in->skip = 0;
            in->skip_b = 0;
            break;
        case 1:
            in->skip = 1;
            in->skip_b = 1;
            break;
        case 2:
            in->skip = 1;
            in->skip_b = 0;
            break;
        }
        break;
    case XDM_GETPARAMS:
        if (params) {
            *params = wmv->dynamic;
        } else {
            result = -1;
        }
        break;
    case XDM_FLUSH:
        wmv->state.flush = 1;
        break;
    case XDM_GETBUFINFO:
        if (status) {
            status->bufInfo.minNumInBufs = 1;
            blocks = (wmv->status.outputWidth + 15) / 16 * 1536;
            height = wmv->status.outputHeight;
            status->bufInfo.minInBufSize[0] = (height + 15) / 16 * (blocks < 6144 ? 6144 : blocks) / 8;
            status->bufInfo.minNumOutBufs = 3;
            width = wmv->dynamic.displayWidth ? wmv->dynamic.displayWidth : wmv->status.outputWidth;
            if (wmv->status.outputChromaFormat == XDM_YUV_422P) {
                status->bufInfo.minOutBufSize[0] = height * width;
                status->bufInfo.minOutBufSize[1] = height * width / 2;
                status->bufInfo.minOutBufSize[2] = height * width / 2;
            } else {
                status->bufInfo.minOutBufSize[0] = height * width;
                status->bufInfo.minOutBufSize[1] = height * width / 4;
                status->bufInfo.minOutBufSize[2] = height * width / 4;
            }
        }
        break;
    }
    return result;
}

int wmv_state_init(void *handle, const IALG_MemRec *records, const WmvParams *params)
{
    WmvDecoder *wmv = handle;
    WmvDynamicParams *dynamic = &wmv->dynamic;
    WmvCoreIn *in = &wmv->in;
    WmvCoreOut *out = &wmv->out;
    WmvDmaChannel (*channels)[WMV_DMA_MODES] = wmv->channels;
    int i, j;

    wmv->core_params.size = sizeof(WmvCoreParams);
    wmv->core_params.max_width = (params->maxWidth + 15) & ~15;
    wmv->core_params.max_height = (params->maxHeight + 15) & ~15;
    wmv->core_params.unknown_12 = 0;
    wmv->sequence.frames = WMV_SEQUENCE_FRAMES;
    wmv->sequence.header_size = sizeof(wmv->sequence.header);
    wmv->sequence.height = params->maxHeight;
    wmv->sequence.width = params->maxWidth;
    wmv->header_done = 0;
    wmv->params = *params;
    wmv->input = records[1].base;
    wmv->input_capacity = records[1].size;
    wmv->input_size = 0;
    wmv->line_buffer = records[2].base;
    wmv->records = records[3].base;
    dynamic->size = sizeof(WmvDynamicParams);
    dynamic->decodeHeader = 0;
    dynamic->unknown_8 = 0;
    dynamic->displayWidth = 0;
    dynamic->skipMode = 0;
    wmv->status.size = sizeof(WmvStatus);
    wmv->status.extendedError = 0;
    wmv->status.outputHeight = params->maxHeight;
    wmv->status.outputWidth = params->maxWidth;
    wmv->status.frameRate = -1;
    wmv->status.bitRate = -1;
    wmv->status.contentType = 0;
    wmv->status.outputChromaFormat = params->forceChromaFormat;
    in->size = sizeof(WmvCoreIn);
    in->data = 0;
    in->length = 0;
    in->planes[0] = 0;
    in->planes[1] = 0;
    in->planes[2] = 0;
    in->id = 0;
    in->skip = 0;
    in->skip_b = 0;
    in->unknown_36 = 0;
    in->unknown_37 = 0;
    in->unknown_40 = 0;
    out->size = sizeof(WmvCoreOut);
    wmv->state.first = 1;
    wmv->state.pending = 0;
    wmv->state.flush = 0;
    wmv->unknown_800 = 0;
    for (i = 0; i < WMV_DMA_WIDTHS; i++) {
        for (j = 0; j < WMV_DMA_MODES; j++) {
            channels[i][j].channel.handle = 0;
            channels[i][j].channel.queue_id = i * WMV_DMA_MODES + j;
            channels[i][j].unknown_8 = 0;
        }
    }
    return 0;
}

int wmv_alg_free(void *handle, IALG_MemRec *records)
{
    WmvDecoder *wmv = handle;

    memcpy(records, wmv->records, wmv->record_count * sizeof(IALG_MemRec));
    return wmv->record_count;
}

int wmv_alloc_records(const WmvParams *params, IALG_MemRec *records)
{
    int blocks;

    records[0].size = 896;
    records[0].alignment = 128;
    records[0].space = 17;
    records[0].attrs = 1;
    records[0].base = 0;
    blocks = (params->maxWidth + 15) / 16 * 1536;
    records[1].size = ((params->maxHeight + 15) / 16 * (blocks < 6144 ? 6144 : blocks) + 127) & ~127;
    records[1].alignment = 128;
    records[1].space = 17;
    records[1].attrs = 1;
    records[1].base = 0;
    records[2].size = 12288;
    records[2].alignment = 8;
    records[2].space = 2;
    records[2].attrs = 0;
    records[2].base = 0;
    records[3].size = 640;
    records[3].alignment = 128;
    records[3].space = 17;
    records[3].attrs = 1;
    records[3].base = 0;
    return WMV_OWN_RECORDS;
}

int wmv_alg_alloc(const WmvParams *params, void **parent, IALG_MemRec *records)
{
    WmvCoreParams core;
    IALG_MemRec *core_records;
    int count, core_count, i;

    if (params->forceChromaFormat != XDM_YUV_422P && params->forceChromaFormat != XDM_YUV_420P) {
        return 0;
    }
    if (params->maxHeight * params->maxWidth > WMV_MAX_PIXELS) {
        return 0;
    }
    if (params->dataEndianness != XDM_BYTE) {
        return 0;
    }
    if ((params->maxWidth | params->maxHeight) & 1) {
        return 0;
    }
    count = wmv_alloc_records(params, records);
    core.size = sizeof(core);
    core.max_width = (params->maxWidth + 15) & ~15;
    core.max_height = (params->maxHeight + 15) & ~15;
    core.unknown_12 = 0;
    if (var_8081bc64.algAlloc) {
        core_count = var_8081bc64.algAlloc(&core, parent, &records[count]);
        core_records = &records[count];
        count += core_count;
        for (i = 0; i < core_count; i++) {
            if (core_records[i].space == IALG_EXTERNAL) {
                if (core_records[i].alignment < 128) {
                    core_records[i].alignment = 128;
                }
                core_records[i].size = (core_records[i].size + 127) & ~127;
            } else {
                if (core_records[i].alignment < 8) {
                    core_records[i].alignment = 8;
                }
                core_records[i].size = (core_records[i].size + 7) & ~7;
            }
        }
    }
    return count;
}

int wmv_alg_init(void *handle, const IALG_MemRec *records, void *parent, const WmvParams *params)
{
    WmvDecoder *wmv = handle;
    const IALG_MemRec *core = records + WMV_OWN_RECORDS;
    int count, i, status;

    status = wmv_state_init(handle, records, params);
    if (status == -1) {
        return -1;
    }
    fn_807d8ba0();
    count = var_8081bc64.algNumAlloc();
    for (i = 0; i < count; i++) {
        if (core[i].size) {
            memset(core[i].base, 0, core[i].size);
        }
    }
    wmv->record_count = count + WMV_OWN_RECORDS;
    memcpy(wmv->records, records, wmv->record_count * sizeof(IALG_MemRec));
    wmv->bitstream = (WmvBitstream *)((int)core[0].base + WMV_BITSTREAM_OFFSET);
    wmv->stream = (char *)core[WMV_STREAM_RECORD].base + WMV_STREAM_OFFSET;
    wmv->core = core[0].base;
    wmv->core->functions = &var_8081bc64;
    return wmv->core->functions->algInit(wmv->core, core, parent, &wmv->core_params);
}

int wmv_alg_num_alloc(void)
{
    int count = IALG_DEFMEMRECS;

    if (var_8081bc64.algNumAlloc) {
        count = var_8081bc64.algNumAlloc();
    }
    fn_807d8ba0();
    return count + WMV_OWN_RECORDS;
}

int fn_80736e60(void *handle, XDM_BufDesc *in, XDM_BufDesc *out, WmvInArgs *in_args, WmvOutArgs *out_args)
{
    WmvDecoder *wmv = handle;
    WmvCoreIn *core_in = &wmv->in;
    WmvCoreOut *core_out = &wmv->out;
    unsigned char *data;
    unsigned header;
    int type, consumed;
    int result = 0;

    if (!in_args->numBytes) {
        if (wmv->state.flush != 1) {
            out_args->extendedError |= 0x400;
            return -1;
        }
        if (wmv->state.pending <= 0) {
            return 0;
        }
        core_in->data = wmv->input;
        core_in->length = wmv->input_size;
        core_in->id = 0;
        wmv->state.pending--;
        out_args->decodedFrameType = 0;
    } else {
        data = in->bufs[0];
        header = ((((data[0] << 8) + data[1]) << 8) + data[2] << 8) + data[3];
        if (wmv->info.multires == 1) {
            header *= 2;
        }
        header <<= 2;
        if (wmv->info.unknown_4 == 1) {
            header *= 2;
        }
        if (wmv->info.max_b_frames) {
            if (header >> 30 >= 2) {
                type = 1;
            } else if (header >> 30 == 1) {
                type = 0;
            } else {
                type = 2;
            }
        } else {
            type = header >> 31;
        }
        if (wmv->state.flush == 1) {
            wmv->state.first = 1;
            wmv->state.flush = 0;
        }
        switch (wmv->dynamic.skipMode) {
        case 0:
            break;
        case 1:
            if (type == 1 || type == 2) {
                return 0;
            }
            break;
        case 2:
            if (type == 2) {
                return 0;
            }
            break;
        case 3:
            return 0;
        }
        core_in->data = (char *)in->bufs[0];
        core_in->length = in_args->numBytes;
        core_in->id = (void *)in_args->inputID;
        out_args->decodedFrameType = type;
    }
    wmv->core->functions->decode(wmv->core, core_in, core_out);
    if (in_args->numBytes) {
        consumed = ((unsigned)(39 - wmv->bitstream->bits) >> 3) + (wmv->bitstream->position - wmv->stream);
        wmv->bitstream->bits = 32;
        wmv->bitstream->position = wmv->stream;
        if (!consumed) {
            consumed = 1;
        }
        out_args->bytesConsumed = consumed;
    }
    if (wmv->state.first == 1) {
        wmv->input_size = (out_args->bytesConsumed + 3) & ~3;
        memcpy(wmv->input, in->bufs[0], wmv->input_size);
    }
    out_args->outputID = core_out->id;
    if (core_out->error) {
        out_args->extendedError = wmv_error(core_out->error);
        result = -1;
    } else {
        out_args->extendedError = 0;
    }
    if (wmv->state.first == 1) {
        wmv->state.first = 0;
        if (wmv->info.max_b_frames) {
            wmv->state.pending = 1;
            out_args->decodedFrameType = -1;
            out_args->outputID = 0;
            return result;
        }
    }
    if (core_out->frame_ready && result != -1) {
        wmv_copy_frame(core_in->planes[0], core_in->planes[1], core_in->planes[2], out->bufs[0], out->bufs[1], out->bufs[2],
                       wmv->status.outputWidth, wmv->status.outputHeight, core_out->stride,
                       wmv->dynamic.displayWidth ? wmv->dynamic.displayWidth : wmv->status.outputWidth,
                       wmv->status.outputChromaFormat == XDM_YUV_422P, wmv->line_buffer);
    }
    return result;
}

int wmv_process(void *handle, XDM_BufDesc *in, XDM_BufDesc *out, WmvInArgs *in_args, WmvOutArgs *out_args)
{
    WmvDecoder *wmv = handle;
    unsigned header;
    char *data;
    int result = -1;

    wmv_dma_channels = wmv->channels;
    out_args->bytesConsumed = 0;
    out_args->extendedError = 0;
    out_args->decodedFrameType = -1;
    out_args->outputID = 0;
    if (!in || !out) {
        out_args->extendedError = 0x2000;
        return result;
    }
    if (in_args->numBytes != in->bufSizes[0]) {
        out_args->extendedError = 0x2000;
        return result;
    }
    if (wmv->dynamic.decodeHeader == 1) {
        if (!wmv->header_done) {
            data = (char *)in->bufs[0];
            wmv->sequence.header[0] = *data++;
            wmv->sequence.header[1] = data[0];
            wmv->sequence.header[2] = data[1];
            wmv->sequence.header[3] = data[2];
            wmv->in.data = (char *)&wmv->sequence;
            wmv->in.length = sizeof(WmvSequence);
            header = ((((unsigned char)wmv->sequence.header[1] << 8) + (unsigned char)wmv->sequence.header[2]) << 8) +
                     (unsigned char)wmv->sequence.header[3];
            if ((header & 0x50401) != 0x10001) {
                out_args->extendedError |= 0x9000;
                return result;
            }
            result = wmv->core->functions->decode(wmv->core, &wmv->in, &wmv->out);
            wmv->header_done = 1;
            out_args->bytesConsumed = 4;
            header = (((((unsigned char)wmv->sequence.header[0] << 8) + (unsigned char)wmv->sequence.header[1]) << 8) +
                      (unsigned char)wmv->sequence.header[2] << 8) + (unsigned char)wmv->sequence.header[3];
            wmv->info.multires = (header >> 1) & 1;
            wmv->info.max_b_frames = (header >> 4) & 7;
            wmv->info.unknown_4 = (header >> 7) & 1;
            if (result) {
                out_args->extendedError = wmv_error(wmv->out.error);
                return -1;
            }
        } else {
            result = 0;
        }
    } else {
        result = fn_80736e60(handle, in, out, in_args, out_args);
    }
    return result;
}

unsigned wmv_dma_start(void *from, void *to, unsigned short size)
{
    void *channel;
    int rest = size & 3;

    if (rest == 0) {
        channel = wmv_dma_channels[2][0].channel.handle;
        decoder_dma_wait(channel);
        decoder_dma_start(channel, from, to, size >> 2);
    } else if (rest == 2) {
        channel = wmv_dma_channels[1][0].channel.handle;
        decoder_dma_wait(channel);
        decoder_dma_start(channel, from, to, size >> 1);
    } else {
        channel = wmv_dma_channels[0][0].channel.handle;
        decoder_dma_wait(channel);
        decoder_dma_start(channel, from, to, size);
    }
    fn_807d9b44(channel);
    return (unsigned)channel;
}
