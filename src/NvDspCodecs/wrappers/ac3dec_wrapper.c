#include "audio_codec.h"

#define CODEC_TYPE_AC3 0x200

#define AC3_LFE_ON 8
#define AC3_MIN_FRAME_WORDS 10
#define AC3_MAX_FRAME_WORDS 1920
#define AC3_MIN_SKIP 20
#define AC3_FRAME_BUFFER_SIZE 3844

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
    int unknown_180[113];
} Ac3Status;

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
    int unknown_612[6];
    int unknown_636[3];
    int unknown_648[3];
    unsigned short channels;
    unsigned short bits;
    int sample_rate;
    int unknown_668;
} Ac3Decoder;

extern Ac3Fxns var_8081b100;
extern int var_8081b628;
extern double var_8081b630[4][6];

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
