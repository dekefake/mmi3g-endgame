#include "audio_codec.h"

#define CODEC_TYPE_WMA 0x900

#define WAVE_FORMAT_WMA 353
#define WAVE_FORMAT_WMA_PRO 354

typedef struct {
    int size;
    int maxSampleRate;
    int maxBitrate;
    int maxNoOfCh;
    int dataEndianness;
} IAUDDEC_Params;

typedef struct {
    IAUDDEC_Params auddec;
    int sample_rate;
    int bit_rate;
    int channels;
    int block_align;
    int encode_options;
    int bits;
} WmaParams;

typedef struct {
    IAUDDEC_Params auddec;
    int sample_rate;
    int bit_rate;
    int channels;
    int block_align;
    int encode_options;
    int bits;
    int codec_tag;
    int channel_mask;
} WmaProParams;

typedef struct {
    int size;
    int outputFormat;
} IAUDDEC_DynamicParams;

typedef struct {
    int size;
    int numBytes;
} IAUDDEC_InArgs;

typedef struct {
    int size;
    int extendedError;
    int bytesConsumed;
    int unknown_12[3];
} IAUDDEC_OutArgs;

typedef struct {
    int size;
    int extendedError;
    int sampleRate;
    int numChannels;
    int unknown_16[4];
    int numSamples;
    int bitsPerSample;
    XDM_AlgBufInfo bufInfo;
} IAUDDEC_Status;

struct IAUDDEC_Obj;

typedef struct {
    void *implementationId;
    void (*algActivate)(struct IAUDDEC_Obj *handle);
    int (*algAlloc)(const IAUDDEC_Params *params, void *parent, IALG_MemRec *memtab);
    int (*algControl)(struct IAUDDEC_Obj *handle, int command, void *status);
    void (*algDeactivate)(struct IAUDDEC_Obj *handle);
    int (*algFree)(struct IAUDDEC_Obj *handle, IALG_MemRec *memtab);
    int (*algInit)(struct IAUDDEC_Obj *handle, const IALG_MemRec *memtab, void *parent, const IAUDDEC_Params *params);
    void (*algMoved)(struct IAUDDEC_Obj *handle, const IALG_MemRec *memtab, void *parent, const IAUDDEC_Params *params);
    int (*algNumAlloc)(void);
    int (*process)(struct IAUDDEC_Obj *handle, XDM_BufDesc *in, XDM_BufDesc *out, IAUDDEC_InArgs *in_args,
                   IAUDDEC_OutArgs *out_args);
    int (*control)(struct IAUDDEC_Obj *handle, int command, IAUDDEC_DynamicParams *params, IAUDDEC_Status *status);
} IAUDDEC_Fxns;

typedef struct IAUDDEC_Obj {
    IAUDDEC_Fxns *fxns;
} IAUDDEC_Obj;

typedef struct {
    Codec codec;
    int unknown_504;
    IAUDDEC_Obj *handle;
    unsigned block_size;
    unsigned block_remaining;
    unsigned char *in_pointers[AUDIO_CHANNELS];
    int in_sizes[AUDIO_CHANNELS];
    unsigned char *out_pointers[AUDIO_CHANNELS];
    int out_sizes[AUDIO_CHANNELS];
    XDM_BufDesc in;
    XDM_BufDesc out;
    int in_size;
    int first;
    int unknown_600[4];
} WmaDecoder;

extern IAUDDEC_Fxns var_8081ca3c;
extern WmaParams var_8081ca90;
extern IAUDDEC_Fxns var_8081ce54;
extern WmaProParams var_8081d0cc;

int wmadec_setup(Codec *codec);
int wmadec_create(Codec *codec);
int wmadec_delete(Codec *codec);
int wmadec_process(Codec *codec, unsigned *consumed);
int wmaprodec_process(Codec *codec, unsigned *consumed);

int wmadec_init(Codec **codec)
{
    Codec *decoder = 0;

    decoder = nv_mem_calloc(heap_audio, sizeof(WmaDecoder), 4);
    if (!decoder) {
        return 1;
    }
    decoder->task.handler = codec_message_handler;
    decoder->format = nv_mem_calloc(heap_shared, sizeof(AudioFormat), SHARED_ALIGN);
    decoder->format_size = sizeof(AudioFormat);
    *codec = decoder;
    (*codec)->type = CODEC_TYPE_WMA;
    (*codec)->setup = wmadec_setup;
    (*codec)->create = wmadec_create;
    (*codec)->delete = wmadec_delete;
    return 0;
}

