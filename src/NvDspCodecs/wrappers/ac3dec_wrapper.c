#include "audio_codec.h"

#define CODEC_TYPE_AC3 0x200

#define AC3_LFE_ON 8
#define AC3_MIN_FRAME_WORDS 10
#define AC3_MAX_FRAME_WORDS 1920
#define AC3_MIN_SKIP 20
#define AC3_FRAME_BUFFER_SIZE 3844
#define AC3_HEADER_SIZE 20
#define AC3_CHANNELS 6
#define AC3_BLOCKS 6
#define AC3_BLOCK_SAMPLES 256
#define AC3_FRAME_MILLISAMPLES 1536000

#define IALG_PERSIST 1

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

typedef struct {
    short size;
    int unknown_4;
    short unknown_8[3];
    int unknown_16;
    void *unknown_20;
    void *unknown_24;
    short unknown_28;
    short unknown_30;
    double unknown_32[3];
    short unknown_56;
    int unknown_60;
    double *coeffs;
    short unknown_68;
    short unknown_70;
} Ac3Setup;

typedef struct {
    int size;
    int maxSampleRate;
    int maxBitrate;
    int maxNoOfCh;
    int dataEndianness;
    Ac3Setup setup;
} Ac3Params;

typedef struct {
    int size;
    int unknown_4;
    Ac3Setup *setup;
    int unknown_12[9];
} Ac3DynamicParams;

typedef struct {
    int size;
    int unknown_4;
    int unknown_8[9];
    XDM_AlgBufInfo bufInfo;
    int unknown_180[109];
    short unknown_616;
    short error;
    void *data;
    short unknown_624[4];
} Ac3Status;

typedef struct {
    int size;
    int numBytes;
} Ac3InArgs;

typedef struct {
    int size;
    int unknown_4[4];
    short error;
    short unknown_22;
} Ac3OutArgs;

typedef struct {
    short sync_word;
    short mode;
    short frame_words;
    short first_words;
} Ac3FrameInfo;

typedef struct {
    short size;
    void *data;
    short unknown_8[3];
    short words;
} Ac3Buffer;

struct Ac3Handle;

typedef struct {
    void *implementationId;
    void (*algActivate)(struct Ac3Handle *handle);
    int (*algAlloc)(const Ac3Params *params, void *parent, IALG_MemRec *memtab);
    int (*algControl)(struct Ac3Handle *handle, int command, void *status);
    void (*algDeactivate)(struct Ac3Handle *handle);
    int (*algFree)(struct Ac3Handle *handle, IALG_MemRec *memtab);
    int (*algInit)(struct Ac3Handle *handle, const IALG_MemRec *memtab, void *parent, const Ac3Params *params);
    void (*algMoved)(struct Ac3Handle *handle, const IALG_MemRec *memtab, void *parent, const Ac3Params *params);
    int (*algNumAlloc)(void);
    int (*process)(struct Ac3Handle *handle, XDM_BufDesc *in, XDM_BufDesc *out, void *in_args, void *out_args);
    int (*control)(struct Ac3Handle *handle, int command, Ac3DynamicParams *params, Ac3Status *status);
} Ac3Fxns;

typedef struct Ac3Handle {
    Ac3Fxns *fxns;
} Ac3Handle;

typedef struct {
    Codec codec;
    int unknown_504;
    Ac3Handle *handle;
    unsigned char *in_pointers[AUDIO_CHANNELS];
    int in_sizes[AUDIO_CHANNELS];
    unsigned char *out_pointers[AUDIO_CHANNELS];
    int out_sizes[AUDIO_CHANNELS];
    XDM_BufDesc in;
    XDM_BufDesc out;
    int in_size;
    int first;
    int unknown_592[4];
    void *frame_buffer;
    int *channel_data[AC3_CHANNELS];
    short unknown_636[AC3_CHANNELS];
    short unknown_648[AC3_CHANNELS];
    unsigned short channels;
    unsigned short bits;
    int sample_rate;
    int unknown_668;
} Ac3Decoder;

extern Ac3Fxns var_8081b100;
extern int var_8081b4a8[16][AC3_CHANNELS];
extern int var_8081b628;
extern double var_8081b630[4][6];
extern int var_8085b120[4];

extern int av_audio_clock_reset(Codec *codec);

int ac3dec_setup(Codec *codec);
int ac3dec_create(Codec *codec);
int ac3dec_process(Codec *codec, unsigned *consumed);
int ac3dec_delete(Codec *codec);

