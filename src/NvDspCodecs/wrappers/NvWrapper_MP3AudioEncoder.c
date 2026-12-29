#line 1 "NvWrapper_MP3AudioEncoder.c"
#include <assert.h>
#include "audio_encoder.h"

typedef struct {
    int size;
    int unknown_4[5];
} Mp3EncoderParams;

extern IAUDENC_Fxns var_8081cba4;
extern Mp3EncoderParams var_8081cbf8;

int mp3enc_setup(Codec *codec);
int mp3enc_create(Codec *codec);
int mp3enc_process(Codec *codec, unsigned *consumed, unsigned *produced);
int mp3enc_delete(Codec *codec);

int mp3enc_init(Codec **codec)
{
    AudioEncoder *encoder = 0;

    encoder = nv_mem_calloc(heap_audio, sizeof(AudioEncoder), 4);
    if (encoder == 0)
        return 1;
    encoder->codec.task.handler = codec_message_handler;
    encoder->codec.format = nv_mem_calloc(heap_shared, sizeof(AudioFormat), SHARED_ALIGN);
    encoder->codec.format_size = sizeof(AudioFormat);
    *codec = &encoder->codec;
    (*codec)->type = 0xa00;
    (*codec)->setup = mp3enc_setup;
    (*codec)->create = mp3enc_create;
    (*codec)->encode = mp3enc_process;
    (*codec)->delete = mp3enc_delete;
    (*codec)->task.kind = CODEC_KIND_ENCODER;
    return 0;
}

int mp3enc_exit(Codec *codec)
{
    nv_mem_free(heap_shared, codec->format, sizeof(AudioFormat));
    if (nv_mem_free(heap_audio, codec, sizeof(AudioEncoder)))
        return 0;
    return 1;
}

int mp3enc_setup(Codec *codec)
{
    CodecTask *task = &codec->task;
    Mp3EncoderParams params;
    IAUDENC_Obj *handle;
    IAUDENC_DynamicParams dynamic_params;
    IAUDENC_Status status;
    unsigned short count = 0;
    unsigned short i = 0;
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    int result;
    IAUDENC_Fxns *fxns = &var_8081cba4;
    AudioEncoder *encoder = (AudioEncoder *)codec;
    CodecCommand *command;
    SEM_Attrs attrs = SEM_ATTRS;

    task->name = "MP3ENC";
    task->priority = AUDIO_TASK_PRIORITY;
    task->stack_heap = heap_system;
    task->stack_size = ENCODER_TASK_STACK;
    task->status.index = fn_807c0cfc(codec->type);
    attrs.name = var_8081c1a0[task->status.index];
    task->semaphore = SEM_create(0, &attrs);
    if (!task->semaphore)
        return 1;
    params.size = sizeof(params);
    dynamic_params.size = sizeof(dynamic_params);
    status.size = sizeof(status);
    params = var_8081cbf8;
    count = fxns->algNumAlloc() ? fxns->algNumAlloc() : IALG_DEFMEMRECS;
    count = fxns->algAlloc(&params, 0, memtab);
    if (count <= 0)
        return 1;
    for (i = 0; i < count; i++)
        memtab[i].space = IALG_EXTERNAL;
    result = memtab_alloc(memtab, count, heap_audio);
    if (result)
        return 1;
    task->pending_commands = QUE_create(0);
    task->free_commands = QUE_create(0);
    command = task->commands = nv_mem_calloc(heap_audio, COMMANDS * sizeof(CodecCommand), 4);
    codec->output_buffer = nv_mem_calloc(heap_bitstream, ENCODED_BUFFER_SIZE, 128);
    codec->unknown_440 = codec->output_buffer;
    codec->output_buffer_size = ENCODED_BUFFER_SIZE;
    codec->output_bytes = 0;
    codec->host_buffer_size = ENCODED_BUFFER_SIZE;
    codec->host_block_size = ENCODED_BLOCK_SIZE;
    codec->buffer = nv_mem_calloc(heap_audio, 0x24000, 4);
    codec->read_pointer = codec->buffer;
    codec->buffer_size = 0x24000;
    codec->inBufRemaining = 0;
    codec->unknown_140 = 0;
    codec->end_of_stream = 0;
    codec->low_water_mark = AUDIO_LOW_WATER_MARK;
    codec->unknown_360[1] = 0x1200;
    codec->output_block_size = 2048;
    encoder->unknown_608 = 1;
    encoder->bit_rate = 128000;
    encoder->sample_rate = MIXER_RATE;
    encoder->channels = 1;
    encoder->bits = 16;
    encoder->max_speed_mp3 = 1;
    codec->unknown_384 = SYSTEM_CLOCK_RATE / (encoder->sample_rate * 2 * (encoder->bits >> 3));
    for (i = 0; i < COMMANDS; command++, i++)
        QUE_put(task->free_commands, command);
    handle = memtab[0].base;
    handle->fxns = fxns;
    if (fxns->algInit(handle, memtab, 0, &params) == 0) {
        encoder->handle = handle;
        result = handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status);
        encoder->in.bufs = encoder->in_pointers;
        encoder->in.bufSizes = encoder->in_sizes;
        encoder->in.bufSizes[0] = status.bufInfo.minInBufSize[0];
        encoder->in_size = status.bufInfo.minInBufSize[0];
        encoder->in.numBufs = 1;
        encoder->out.bufs = encoder->out_pointers;
        encoder->out.bufSizes = encoder->out_sizes;
        encoder->out.bufSizes[0] = status.bufInfo.minOutBufSize[0];
        encoder->out.numBufs = 1;
        if (0 == encoder_connect(codec->unknown_392, codec->task.semaphore, task->free_commands, task->pending_commands)) {
            mixer_set_running(codec->unknown_392, 0);
            return 0;
        }
    } else {
        nv_mem_free(heap_audio, codec->buffer, codec->buffer_size);
        nv_mem_free(heap_bitstream, codec->output_buffer, codec->output_buffer_size);
        nv_mem_free(heap_audio, task->commands, COMMANDS * sizeof(CodecCommand));
        memtab_free(memtab, count, heap_audio);
    }
    return 1;
}

