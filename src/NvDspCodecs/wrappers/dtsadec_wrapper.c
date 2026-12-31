#include "audio_codec.h"

#define DTS_LFE 0x10000
#define DTS_INPUT_SIZE 0x10000
#define DTS_OUTPUT_SIZE 0x3000
#define DTS_HEADER_SIZE 11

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

typedef struct {
    unsigned sample_rate;
    int unknown_4;
    unsigned bits;
    int channel_mode;
    unsigned samples;
    int unknown_20;
    unsigned size;
    unsigned frame_size;
} DtsHeader;

extern unsigned dts_alloc(IALG_MemRec *memtab);
extern int dts_init(void **handle, IALG_MemRec *memtab);
extern void fn_807d0900(unsigned char *data, unsigned size, unsigned *offset);
extern void dts_read_info(unsigned char *data, unsigned size, DtsHeader *header);
extern int dts_decode_frame(void *handle, unsigned char *data, unsigned size, unsigned char *output, unsigned output_size,
                       DtsHeader *header);
int dts_channel_layout(int mode, int *channels, int *layout);
extern unsigned dts_num_alloc(void);
extern int dts_free(void *handle, IALG_MemRec *memtab);
extern void dts_reset(void *handle);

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
    decoder->codec.task.handler = codec_message_handler;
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

int dtsadec_setup(Codec *codec)
{
    DtsDecoder *decoder = (DtsDecoder *)codec;
    CodecTask *task = &codec->task;
    IALG_MemRec *memtab;
    int status;
    unsigned short count;

    task->name = "DTSADEC";
    task->kind = CODEC_KIND_AUDIO;
    task->priority = AUDIO_TASK_PRIORITY;
    codec->output_block_size = AUDIO_OUTPUT_BLOCK_SIZE;
    count = dts_num_alloc();
    memtab = nv_mem_calloc(heap_audio, count * sizeof(IALG_MemRec), 4);
    count = dts_alloc(memtab);
    if (count <= 0)
        return 1;
    status = memtab_alloc(memtab, count, heap_audio);
    if (status) {
        nv_mem_free(heap_audio, memtab, count * sizeof(IALG_MemRec));
        return 1;
    }
    codec->buffer_size = AUDIO_BUFFER_SIZE;
    codec->host_buffer_size = AUDIO_BUFFER_SIZE;
    codec->host_block_size = AUDIO_BLOCK_SIZE;
    codec->low_water_mark = AUDIO_LOW_WATER_MARK;
    codec->high_water_mark = AUDIO_HIGH_WATER_MARK;
    codec->output_buffer_size = DTS_OUTPUT_SIZE;
    codec->converted_buffer_size = 0x9000;
    decoder->input_size = DTS_INPUT_SIZE;
    if (dts_init(&decoder->handle, memtab) == 0) {
        codec_base_init(codec, heap_audio);
        codec_audio_buffers_init(codec, heap_audio);
        codec_event_pool_init(codec, CODEC_EVENTS, heap_audio);
        nv_mem_free(heap_audio, memtab, count * sizeof(IALG_MemRec));
        return 0;
    }
    memtab_free(memtab, count, heap_audio);
    nv_mem_free(heap_audio, memtab, count * sizeof(IALG_MemRec));
    return 1;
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
        if (0 == src_open(&in_format, &out_format, rate_converter))
            codec->convert_rate = 1;
    }
    decoder->first = 1;
    dts_reset(decoder->handle);
    return 0;
}