int ac3dec_check_frame_size(Codec *codec, unsigned *consumed, unsigned available, unsigned frame_words, int error)
{
    unsigned size = frame_words * 2;

    if (error) {
        *consumed += MIN(available, MAX(size, AC3_MIN_SKIP));
        return 1;
    }
    if (frame_words <= AC3_MIN_FRAME_WORDS || frame_words > AC3_MAX_FRAME_WORDS) {
        if (frame_words == 0 || frame_words > AC3_MAX_FRAME_WORDS)
            *consumed = MIN(codec->inBufRemaining, AC3_MAX_FRAME_WORDS * 2);
        else
            *consumed += MIN(available, MAX(size, AC3_MIN_SKIP));
        return 1;
    }
    if (size > available) {
        if (codec->end_of_stream == 1)
            *consumed = codec->inBufRemaining;
        return 1;
    }
    return 0;
}

void ac3dec_channel_layout(unsigned mode, int *channels, int *lfe, int *channel_mask)
{
    *lfe = (mode & AC3_LFE_ON) ? 1 : 0;
    switch (mode) {
    case 0:
        *channels = 2;
        *channel_mask = 4;
        break;
    case 1:
        *channels = 1;
        *channel_mask = 2;
        break;
    case 2:
        *channels = 2;
        *channel_mask = 4;
        break;
    case 3:
        *channels = 3;
        *channel_mask = 10;
        break;
    case 4:
        *channels = 3;
        *channel_mask = 6;
        break;
    case 5:
        *channels = 4;
        *channel_mask = 12;
        break;
    case 6:
        *channels = 4;
        *channel_mask = 8;
        break;
    case 7:
        *channels = 5;
        *channel_mask = 14;
        break;
    case 8:
        *channels = 3;
        *channel_mask = 5;
        break;
    case 9:
        *channels = 2;
        *channel_mask = 3;
        break;
    case 10:
        *channels = 3;
        *channel_mask = 5;
        break;
    case 11:
        *channels = 4;
        *channel_mask = 11;
        break;
    case 12:
        *channels = 4;
        *channel_mask = 7;
        break;
    case 13:
        *channels = 5;
        *channel_mask = 13;
        break;
    case 14:
        *channels = 5;
        *channel_mask = 9;
        break;
    case 15:
        *channels = 6;
        *channel_mask = 15;
        break;
    }
}

int ac3dec_create(Codec *codec)
{
    PcmFormat in_format;
    PcmFormat out_format;
    Ac3Decoder *decoder = (Ac3Decoder *)codec;
    AudioFormat *format = decoder->codec.format;
    void *rate_converter = codec->rate_converter;

    codec->output_block_size = AUDIO_OUTPUT_BLOCK_SIZE;
    codec->unknown_456 = codec->converted_buffer;
    codec->unknown_460 = 0;
    nv_cache_inv(format, decoder->codec.format_size);
    decoder->sample_rate = format->sample_rate;
    decoder->bits = format->bits;
    decoder->channels = format->channels;
    if (decoder->sample_rate != MIXER_RATE) {
        in_format.unknown_0 = 1;
        in_format.bits = MIXER_BITS;
        in_format.channels = decoder->channels;
        in_format.sample_rate = decoder->sample_rate;
        out_format.unknown_0 = 1;
        out_format.bits = MIXER_BITS;
        out_format.channels = decoder->channels;
        out_format.sample_rate = MIXER_RATE;
        if (0 == src_open(&in_format, &out_format, rate_converter))
            codec->convert_rate = 1;
    }
    decoder->first = 1;
    return 0;
}