int wmadec_exit(Codec *codec)
{
    nv_mem_free(heap_shared, codec->format, sizeof(AudioFormat));
    if (nv_mem_free(heap_audio, codec, sizeof(WmaDecoder))) {
        return 0;
    }
    return 1;
}

int wmadec_setup(Codec *codec)
{
    WmaDecoder *decoder = (WmaDecoder *)codec;
    CodecTask *task = &codec->task;

    task->name = "WMADEC";
    task->kind = CODEC_KIND_AUDIO;
    task->priority = AUDIO_TASK_PRIORITY;
    codec->output_block_size = AUDIO_OUTPUT_BLOCK_SIZE;
    codec->buffer_size = AUDIO_BUFFER_SIZE;
    codec->host_buffer_size = AUDIO_BUFFER_SIZE;
    codec->host_block_size = AUDIO_BLOCK_SIZE;
    codec->output_buffer_size = 0xc000;
    codec->converted_buffer_size = 0x24000;
    codec->low_water_mark = 0x4800;
    codec->high_water_mark = AUDIO_HIGH_WATER_MARK;
    decoder->first = 1;
    codec->created = 0;
    codec_base_init(codec, heap_audio);
    codec_event_pool_init(codec, CODEC_EVENTS, heap_audio);
    codec_audio_buffers_init(codec, heap_audio);
    return 0;
}

int wmadec_create(Codec *codec)
{
    WmaParams wma_params;
    WmaProParams wmapro_params;
    IAUDDEC_Obj *handle;
    IAUDDEC_DynamicParams dynamic_params;
    IAUDDEC_Status status;
    unsigned short count = 0;
    unsigned short i = 0;
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    int result;
    IAUDDEC_Params *params;
    IAUDDEC_Fxns *fxns;
    WmaDecoder *decoder = (WmaDecoder *)codec;
    AudioFormat *format = codec->format;

    codec->output_block_size = AUDIO_OUTPUT_BLOCK_SIZE;
    codec->unknown_456 = codec->converted_buffer;
    codec->unknown_460 = 0;
    nv_cache_inv(format, decoder->codec.format_size);
    if (format->codec_tag == WAVE_FORMAT_WMA) {
        wma_params.auddec.size = sizeof(wma_params);
        wma_params = var_8081ca90;
        wma_params.sample_rate = format->sample_rate;
        wma_params.channels = format->channels;
        wma_params.block_align = format->block_align;
        wma_params.encode_options = format->encode_options;
        wma_params.bits = format->bits;
        wma_params.auddec.dataEndianness = 2;
        wma_params.bit_rate = format->bitrate;
        params = &wma_params.auddec;
        fxns = &var_8081ca3c;
        codec->process = wmadec_process;
    } else if (format->codec_tag == WAVE_FORMAT_WMA_PRO) {
        wmapro_params.auddec.size = sizeof(wmapro_params);
        wmapro_params = var_8081d0cc;
        wmapro_params.sample_rate = format->sample_rate;
        wmapro_params.channels = format->channels;
        wmapro_params.block_align = format->block_align;
        wmapro_params.encode_options = format->encode_options;
        wmapro_params.bits = 16;
        wmapro_params.auddec.dataEndianness = 2;
        wmapro_params.bit_rate = format->bitrate;
        wmapro_params.codec_tag = format->codec_tag;
        wmapro_params.channel_mask = format->channel_mask;
        params = &wmapro_params.auddec;
        fxns = &var_8081ce54;
        codec->process = wmaprodec_process;
    } else {
        return 1;
    }
    dynamic_params.size = sizeof(dynamic_params);
    status.size = sizeof(status);
    count = fxns->algNumAlloc() ? fxns->algNumAlloc() : IALG_DEFMEMRECS;
    count = fxns->algAlloc(params, 0, memtab);
    if (count <= 0) {
        return 1;
    }
    for (i = 0; i < count; i++) {
        memtab[i].space = IALG_EXTERNAL;
    }
    result = memtab_alloc(memtab, count, heap_audio);
    if (result) {
        return 1;
    }
    handle = memtab[0].base;
    handle->fxns = fxns;
    if (fxns->algInit(handle, memtab, 0, params) == 0) {
        decoder->handle = handle;
        result = handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status);
        decoder->in.bufs = decoder->in_pointers;
        decoder->in.bufSizes = decoder->in_sizes;
        decoder->in.bufSizes[0] = status.bufInfo.minInBufSize[0];
        decoder->in_size = status.bufInfo.minInBufSize[0];
        decoder->in.numBufs = 1;
        decoder->out.bufs = decoder->out_pointers;
        decoder->out.bufSizes = decoder->out_sizes;
        decoder->out.bufSizes[0] = status.bufInfo.minOutBufSize[0];
        decoder->out.numBufs = 1;
        decoder->block_size = format->block_align;
        decoder->block_remaining = format->block_align;
        codec->created = 1;
        return 0;
    }
    result = memtab_free(memtab, count, heap_audio);
    return 1;
}

