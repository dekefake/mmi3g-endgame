#include "audio_codec.h"

typedef struct {
    int size;
    int unknown_4[6];
} IMP3DEC_Params;

typedef struct {
    int size;
    int outputFormat;
} IMP3DEC_DynamicParams;

typedef struct {
    int size;
    int numBytes;
} IMP3DEC_InArgs;

typedef struct {
    int size;
    int extendedError;
    int bytesConsumed;
    int unknown_12[3];
} IMP3DEC_OutArgs;

typedef struct {
    int size;
    int extendedError;
    int sampleRate;
    int numChannels;
    int unknown_16[4];
    int numSamples;
    int bitsPerSample;
    XDM_AlgBufInfo bufInfo;
    int unknown_176;
} IMP3DEC_Status;

struct IMP3DEC_Obj;

typedef struct {
    void *implementationId;
    void (*algActivate)(struct IMP3DEC_Obj *handle);
    int (*algAlloc)(const IMP3DEC_Params *params, void *parent, IALG_MemRec *memtab);
    int (*algControl)(struct IMP3DEC_Obj *handle, int command, void *status);
    void (*algDeactivate)(struct IMP3DEC_Obj *handle);
    int (*algFree)(struct IMP3DEC_Obj *handle, IALG_MemRec *memtab);
    int (*algInit)(struct IMP3DEC_Obj *handle, const IALG_MemRec *memtab, void *parent, const IMP3DEC_Params *params);
    void (*algMoved)(struct IMP3DEC_Obj *handle, const IALG_MemRec *memtab, void *parent, const IMP3DEC_Params *params);
    int (*algNumAlloc)(void);
    int (*process)(struct IMP3DEC_Obj *handle, XDM_BufDesc *in, XDM_BufDesc *out, IMP3DEC_InArgs *in_args,
                   IMP3DEC_OutArgs *out_args);
    int (*control)(struct IMP3DEC_Obj *handle, int command, IMP3DEC_DynamicParams *params, IMP3DEC_Status *status);
} IMP3DEC_Fxns;

typedef struct IMP3DEC_Obj {
    IMP3DEC_Fxns *fxns;
} IMP3DEC_Obj;

typedef struct {
    Codec codec;
    int unknown_504;
    IMP3DEC_Obj *handle;
    unsigned char *in_pointers[AUDIO_CHANNELS];
    int in_sizes[AUDIO_CHANNELS];
    unsigned char *out_pointers[AUDIO_CHANNELS];
    int out_sizes[AUDIO_CHANNELS];
    XDM_BufDesc in;
    XDM_BufDesc out;
    int in_size;
    int first;
    int unknown_592[4];
} Mp3Decoder;

extern IMP3DEC_Fxns var_8081cb34;
extern IMP3DEC_Params var_8081cb88;

extern void av_audio_clock_reset(Codec *codec);

int mp3dec_setup(Codec *codec);
int mp3dec_process(Codec *codec, unsigned *consumed);
int mp3dec_delete(Codec *codec);

int mp3dec_init(Codec **codec)
{
    Mp3Decoder *decoder = 0;

    decoder = nv_mem_calloc(heap_audio, sizeof(Mp3Decoder), 4);
    if (decoder == 0)
        return 1;
    decoder->codec.task.handler = codec_message_handler;
    *codec = &decoder->codec;
    (*codec)->type = 0x400;
    (*codec)->setup = mp3dec_setup;
    (*codec)->process = mp3dec_process;
    (*codec)->delete = mp3dec_delete;
    return 0;
}

int mp3dec_exit(Codec *codec)
{
    if (nv_mem_free(heap_audio, codec, sizeof(Mp3Decoder)))
        return 0;
    else
        return 1;
}