int ac3dec_setup(Codec *codec)
{
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    Ac3Setup setup;
    Ac3Params params;
    Ac3DynamicParams dynamic_params;
    Ac3Status status;
    Ac3Decoder *decoder = (Ac3Decoder *)codec;
    CodecTask *task = &codec->task;
    Ac3Handle *handle;
    unsigned count;
    int result;
    unsigned i;

    params.size = sizeof(params);
    dynamic_params.size = sizeof(dynamic_params);
    status.unknown_4 = sizeof(status);
    status.size = sizeof(status);
    task->name = "AC3DEC";
    params.setup.size = sizeof(params.setup);
    params.setup.unknown_8[0] = 0;
    params.setup.unknown_20 = decoder->unknown_636;
    params.setup.unknown_8[1] = 0;
    params.setup.unknown_8[2] = 0;
    params.setup.unknown_28 = 0x200f;
    params.setup.unknown_24 = decoder->unknown_648;
    params.setup.unknown_30 = 0;
    setup.unknown_70 = 0;
    params.setup.unknown_16 = 0;
    params.setup.unknown_4 = 0;
    params.setup.unknown_32[0] = 1.0;
    params.setup.unknown_32[1] = 1.0;
    params.setup.unknown_32[2] = 1.0;
    params.setup.unknown_60 = 0;
    params.setup.unknown_68 = 0;
    params.setup.unknown_70 = 0;
    params.setup.unknown_56 = 0;
    params.setup.coeffs = var_8081b630[var_8081b628];
    dynamic_params.setup = &setup;
    task->priority = AUDIO_TASK_PRIORITY;
    task->kind = CODEC_KIND_AUDIO;
    codec->output_block_size = AUDIO_OUTPUT_BLOCK_SIZE;
    count = var_8081b100.algNumAlloc();
    count = var_8081b100.algAlloc(&params, 0, memtab);
    if (count == 0)
        return 1;
    for (i = 0; i < count; i++)
        memtab[i].attrs = IALG_PERSIST;
    result = memtab_alloc(memtab, count, heap_audio);
    if (result) {
        memtab_free(memtab, count, heap_audio);
        return 1;
    }
    codec->low_water_mark = 0x1000;
    codec->output_buffer_size = AUDIO_OUTPUT_BLOCK_SIZE;
    codec->buffer_size = AUDIO_BUFFER_SIZE;
    codec->high_water_mark = AUDIO_HIGH_WATER_MARK;
    codec->converted_buffer_size = 0x9000;
    codec->host_buffer_size = AUDIO_BUFFER_SIZE;
    codec->host_block_size = AUDIO_BLOCK_SIZE;
    handle = memtab[0].base;
    handle->fxns = &var_8081b100;
    result = var_8081b100.algInit(handle, memtab, 0, &params);
    if (result) {
        memtab_free(memtab, count, heap_audio);
        return 1;
    }
    decoder->handle = handle;
    result = handle->fxns->control(handle, XDM_GETBUFINFO, &dynamic_params, &status);
    if (result)
        return 1;
    decoder->in.bufs = decoder->in_pointers;
    decoder->in.bufSizes = decoder->in_sizes;
    decoder->in.bufSizes[0] = status.bufInfo.minInBufSize[0];
    decoder->in_size = status.bufInfo.minInBufSize[0];
    decoder->in.numBufs = 1;
    decoder->out.bufs = decoder->out_pointers;
    decoder->out.bufSizes = decoder->out_sizes;
    decoder->out.bufSizes[0] = status.bufInfo.minOutBufSize[0];
    decoder->out.numBufs = 1;
    codec_base_init(codec, heap_audio);
    codec_audio_buffers_init(codec, heap_audio);
    codec_event_pool_init(codec, CODEC_EVENTS, heap_audio);
    decoder->frame_buffer = nv_mem_calloc(heap_audio, AC3_FRAME_BUFFER_SIZE, 4);
    return 0;
}

