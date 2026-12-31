#line 1 "NvWrapper_SBCAudioEncoder.c"
#include <assert.h>
#include "audio_encoder.h"

typedef struct {
    int size;
    int unknown_4[13];
} SbcEncoderParams;

extern IAUDENC_Fxns var_809d7420;

extern void sbcenc_fill_fxns(IAUDENC_Fxns *fxns, SbcEncoderParams *params);

int sbcenc_setup(Codec *codec);
int sbcenc_create(Codec *codec);
int sbcenc_process(Codec *codec, unsigned *consumed, unsigned *produced);
int sbcenc_delete(Codec *codec);

int sbcenc_init(Codec **codec)
{
    AudioEncoder *encoder = 0;

    encoder = nv_mem_calloc(heap_audio, sizeof(AudioEncoder), 4);
    if (encoder == 0)
        return 1;
    encoder->codec.task.handler = codec_message_handler;
    encoder->codec.format = nv_mem_calloc(heap_shared, sizeof(AudioFormat), SHARED_ALIGN);
    encoder->codec.format_size = sizeof(AudioFormat);
    *codec = &encoder->codec;
    (*codec)->type = 0x1500;
    (*codec)->setup = sbcenc_setup;
    (*codec)->create = sbcenc_create;
    (*codec)->encode = sbcenc_process;
    (*codec)->delete = sbcenc_delete;
    (*codec)->task.kind = CODEC_KIND_ENCODER;
    return 0;
}

int sbcenc_exit(Codec *codec)
{
    nv_mem_free(heap_shared, codec->format, sizeof(AudioFormat));
    if (nv_mem_free(heap_audio, codec, sizeof(AudioEncoder)))
        return 0;
    return 1;
}

int sbcenc_setup(Codec *codec)
{
    CodecTask *task = &codec->task;
    SbcEncoderParams params;
    IAUDENC_Obj *handle;
    IAUDENC_DynamicParams dynamic_params;
    IAUDENC_Status status;
    IAUDENC_Fxns *fxns;
    unsigned short count = 0;
    unsigned short i = 0;
    IALG_MemRec memtab[IALG_MAXMEMRECS] = { 0 };
    int result;
    AudioEncoder *encoder = (AudioEncoder *)codec;
    CodecCommand *command;
    SEM_Attrs attrs = SEM_ATTRS;

    task->name = "SBCENC";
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
    fxns = &var_809d7420;
    sbcenc_fill_fxns(fxns, &params);
    count = fxns->algNumAlloc() ? fxns->algNumAlloc() : IALG_DEFMEMRECS;
    count = fxns->algAlloc(&params, 0, memtab);
    result = memtab_alloc(memtab, count, heap_audio);
    if (result)
        return 1;
    task->pending_commands = QUE_create(0);
    task->free_commands = QUE_create(0);
    command = task->commands = nv_mem_calloc(heap_audio, COMMANDS * sizeof(CodecCommand), 4);
    codec->output_buffer = nv_mem_calloc(heap_bitstream, ENCODED_BUFFER_SIZE, 128);
    codec->unknown_440 = codec->output_buffer;
    codec->output_buffer_size = ENCODED_BUFFER_SIZE;
    codec->host_buffer_size = ENCODED_BUFFER_SIZE;
    codec->host_block_size = ENCODED_BLOCK_SIZE;
    codec->output_bytes = 0;
    codec->buffer = nv_mem_calloc(heap_audio, 0x20000, 4);
    codec->read_pointer = codec->buffer;
    codec->buffer_size = 0x20000;
    codec->inBufRemaining = 0;
    codec->unknown_140 = 0;
    codec->end_of_stream = 0;
    codec->low_water_mark = AUDIO_LOW_WATER_MARK;
    codec->unknown_360[1] = 0x1000;
    codec->output_block_size = 2048;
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
        handle->fxns->control(handle, XDM_GETPARAMS, &dynamic_params, &status);
        encoder->sample_rate = dynamic_params.sampleRate;
        encoder->channels = dynamic_params.numChannels;
        encoder->bits = dynamic_params.inputBitsPerSample;
        codec->unknown_384 = SYSTEM_CLOCK_RATE / (encoder->sample_rate * encoder->channels * (encoder->bits >> 3));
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

int sbcenc_create(Codec *codec)
{
    AudioEncoder *encoder = (AudioEncoder *)codec;
    IAUDENC_Obj *handle = encoder->handle;
    IAUDENC_DynamicParams dynamic_params;
    IAUDENC_Status status;
    AudioFormat *pSBCParams = codec->format;

    nv_cache_inv(pSBCParams, codec->format_size);
    encoder->bit_rate = pSBCParams->bitrate;
    if (pSBCParams->max_speed != encoder->max_speed_sbc) {
#line 250
        assert(pSBCParams->max_speed != 0);
        encoder->max_speed_sbc = pSBCParams->max_speed;
        mixer_set_encoder_max_speed(codec->unknown_392, encoder->max_speed_sbc);
    }
    dynamic_params.size = sizeof(dynamic_params);
    status.size = sizeof(status);
    if (encoder->bit_rate < 192000 || encoder->bit_rate > 320000)
        return 1;
    dynamic_params.unknown_4 = encoder->unknown_608;
    dynamic_params.bitRate = encoder->bit_rate;
    dynamic_params.sampleRate = encoder->sample_rate;
    dynamic_params.numChannels = encoder->channels;
    dynamic_params.inputBitsPerSample = encoder->bits;
    dynamic_params.numLFEChannels = 0;
    handle->fxns->control(handle, XDM_SETPARAMS, &dynamic_params, &status);
    codec->unknown_384 = SYSTEM_CLOCK_RATE / (encoder->sample_rate * encoder->channels * (encoder->bits >> 3));
    return 0;
}

int sbcenc_delete(Codec *codec)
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
    count = handle->fxns->algNumAlloc ? handle->fxns->algNumAlloc() : IALG_DEFMEMRECS;
    count = handle->fxns->algFree(handle, memtab);
    if (count == 0)
        return 1;
    result = memtab_free(memtab, count, heap_audio);
    if (result)
        return 1;
    nv_mem_free(heap_audio, codec->buffer, codec->buffer_size);
    nv_mem_free(heap_bitstream, codec->output_buffer, codec->output_buffer_size);
    return 0;
}

int sbcenc_process(Codec *codec, unsigned *consumed, unsigned *produced)
{
    AudioEncoder *encoder = (AudioEncoder *)codec;
    IAUDENC_Obj *handle = encoder->handle;
    IAUDENC_Status status;
    IAUDENC_InArgs in_args;
    IAUDENC_OutArgs out_args;
    IAUDENC_DynamicParams dynamic_params;

    in_args.size = sizeof(in_args);
    out_args.size = sizeof(out_args);
    dynamic_params.size = sizeof(dynamic_params);
    status.size = sizeof(status);
    encoder->in.bufs[0] = codec->read_pointer;
    encoder->out.bufs[0] = codec->unknown_440;
    encoder->in.bufSizes[0] = 0x1000;
    encoder->out.bufSizes[0] = (unsigned char *)codec->output_buffer + codec->output_buffer_size - (unsigned char *)codec->unknown_440;
    if (handle->fxns->process(handle, &encoder->in, &encoder->out, &in_args, &out_args)) {
    }
    handle->fxns->control(handle, XDM_GETSTATUS, &dynamic_params, &status);
    if (out_args.extendedError) {
    }
    *consumed = out_args.bytesConsumed;
    *produced = out_args.bytesGenerated;
    if (out_args.unknown_16)
        return 1;
    return 0;
}