int dtsadec_delete(Codec *codec)
{
    DtsDecoder *decoder = (DtsDecoder *)codec;
    int status;
    short count;
    IALG_MemRec *memtab;

    count = dts_num_alloc();
    memtab = nv_mem_calloc(heap_audio, count * sizeof(IALG_MemRec), 4);
    count = dts_free(decoder->handle, memtab);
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

int dtsadec_process(Codec *codec, unsigned *consumed)
{
    DtsDecoder *decoder = (DtsDecoder *)codec;
    int result;
    unsigned short i;
    AudioInput *input;
    PcmFormat in_format;
    PcmFormat out_format;
    void *rate_converter = codec->rate_converter;
    unsigned offset;
    int channels;
    int channel_mask;
    DtsHeader header;
    unsigned ticks;

    if (codec->flush == 0) {
        if (*consumed) {
        }
        mixer_hold_streams(codec->inputs, codec->unknown_388, &codec->input_count);
        for (i = 0; i < codec->input_count; i++)
            codec->inputs[i]->playback = codec->playback;
        decoder->input = codec->read_pointer;
        if (codec->inBufRemaining > decoder->input_size) {
            decoder->input_bytes = decoder->input_size;
        } else {
            decoder->input_bytes = codec->inBufRemaining;
        }
        decoder->output = codec->output_buffer;
        decoder->output_bytes = DTS_OUTPUT_SIZE;
        fn_807d0900(decoder->input, decoder->input_bytes, &offset);
        if (codec->inBufRemaining - offset < DTS_HEADER_SIZE) {
            *consumed = codec->inBufRemaining;
            return 0;
        }
        dts_read_info(decoder->input + offset, decoder->input_bytes - offset, &header);
        if (codec->inBufRemaining - offset < header.frame_size) {
            *consumed = codec->inBufRemaining;
            return 0;
        }
        codec_status_set(codec, 14);
        result = dts_decode_frame(decoder->handle, decoder->input + offset, decoder->input_bytes - offset, decoder->output,
                             decoder->output_bytes, &header);
        codec_status_set(codec, 15);
        dts_channel_layout(header.channel_mode, &channels, &channel_mask);
        if (decoder->first && result == 0) {
            if (header.sample_rate != MIXER_RATE) {
                in_format.unknown_0 = 1;
                in_format.bits = header.bits;
                in_format.channels = channels;
                in_format.sample_rate = header.sample_rate;
                out_format.unknown_0 = 1;
                out_format.bits = MIXER_BITS;
                out_format.channels = channels;
                out_format.sample_rate = MIXER_RATE;
                if (0 == src_open(&in_format, &out_format, rate_converter))
                    codec->convert_rate = 1;
            }
            decoder->first = 0;
        }
        *consumed = header.size + offset;
        av_audio_set_start_pts(codec, *consumed);
        if (header.samples && codec->input_count) {
            for (i = 0; i < codec->input_count; i++) {
                input = codec->inputs[i];
                input->channels = channels;
                input->channel_mask = channel_mask;
                mixer_convert_mode(input->channel_mask, input->unknown_52);
                mixer_store_atomic(input->stream, 1);
            }
            codec->output_block_size = input->channels << 10;
            codec->output_bytes = header.samples * channels * (header.bits >> 3);
            codec_output_audio(codec);
        } else {
            ticks = header.samples * 1000 / header.sample_rate;
            SEM_pend(var_8081cd84, ticks);
        }
    } else {
        *consumed = 0;
        codec->flush = 0;
    }
    return 0;
}

int dts_channel_layout(int mode, int *channels, int *layout)
{
    switch (mode) {
    case 0:
        *channels = 1;
        *layout = 2;
        break;
    case DTS_LFE | 0:
        *channels = 2;
        *layout = 3;
        break;
    case 1:
        *channels = 2;
        *layout = 4;
        break;
    case DTS_LFE | 1:
        *channels = 3;
        *layout = 5;
        break;
    case 2:
    case 3:
    case 4:
        *channels = 2;
        *layout = 4;
        break;
    case DTS_LFE | 2:
    case DTS_LFE | 3:
    case DTS_LFE | 4:
        *channels = 3;
        *layout = 5;
        break;
    case 5:
        *channels = 3;
        *layout = 10;
        break;
    case DTS_LFE | 5:
        *channels = 4;
        *layout = 11;
        break;
    case 6:
        *channels = 3;
        *layout = 6;
        break;
    case DTS_LFE | 6:
        *channels = 4;
        *layout = 7;
        break;
    case 7:
        *channels = 4;
        *layout = 12;
        break;
    case DTS_LFE | 7:
        *channels = 5;
        *layout = 13;
        break;
    case 8:
        *channels = 4;
        *layout = 8;
        break;
    case DTS_LFE | 8:
        *channels = 5;
        *layout = 9;
        break;
    case 9:
        *channels = 5;
        *layout = 14;
        break;
    case DTS_LFE | 9:
        *channels = 6;
        *layout = 15;
        break;
    default:
        break;
    }
    return 0;
}