int ac3dec_process(Codec *codec, unsigned *consumed)
{
    Ac3Decoder *decoder = (Ac3Decoder *)codec;
    Ac3Handle *handle = decoder->handle;
    void *rate_converter = codec->rate_converter;
    unsigned char *input = codec->read_pointer;
    unsigned available = codec->inBufRemaining;
    int *output = codec->output_buffer;
    short *frame = decoder->frame_buffer;
    int channels;
    int channel_mask;
    int lfe;
    Ac3Setup setup;
    Ac3Buffer header;
    Ac3Buffer data;
    Ac3DynamicParams dynamic_params;
    Ac3Status status;
    Ac3InArgs in_args;
    Ac3OutArgs out_args;
    PcmFormat in_format;
    PcmFormat out_format;
    short samples[AC3_CHANNELS];
    Ac3FrameInfo *info;
    AudioInput *stream;
    unsigned char *start = input;
    int found = 0;
    unsigned mode;
    unsigned rate;
    unsigned block;
    unsigned short i;
    int sample;
    int channel;
    int *from;
    short *to;

    if (codec->flush == 0) {
        in_args.size = sizeof(in_args);
        out_args.size = sizeof(out_args);
        dynamic_params.size = sizeof(dynamic_params);
        status.size = sizeof(status);
        status.unknown_4 = sizeof(status);
        while (available > 5) {
            if (input[0] == 0x0b && input[1] == 0x77) {
                if (input[4] >> 6 != 3) {
                    found = 1;
                    start = input;
                    break;
                }
            } else if (input[0] == 0x77 && input[1] == 0x0b) {
                if (input[5] >> 6 != 3) {
                    found = 1;
                    start = input;
                    break;
                }
            }
            input++;
            available--;
        }
        if (available < AC3_HEADER_SIZE || found == 0) {
            *consumed = codec->inBufRemaining;
            return 0;
        }
        *consumed = codec->inBufRemaining - available;
        memcpy(frame, start, AC3_HEADER_SIZE);
        decoder->in.bufs[0] = (unsigned char *)frame;
        if (available > decoder->in_size) {
            decoder->in.bufSizes[0] = decoder->in_size;
            in_args.numBytes = decoder->in_size;
        } else {
            decoder->in.bufSizes[0] = available;
            in_args.numBytes = available;
        }
        decoder->out.bufs[0] = (unsigned char *)output;
        header.size = 6;
        header.data = frame;
        header.unknown_8[0] = 0;
        header.unknown_8[1] = 0;
        header.unknown_8[2] = 0;
        header.words = AC3_HEADER_SIZE;
        status.data = &header;
        handle->fxns->control(handle, 263, &dynamic_params, &status);
        if (status.unknown_624[0]) {
            *consumed += AC3_MIN_SKIP;
            return 1;
        }
        if (handle->fxns->control(handle, 256, &dynamic_params, &status)) {
            *consumed += AC3_MIN_SKIP;
            return 1;
        }
        info = status.data;
        if (ac3dec_check_frame_size(codec, consumed, available, info->frame_words, status.error))
            return 1;
        mode = info->mode & 15;
        rate = (info->mode >> 14) & 3;
        ac3dec_channel_layout(mode, &channels, &lfe, &channel_mask);
        if (decoder->channels != channels && decoder->first == 1) {
            in_format.unknown_0 = 1;
            in_format.bits = decoder->bits;
            in_format.channels = channels;
            in_format.sample_rate = decoder->sample_rate;
            out_format.unknown_0 = 1;
            out_format.bits = MIXER_BITS;
            out_format.channels = channels;
            out_format.sample_rate = MIXER_RATE;
            if (0 == src_open(&in_format, &out_format, rate_converter))
                codec->convert_rate = 1;
            decoder->channels = channels;
        }
        decoder->first = 0;
        *consumed += info->frame_words * 2;
        av_audio_set_start_pts(codec, *consumed);
        mixer_hold_streams(codec->inputs, codec->unknown_388, &codec->input_count);
        if (codec->input_count == 0) {
            SEM_pend(var_8081cd84, AC3_FRAME_MILLISAMPLES / var_8085b120[rate]);
            av_audio_clock_reset(codec);
            return 0;
        }
        for (i = 0; i < codec->input_count; i++)
            codec->inputs[i]->playback = codec->playback;
        memcpy(frame + AC3_HEADER_SIZE / 2, start + AC3_HEADER_SIZE, (info->frame_words - AC3_HEADER_SIZE / 2) * 2);
        for (block = 0; block < AC3_BLOCKS; block++) {
            if (block == 0) {
                data.size = 6;
                data.data = frame + 1;
                data.unknown_8[0] = 0;
                data.unknown_8[1] = 0;
                data.unknown_8[2] = 0;
                data.words = info->first_words;
                status.data = &data;
                handle->fxns->control(handle, 257, &dynamic_params, &status);
                if (status.error)
                    status.unknown_624[2] = -1;
            } else if (block == 2) {
                data.size = 6;
                data.data = frame + info->first_words + 1;
                data.unknown_8[0] = 0;
                data.unknown_8[1] = 0;
                data.unknown_8[2] = 0;
                data.words = info->frame_words - info->first_words - 1;
                status.data = &data;
                handle->fxns->control(handle, 257, &dynamic_params, &status);
                if (status.error)
                    status.unknown_624[2] = -1;
            }
            for (channel = 0; channel < AC3_CHANNELS; channel++) {
                decoder->channel_data[channel] = output + channel;
                decoder->unknown_636[channel] = AC3_CHANNELS;
                decoder->unknown_648[channel] = 0;
            }
            setup.size = 17;
            setup.unknown_4 = (int)frame;
            setup.unknown_8[0] = 0;
            setup.unknown_8[1] = 0;
            setup.unknown_8[2] = 0;
            setup.unknown_16 = (int)decoder->channel_data;
            setup.unknown_20 = decoder->unknown_636;
            setup.unknown_24 = decoder->unknown_648;
            setup.unknown_28 = 0x2000 | mode;
            setup.unknown_30 = block;
            setup.unknown_32[0] = 1.0;
            setup.unknown_32[1] = 1.0;
            setup.unknown_32[2] = 1.0;
            setup.unknown_56 = 0;
            setup.unknown_60 = 0;
            setup.coeffs = var_8081b630[var_8081b628];
            setup.unknown_68 = 0;
            setup.unknown_70 = 0;
            status.data = &setup;
            dynamic_params.setup = &setup;
            dynamic_params.unknown_12[1] = var_8085b120[rate];
            dynamic_params.unknown_12[0] = var_8085b120[rate] / 96.0 * info->frame_words;
            dynamic_params.unknown_12[2] = channels;
            dynamic_params.unknown_12[3] = lfe;
            dynamic_params.unknown_12[4] = 1;
            dynamic_params.unknown_12[5] = 0;
            dynamic_params.unknown_12[6] = 0;
            dynamic_params.unknown_12[7] = AC3_BLOCK_SAMPLES;
            dynamic_params.unknown_12[8] = MIXER_BITS;
            if (handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status))
                return 1;
            if (handle->fxns->control(handle, XDM_SETPARAMS, &dynamic_params, &status))
                return 1;
            codec_status_set(codec, 14);
            in_args.numBytes = available;
            handle->fxns->process(handle, &decoder->in, &decoder->out, &in_args, &out_args);
            handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status);
            codec_status_set(codec, 15);
            if (out_args.error == 0 || out_args.error >= 0) {
                to = (short *)decoder->channel_data[0];
                from = decoder->channel_data[0];
                for (sample = 0; sample < AC3_BLOCK_SAMPLES; sample++) {
                    samples[0] = from[0];
                    samples[1] = from[1];
                    samples[2] = from[2];
                    samples[3] = from[3];
                    samples[4] = from[4];
                    samples[5] = from[5];
                    from += AC3_CHANNELS;
                    for (channel = 0; channel < channels; channel++)
                        *to++ = samples[var_8081b4a8[mode][channel]];
                }
                for (i = 0; i < codec->input_count; i++) {
                    stream = codec->inputs[i];
                    stream->channels = channels;
                    stream->channel_mask = channel_mask;
                    mixer_convert_mode(stream->channel_mask, stream->unknown_52);
                    mixer_store_atomic(stream->stream, 1);
                }
                codec->output_block_size = channels << 10;
                codec->output_bytes = channels << 9;
                codec_output_audio(codec);
            } else {
                return 0;
            }
        }
    } else {
        *consumed = 0;
        codec->flush = 0;
    }
    return 0;
}

