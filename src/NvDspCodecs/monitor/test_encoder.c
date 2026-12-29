#include "test_codec.h"

#define OUTPUT_SIZE 10240
#define FILE_BUFFER_SIZE 4096
#define TASK_STACK_SIZE 10240
#define TASK_PRIORITY 7
#define SMALLEST_WRITE 4

extern int rand(void);

int testenc_message_handler(CodecBase *base, HostMessage *message);
int testenc_alloc(Codec *codec);
int testenc_free(Codec *codec);
void testenc_task(Codec *codec);

int testenc_init(CodecBase **base)
{
    TestEncoder *encoder = 0;

    encoder = nv_mem_calloc(heap_video, sizeof(TestEncoder), 4);
    if (!encoder)
        return 1;
    encoder->codec.base.message_handler = (int (*)(void *, void *))testenc_message_handler;
    *base = (CodecBase *)encoder;
    return 0;
}

int testenc_exit(CodecBase *base)
{
    if (nv_mem_free(heap_video, base, sizeof(TestEncoder)))
        return 0;
    return 1;
}

int testenc_message_handler(CodecBase *base, HostMessage *message)
{
    Codec *codec = (Codec *)base;
    TestEncoder *encoder = (TestEncoder *)base;
    U16 type = message->type;
    HostMessage reply;
    CodecCommand *command;
    TSK_Attrs attrs = var_8081cd48;
    SEM_Attrs sem_attrs = var_8081d2d0;
    U32 *from;
    U32 *to;

    reply.handle = base->stream_id;
    reply.type = 0;
    reply.sequence = message->sequence;
    reply.value = 0;
    reply.unknown_12 = 0;
    from = &message->cookie;
    to = &reply.cookie;
    *to = *from;

    switch (type) {
    case 0xcd00:
        return 0;
    case 0xcd02:
        sem_attrs.name = "MON2CODEC_TESTENC_SEM";
        base->semaphore = fn_8097a260(0, &sem_attrs);
        if (!base->semaphore)
            return 1;
        if (0 == testenc_alloc(codec)) {
            reply.type = 0x0d82;
            reply.value = (U32)codec->output;
            reply.unknown_12 = codec->output_size;
            host_queue_write(base->host_queue, &reply);
            return 0;
        }
        return 1;
    case 0xcd04:
        encoder->started = 1;
        attrs.stacksize = TASK_STACK_SIZE;
        attrs.stackseg = heap_system;
        attrs.name = "TESTENC_TSK";
        base->task = fn_80977260(testenc_task, &attrs, codec);
        fn_80978604(base->task, TASK_PRIORITY);
        if (base->task) {
            reply.type = 0x0d84;
            host_queue_write(base->host_queue, &reply);
            return 0;
        }
        return 1;
    case 0x8d16:
        if (!QUE_empty(base->free_commands)) {
            command = QUE_get(base->free_commands);
            command->id = COMMAND_START_ENCODER;
            command->argument = message->value;
            QUE_put(base->commands, command);
        }
        SEM_post(base->semaphore);
        reply.type = 0x0d96;
        host_queue_write(base->host_queue, &reply);
        return 0;
    case 0xcd07:
        if (!QUE_empty(base->free_commands)) {
            command = QUE_get(base->free_commands);
            command->id = COMMAND_STOP;
            QUE_put(base->commands, command);
        }
        SEM_post(base->semaphore);
        return 0;
    case 0xcd09:
        if (!QUE_empty(base->free_commands)) {
            command = QUE_get(base->free_commands);
            command->id = COMMAND_END;
            QUE_put(base->commands, command);
        }
        SEM_post(base->semaphore);
        return 0;
    case 0xcd05:
        reply.type = 0x0d85;
        host_queue_write(base->host_queue, &reply);
        return 0;
    case 0xcd03:
        fn_80978604(base->task, 1);
        if (0 == testenc_free(codec)) {
            reply.type = 0x0d83;
            host_queue_write(base->host_queue, &reply);
            return 0;
        }
        return 1;
    case 0xcd1d:
        codec->channel = transfer_scheduler_channel_find(var_80817788, base->stream_id);
        if (codec->channel) {
            transfer_scheduler_channel_set_callback(codec->channel, base->free_commands, base->commands);
            codec->channel->semaphore = base->semaphore;
            reply.type = 0x0d9d;
            host_queue_write(base->host_queue, &reply);
            return 0;
        }
        return 1;
    case 0xcd01:
        return 0;
    default:
        return 1;
    }
}

int testenc_alloc(Codec *codec)
{
    U16 i = 0;
    CodecBase *base = (CodecBase *)codec;
    TestEncoder *encoder = (TestEncoder *)codec;
    CodecCommand *command;

    base->commands = fn_8097ad80(0);
    base->free_commands = fn_8097ad80(0);
    command = base->command_pool = nv_mem_calloc(heap_video, TEST_COMMAND_COUNT * sizeof(CodecCommand), 4);
    codec->output = nv_mem_calloc(heap_bitstream, OUTPUT_SIZE, 128);
    nv_cache_wbinv(codec->buffer, OUTPUT_SIZE);
    codec->output_write = codec->output;
    codec->output_size = OUTPUT_SIZE;
    codec->output_bytes = 0;
    codec->buffer = nv_mem_calloc(heap_video, OUTPUT_SIZE, 4);
    nv_cache_wbinv(codec->buffer, OUTPUT_SIZE);
    codec->read = codec->buffer;
    codec->buffer_size = OUTPUT_SIZE;
    codec->bytes_left = 0;
    codec->unknown_140 = 0;
    encoder->file_buffer = nv_mem_calloc(heap_video, FILE_BUFFER_SIZE, 128);
    codec->type = 0x0d00;
    for (i = 0; i < TEST_COMMAND_COUNT; command++, i++)
        QUE_put(base->free_commands, command);
    return 0;
}

int testenc_free(Codec *codec)
{
    TestEncoder *encoder = (TestEncoder *)codec;
    CodecBase *base = (CodecBase *)codec;

    nv_mem_free(heap_video, base->command_pool, TEST_COMMAND_COUNT * sizeof(CodecCommand));
    MEM_free(0, base->commands, sizeof(QUE_Elem));
    MEM_free(0, base->free_commands, sizeof(QUE_Elem));
    nv_mem_free(heap_video, encoder->file_buffer, FILE_BUFFER_SIZE);
    nv_mem_free(heap_video, codec->buffer, codec->buffer_size);
    nv_mem_free(heap_bitstream, codec->output, codec->output_size);
    return 0;
}

int testenc_encode(Codec *codec, U32 *consumed, U32 *produced)
{
    return 0;
}

U32 testenc_random_size(void)
{
    U32 size = rand() % 128;

    if (size < SMALLEST_WRITE)
        size = SMALLEST_WRITE;
    return size;
}
