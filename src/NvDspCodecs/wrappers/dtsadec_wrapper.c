#include "audio_codec.h"

typedef struct {
    Codec codec;
    void *handle;
    unsigned char *input;
    unsigned input_bytes;
    unsigned char *output;
    unsigned output_bytes;
    unsigned short first;
    unsigned input_size;
    int unknown_532;
    unsigned short unknown_536;
    unsigned short channels;
    unsigned short bits;
    int sample_rate;
} DtsDecoder;

extern unsigned fn_807a97c4(void);
extern int fn_807a942c(void *handle, IALG_MemRec *memtab);
extern void fn_807a9774(void *handle);

int dtsadec_setup(Codec *codec);
int dtsadec_create(Codec *codec);
int dtsadec_process(Codec *codec, unsigned *consumed);
int dtsadec_delete(Codec *codec);

int dtsadec_init(Codec **codec)
{
    DtsDecoder *decoder = 0;

    decoder = nv_mem_calloc(heap_audio, sizeof(DtsDecoder), 4);
    if (decoder == 0)
        return 1;
    decoder->codec.task.message_handler = codec_message_handler;
    decoder->codec.format = nv_mem_calloc(heap_shared, sizeof(AudioFormat), SHARED_ALIGN);
    decoder->codec.format_size = sizeof(AudioFormat);
    *codec = &decoder->codec;
    (*codec)->type = 0x1200;
    (*codec)->setup = dtsadec_setup;
    (*codec)->create = dtsadec_create;
    (*codec)->process = dtsadec_process;
    (*codec)->delete = dtsadec_delete;
    return 0;
}

int dtsadec_exit(Codec *codec)
{
    nv_mem_free(heap_audio, codec, sizeof(DtsDecoder));
    return 0;
}

int dtsadec_create(Codec *codec)
{
    DtsDecoder *decoder = (DtsDecoder *)codec;
    AudioFormat *format = decoder->codec.format;
    PcmFormat in_format;
    PcmFormat out_format;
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
        if (0 == fn_80799ac0(&in_format, &out_format, rate_converter))
            codec->convert_rate = 1;
    }
    decoder->first = 1;
    fn_807a9774(decoder->handle);
    return 0;
}

int dtsadec_delete(Codec *codec)
{
    DtsDecoder *decoder = (DtsDecoder *)codec;
    int status;
    short count;
    IALG_MemRec *memtab;

    count = fn_807a97c4();
    memtab = nv_mem_calloc(heap_audio, count * sizeof(IALG_MemRec), 4);
    count = fn_807a942c(decoder->handle, memtab);
    if (count <= 0)
        return 1;
    status = memtab_free(memtab, count, heap_audio);
    if (status)
        return 1;
    nv_mem_free(heap_audio, memtab, count * sizeof(IALG_MemRec));
    codec_event_pool_free(codec, CODEC_EVENTS, heap_audio);
    codec_audio_buffers_free(codec, heap_audio);
    codec_base_free(codec, heap_audio);
    return 0;
}