int mp3dec_setup(Codec *codec)
{
    CodecTask *task = &codec->task;
    IMP3DEC_Params params;
    IMP3DEC_Obj *handle;
    IMP3DEC_DynamicParams dynamic_params;
    IMP3DEC_Status status;
    unsigned short count = 0;
    unsigned short i = 0;
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    int result;
    IMP3DEC_Fxns *fxns = &var_8081cb34;
    Mp3Decoder *decoder = (Mp3Decoder *)codec;

    task->name = "MP3DEC";
    task->kind = CODEC_KIND_AUDIO;
    task->priority = AUDIO_TASK_PRIORITY;
    codec->output_block_size = AUDIO_OUTPUT_BLOCK_SIZE;
    params.size = sizeof(params);
    dynamic_params.size = sizeof(dynamic_params);
    status.size = sizeof(status);
    params = var_8081cb88;
    count = fxns->algNumAlloc() ? fxns->algNumAlloc() : IALG_DEFMEMRECS;
    count = fxns->algAlloc(&params, 0, memtab);
    if (count <= 0)
        return 1;
    for (i = 0; i < count; i++)
        memtab[i].space = IALG_EXTERNAL;
    result = memtab_alloc(memtab, count, heap_audio);
    if (result)
        return 1;
    handle = memtab[0].base;
    handle->fxns = fxns;
    if (fxns->algInit(handle, memtab, 0, &params) != 0) {
        memtab_free(memtab, count, heap_audio);
        return 1;
    }
    codec->buffer_size = AUDIO_BUFFER_SIZE;
    codec->host_buffer_size = AUDIO_BUFFER_SIZE;
    codec->host_block_size = AUDIO_BLOCK_SIZE;
    codec->output_buffer_size = 0x2000;
    codec->converted_buffer_size = 0xc000;
    codec->low_water_mark = AUDIO_LOW_WATER_MARK;
    codec->high_water_mark = AUDIO_HIGH_WATER_MARK;
    codec_base_init(codec, heap_audio);
    codec_audio_buffers_init(codec, heap_audio);
    codec_event_pool_init(codec, CODEC_EVENTS, heap_audio);
    decoder->first = 1;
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
    return 0;
}

int mp3dec_delete(Codec *codec)
{
    unsigned count;
    int result;
    unsigned i;
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    Mp3Decoder *decoder = (Mp3Decoder *)codec;
    IMP3DEC_Obj *handle = decoder->handle;

    codec_event_pool_free(codec, CODEC_EVENTS, heap_audio);
    codec_audio_buffers_free(codec, heap_audio);
    codec_base_free(codec, heap_audio);
    count = handle->fxns->algNumAlloc() ? handle->fxns->algNumAlloc() : IALG_DEFMEMRECS;
    count = handle->fxns->algFree(handle, memtab);
    if (count == 0)
        return 1;
    for (i = 0; i < count; i++)
        memtab[i].space = IALG_EXTERNAL;
    result = memtab_free(memtab, count, heap_audio);
    if (result)
        return 1;
    return 0;
}

int mp3dec_process(Codec *codec, unsigned *consumed)
{
    Mp3Decoder *decoder = (Mp3Decoder *)codec;
    IMP3DEC_Obj *handle = decoder->handle;
    IMP3DEC_Status status;
    int result;
    unsigned short i;
    AudioInput *input;
    PcmFormat in_format;
    PcmFormat out_format;
    IMP3DEC_InArgs in_args;
    IMP3DEC_OutArgs out_args;
    IMP3DEC_DynamicParams dynamic_params;
    void *rate_converter = codec->rate_converter;
    unsigned ticks;
    int failed = 0;

    if (codec->flush == 0) {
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
        decoder->out.bufs[0] = codec->output_buffer;
        codec_status_set(codec, 14);
        result = handle->fxns->process(handle, &decoder->in, &decoder->out, &in_args, &out_args);
        if (result == -1)
            failed = 1;
        result = handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status);
        if (result == -1)
            failed = 1;
        codec_status_set(codec, 15);
        if (decoder->first && result == 0 && status.sampleRate != 0) {
            if (status.sampleRate != MIXER_RATE) {
                in_format.unknown_0 = 1;
                in_format.bits = status.bitsPerSample;
                in_format.channels = status.numChannels;
                in_format.sample_rate = status.sampleRate;
                out_format.unknown_0 = 1;
                out_format.bits = MIXER_BITS;
                out_format.channels = status.numChannels;
                out_format.sample_rate = MIXER_RATE;
                if (0 == src_open(&in_format, &out_format, rate_converter))
                    codec->convert_rate = 1;
            }
            decoder->first = 0;
        }
        *consumed = out_args.bytesConsumed;
        if (out_args.bytesConsumed == 0 || failed)
            *consumed = in_args.numBytes;
        av_audio_set_start_pts(codec, *consumed);
        if (failed) {
            result = handle->fxns->control(handle, XDM_RESET, 0, &status);
            return 1;
        }
        if (status.numSamples > 0) {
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
                    mixer_convert_mode(input->channel_mask, input->unknown_52);
                    mixer_store_atomic(input->stream, 1);
                }
                codec->output_block_size = input->channels << 10;
                codec->output_bytes = status.numSamples * status.numChannels * (status.bitsPerSample >> 3);
                codec_output_audio(codec);
            } else {
                ticks = status.numSamples * 1000 / status.sampleRate;
                SEM_pend(var_8081cd84, ticks);
                av_audio_clock_reset(codec);
            }
        }
    } else {
        *consumed = 0;
        codec->flush = 0;
    }
    return 0;
}