int mp3enc_create(Codec *codec)
{
    AudioEncoder *encoder = (AudioEncoder *)codec;
    IAUDENC_Obj *handle = encoder->handle;
    IAUDENC_DynamicParams dynamic_params;
    IAUDENC_Status status;
    AudioFormat *pMP3Params = codec->format;

    nv_cache_inv(pMP3Params, codec->format_size);
    if (pMP3Params->max_speed != encoder->max_speed_mp3) {
#line 257
        assert(pMP3Params->max_speed != 0);
        encoder->max_speed_mp3 = pMP3Params->max_speed;
        mixer_set_encoder_max_speed(codec->unknown_392, encoder->max_speed_mp3);
    }
    if (pMP3Params->bitrate != encoder->bit_rate) {
#line 265
        assert(pMP3Params->bitrate != 0);
        encoder->bit_rate = pMP3Params->bitrate;
        dynamic_params.size = sizeof(dynamic_params);
        status.size = sizeof(status);
        handle->fxns->control(handle, XDM_GETPARAMS, &dynamic_params, &status);
        dynamic_params.bitRate = encoder->bit_rate;
        handle->fxns->control(handle, XDM_SETPARAMS, &dynamic_params, &status);
    }
    return 0;
}

int mp3enc_delete(Codec *codec)
{
    CodecTask *task = &codec->task;
    unsigned count;
    int result;
    unsigned i;
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    AudioEncoder *encoder = (AudioEncoder *)codec;
    IAUDENC_Obj *handle = encoder->handle;

    encoder_disconnect(codec->unknown_392);
    nv_mem_free(heap_audio, task->commands, COMMANDS * sizeof(CodecCommand));
    MEM_free(0, task->pending_commands, sizeof(QUE_Elem));
    MEM_free(0, task->free_commands, sizeof(QUE_Elem));
    count = handle->fxns->algNumAlloc() ? handle->fxns->algNumAlloc() : IALG_DEFMEMRECS;
    count = handle->fxns->algFree(handle, memtab);
    if (count == 0)
        return 1;
    for (i = 0; i < count; i++)
        memtab[i].space = IALG_EXTERNAL;
    result = memtab_free(memtab, count, heap_audio);
    if (result)
        return 1;
    nv_mem_free(heap_audio, codec->buffer, codec->buffer_size);
    nv_mem_free(heap_bitstream, codec->output_buffer, codec->output_buffer_size);
    return 0;
}

int mp3enc_process(Codec *codec, unsigned *consumed, unsigned *produced)
{
    AudioEncoder *encoder = (AudioEncoder *)codec;
    IAUDENC_Obj *handle = encoder->handle;
    IAUDENC_Status status;
    IAUDENC_InArgs in_args;
    IAUDENC_OutArgs out_args;
    IAUDENC_DynamicParams dynamic_params;

    in_args.size = sizeof(in_args);
    out_args.size = sizeof(out_args);
    in_args.numInSamples = 0x1200;
    dynamic_params.size = sizeof(dynamic_params);
    status.size = sizeof(status);
    if (codec->read_pointer == 0) {
    }
    encoder->in.bufs[0] = codec->read_pointer;
    encoder->out.bufs[0] = codec->unknown_440;
    handle->fxns->process(handle, &encoder->in, &encoder->out, &in_args, &out_args);
    handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status);
    if (out_args.extendedError) {
    }
    *consumed = out_args.bytesConsumed;
    *produced = out_args.bytesGenerated;
    if (out_args.unknown_16)
        return 1;
    return 0;
}