int ac3dec_delete(Codec *codec)
{
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    Ac3Decoder *decoder = (Ac3Decoder *)codec;
    Ac3Handle *handle = decoder->handle;
    unsigned count;
    int result;
    unsigned i;

    nv_mem_free(heap_audio, decoder->frame_buffer, AC3_FRAME_BUFFER_SIZE);
    codec_event_pool_free(codec, CODEC_EVENTS, heap_audio);
    codec_audio_buffers_free(codec, heap_audio);
    codec_base_free(codec, heap_audio);
    count = handle->fxns->algNumAlloc() ? handle->fxns->algNumAlloc() : IALG_DEFMEMRECS;
    count = handle->fxns->algFree(handle, memtab);
    if (count == 0)
        return 1;
    for (i = 0; i < count; i++)
        memtab[i].attrs = IALG_PERSIST;
    result = memtab_free(memtab, count, heap_audio);
    if (result)
        return 1;
    return 0;
}

void ac3dec_swap_bytes(short *data, int start, int end)
{
    int i;

    for (i = start; i < end; i++)
        data[i] = ((data[i] & 0xff) << 8) | ((data[i] >> 8) & 0xff);
}

int ac3dec_exit(Codec *codec)
{
    nv_mem_free(heap_shared, codec->format, sizeof(AudioFormat));
    nv_mem_free(heap_audio, codec, sizeof(Ac3Decoder));
    return 0;
}

int ac3dec_init(Codec **codec)
{
    Codec *decoder = 0;

    decoder = nv_mem_calloc(heap_audio, sizeof(Ac3Decoder), 4);
    if (!decoder) {
        return 1;
    }
    decoder->task.handler = codec_message_handler;
    decoder->format = nv_mem_calloc(heap_shared, sizeof(AudioFormat), SHARED_ALIGN);
    decoder->format_size = sizeof(AudioFormat);
    *codec = decoder;
    (*codec)->type = CODEC_TYPE_AC3;
    (*codec)->setup = ac3dec_setup;
    (*codec)->create = ac3dec_create;
    (*codec)->process = ac3dec_process;
    (*codec)->delete = ac3dec_delete;
    return 0;
}