int wmadec_delete(Codec *codec)
{
    unsigned count;
    int result;
    unsigned i;
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    WmaDecoder *decoder = (WmaDecoder *)codec;
    IAUDDEC_Obj *handle = decoder->handle;

    codec_event_pool_free(codec, CODEC_EVENTS, heap_audio);
    codec_audio_buffers_free(codec, heap_audio);
    codec_base_free(codec, heap_audio);
    if (codec->created == 1) {
        count = handle->fxns->algNumAlloc() ? handle->fxns->algNumAlloc() : IALG_DEFMEMRECS;
        count = handle->fxns->algFree(handle, memtab);
        if (count == 0) {
            return 1;
        }
        for (i = 0; i < count; i++) {
            memtab[i].space = IALG_EXTERNAL;
        }
        result = memtab_free(memtab, count, heap_audio);
        if (result) {
            return 1;
        }
    }
    return 0;
}

int wmadec_process(Codec *codec, unsigned *consumed)
{
    WmaDecoder *decoder = (WmaDecoder *)codec;
    IAUDDEC_Obj *handle = decoder->handle;
    IAUDDEC_Status status;
    int result;
    unsigned short i;
    AudioInput *input;
    PcmFormat in_format;
    PcmFormat out_format;
    IAUDDEC_InArgs in_args;
    IAUDDEC_OutArgs out_args;
    IAUDDEC_DynamicParams dynamic_params;
    void *rate_converter = codec->rate_converter;
    unsigned ticks = 20;

    if (!codec->flush) {
        in_args.size = sizeof(in_args);
        out_args.size = sizeof(out_args);
        dynamic_params.size = sizeof(dynamic_params);
        status.size = sizeof(status);
        decoder->in.bufs[0] = codec->read_pointer;
        if (codec->inBufRemaining > decoder->in_size) {
            decoder->in.bufSizes[0] = decoder->in_size;
            in_args.numBytes = decoder->in_size;
        } else {
            decoder->in.bufSizes[0] = codec->inBufRemaining;
            in_args.numBytes = codec->inBufRemaining;
        }
        if (decoder->block_remaining < decoder->in.bufSizes[0]) {
            decoder->in.bufSizes[0] = decoder->block_remaining;
        }
        decoder->out.bufs[0] = codec->output_buffer;
        if (decoder->block_remaining == 0) {
        }
        result = handle->fxns->process(handle, &decoder->in, &decoder->out, &in_args, &out_args);
        result = handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status);
        if (decoder->first && result == 0) {
            if (status.sampleRate != MIXER_RATE) {
                in_format.unknown_0 = 1;
                in_format.bits = status.bitsPerSample;
                in_format.channels = status.numChannels;
                in_format.sample_rate = status.sampleRate;
                out_format.unknown_0 = 1;
                out_format.bits = MIXER_BITS;
                out_format.channels = status.numChannels;
                out_format.sample_rate = MIXER_RATE;
                if (0 == src_open(&in_format, &out_format, rate_converter)) {
                    codec->convert_rate = 1;
                }
            }
            decoder->first = 0;
        }
        *consumed = out_args.bytesConsumed;
        if (status.numSamples) {
            mixer_hold_streams(codec->inputs, codec->unknown_388, &codec->input_count);
            if (codec->input_count) {
                for (i = 0; i < codec->input_count; i++) {
                    codec->inputs[i]->playback = codec->playback;
                    input = codec->inputs[i];
                    input->channels = status.numChannels;
                    if (input->channels == 1)
                        input->channel_mask = 2;
                    else
                        input->channel_mask = 4;
                    if (*consumed) {
                    }
                    if (out_args.extendedError) {
                    }
                    mixer_convert_mode(input->channel_mask, input->unknown_52);
                    mixer_store_atomic(input->stream, 1);
                }
                codec->output_block_size = input->channels << 10;
                codec->output_bytes = status.numSamples * status.numChannels * (status.bitsPerSample >> 3);
                av_audio_set_start_pts(codec, *consumed);
                codec_output_audio(codec);
            } else {
                ticks = status.numSamples * 1000 / status.sampleRate;
                SEM_pend(var_8081cd84, ticks);
            }
        }
        decoder->block_remaining -= out_args.bytesConsumed;
        if (*consumed) {
        }
        if (!decoder->block_remaining) {
            decoder->block_remaining = decoder->block_size;
        }
    } else {
        result = handle->fxns->control(handle, XDM_RESET, 0, &status);
        *consumed = 0;
        if (codec->read_pointer == 0) {
        }
        codec->flush = 0;
    }
    return 0;
}

int wmaprodec_process(Codec *codec, unsigned *consumed)
{
    WmaDecoder *decoder = (WmaDecoder *)codec;
    IAUDDEC_Obj *handle = decoder->handle;
    IAUDDEC_Status status;
    int result;
    unsigned short i;
    AudioInput *input;
    PcmFormat in_format;
    PcmFormat out_format;
    IAUDDEC_InArgs in_args;
    IAUDDEC_OutArgs out_args;
    IAUDDEC_DynamicParams dynamic_params;
    void *rate_converter = codec->rate_converter;
    int ticks = 20;

    if (!codec->flush) {
        *consumed = 0;
        in_args.size = sizeof(in_args);
        out_args.size = sizeof(out_args);
        dynamic_params.size = sizeof(dynamic_params);
        status.size = sizeof(status);
        if (codec->inBufRemaining > decoder->block_size) {
            decoder->in.bufSizes[0] = decoder->block_size;
            in_args.numBytes = decoder->block_size;
        } else {
            decoder->in.bufSizes[0] = codec->inBufRemaining;
            in_args.numBytes = codec->inBufRemaining;
        }
        decoder->block_remaining = decoder->block_size;
        if (decoder->block_remaining == decoder->block_size) {
            handle->fxns->process(handle, 0, 0, &in_args, 0);
            decoder->in.bufs[0] = codec->read_pointer;
        }
        while (decoder->block_remaining) {
            decoder->out.bufs[0] = codec->output_buffer;
            result = handle->fxns->process(handle, &decoder->in, &decoder->out, &in_args, &out_args);
            result = handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status);
            if (decoder->first && result == 0) {
                if (status.sampleRate != MIXER_RATE) {
                    if (codec->input_count) {
                    }
                    in_format.unknown_0 = 1;
                    in_format.bits = status.bitsPerSample;
                    in_format.channels = status.numChannels;
                    in_format.sample_rate = status.sampleRate;
                    out_format.unknown_0 = 1;
                    out_format.bits = MIXER_BITS;
                    if (codec->read_pointer == 0) {
                    }
                    out_format.channels = status.numChannels;
                    out_format.sample_rate = MIXER_RATE;
                    if (input->channels == 1) {
                    }
                    if (0 == src_open(&in_format, &out_format, rate_converter)) {
                        codec->convert_rate = 1;
                    }
                }
                decoder->first = 0;
            }
            *consumed += out_args.bytesConsumed;
            decoder->block_remaining -= out_args.bytesConsumed;
            if (status.numSamples) {
                mixer_hold_streams(codec->inputs, codec->unknown_388, &codec->input_count);
                if (codec->input_count) {
                    for (i = 0; i < codec->input_count; i++) {
                        codec->inputs[i]->playback = codec->playback;
                        input = codec->inputs[i];
                        input->channels = status.numChannels;
                        if (input->channels == 1)
                            input->channel_mask = 2;
                        else if (input->channels == 2)
                            input->channel_mask = 4;
                        else if (input->channels == 6)
                            input->channel_mask = 15;
                        mixer_convert_mode(input->channel_mask, input->unknown_52);
                        mixer_store_atomic(input->stream, 1);
                    }
                    codec->output_block_size = input->channels << 10;
                    codec->output_bytes = status.numSamples * status.numChannels * (status.bitsPerSample >> 3);
                    av_audio_set_start_pts(codec, *consumed);
                    codec_output_audio(codec);
                } else {
                    ticks = status.numSamples * 1000 / status.sampleRate;
                    SEM_pend(var_8081cd84, ticks);
                }
            }
        }
    } else {
        result = handle->fxns->control(handle, XDM_RESET, 0, &status);
        *consumed = 0;
        codec->flush = 0;
    }
    return 0;
}
