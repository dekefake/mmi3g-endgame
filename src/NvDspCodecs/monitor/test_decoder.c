#include "test_codec.h"

#define BITSTREAM_SIZE 0x80000
#define OUTPUT_SIZE 0x19000
#define LOW_WATER 3072
#define HIGH_WATER 51200
#define TASK_STACK_SIZE 40960
#define TASK_PRIORITY 5

extern far int var_0001f62c;
extern void fn_8097ae00(void *log, char *format, ...);

int testdec_message_handler(CodecBase *base, HostMessage *message);
int testdec_alloc(Codec *codec);
int testdec_free(Codec *codec);
int testdec_check_block(Codec *codec, U32 *consumed);
int testdec_fetch_bitstream(Codec *codec, U32 wanted);
void testdec_task(Codec *codec);

int testdec_init(CodecBase **base)
{
    TestDecoder *decoder = 0;

    decoder = nv_mem_calloc(heap_video, sizeof(TestDecoder), 4);
    if (!decoder)
        return 1;
    decoder->codec.base.message_handler = (int (*)(void *, void *))testdec_message_handler;
    *base = (CodecBase *)decoder;
    return 0;
}

int testdec_exit(CodecBase *base)
{
    if (1 == nv_mem_free(heap_video, base, sizeof(TestDecoder)))
        return 0;
    return 1;
}

int testdec_message_handler(CodecBase *base, HostMessage *message)
{
    Codec *codec = (Codec *)base;
    U16 type = message->type;
    HostMessage reply;
    CodecCommand *command;
    TSK_Attrs attrs = var_8081cd48;
    U32 *from;
    U32 *to;
    SEM_Attrs sem_attrs = var_8081d2d0;

    reply.handle = base->stream_id;
    reply.type = 0;
    reply.sequence = message->sequence;
    reply.value = 0;
    reply.unknown_12 = 0;
    from = &message->cookie;
    to = &reply.cookie;
    *to = *from;

    switch (type) {
    case 0xcc00:
        return 0;
    case 0xcc02:
        sem_attrs.name = "MON2CODEC_TESTDEC_SEM";
        base->semaphore = fn_8097a260(0, &sem_attrs);
        if (!base->semaphore)
            return 1;
        if (0 == testdec_alloc(codec)) {
            reply.type = 0x0c82;
            reply.value = (U32)codec->buffer;
            reply.unknown_12 = codec->buffer_size;
            host_queue_write(base->host_queue, &reply);
            return 0;
        }
        return 1;
    case 0xcc04:
        attrs.stacksize = TASK_STACK_SIZE;
        attrs.stackseg = heap_system;
        attrs.name = "TESTDEC_TSK";
        base->task = fn_80977260(testdec_task, &attrs, codec);
        fn_80978604(base->task, TASK_PRIORITY);
        if (base->task) {
            reply.type = 0x0c84;
            reply.value = LOW_WATER;
            from = &message->cookie;
            to = &reply.cookie;
            *to = *from;
            host_queue_write(base->host_queue, &reply);
            return 0;
        }
        return 1;
    case 0x8c0b:
        if (!QUE_empty(base->free_commands)) {
            command = QUE_get(base->free_commands);
            while (command == (CodecCommand *)base->free_commands)
                ts_sleep(1);
            command->id = COMMAND_DATA;
            command->argument = message->value;
            QUE_put(base->commands, command);
        }
        SEM_post(base->semaphore);
        reply.type = 0x0c8b;
        host_queue_write(base->host_queue, &reply);
        return 0;
    case 0xcc07:
        if (!QUE_empty(base->free_commands)) {
            command = QUE_get(base->free_commands);
            while (command == (CodecCommand *)base->free_commands)
                ts_sleep(1);
            command->id = COMMAND_STOP;
            QUE_put(base->commands, command);
        }
        SEM_post(base->semaphore);
        reply.type = 0x4c87;
        host_queue_write(base->host_queue, &reply);
        return 0;
    case 0xcc09:
        if (!QUE_empty(base->free_commands)) {
            command = QUE_get(base->free_commands);
            while (command == (CodecCommand *)base->free_commands)
                ts_sleep(1);
            command->id = COMMAND_END;
            QUE_put(base->commands, command);
        }
        SEM_post(base->semaphore);
        reply.type = 0x4c89;
        host_queue_write(base->host_queue, &reply);
        return 0;
    case 0xcc05:
        fn_80978c60(base->task);
        reply.type = 0x0c85;
        host_queue_write(base->host_queue, &reply);
        return 0;
    case 0xcc03:
        fn_8097aee0(base->semaphore);
        if (0 == testdec_free(codec)) {
            reply.type = 0x0c83;
            host_queue_write(base->host_queue, &reply);
            return 0;
        }
        return 1;
    case 0xcc01:
        return 0;
    case 0xcc1d:
        codec->channel = transfer_scheduler_channel_find(var_80817788, base->stream_id);
        if (codec->channel) {
            transfer_scheduler_channel_set_callback(codec->channel, base->free_commands, base->commands);
            codec->channel->semaphore = base->semaphore;
            reply.type = 0x0c9d;
            host_queue_write(base->host_queue, &reply);
            return 0;
        }
        return 1;
    default:
        return 1;
    }
}

int testdec_alloc(Codec *codec)
{
    CodecBase *base = (CodecBase *)codec;
    TestDecoder *decoder = (TestDecoder *)codec;
    U16 i = 0;
    CodecCommand *command;

    codec->read = codec->buffer = nv_mem_calloc(heap_bitstream, BITSTREAM_SIZE, 4);
    nv_cache_wbinv(codec->buffer, BITSTREAM_SIZE);
    codec->buffer_size = BITSTREAM_SIZE;
    decoder->output = nv_mem_calloc(heap_bitstream, OUTPUT_SIZE, 4);
    decoder->output_size = OUTPUT_SIZE;
    decoder->flush = 0;
    codec->bytes_left = 0;
    codec->unknown_140 = 0;
    codec->low_water = LOW_WATER;
    codec->high_water = HIGH_WATER;
    decoder->position = 0;
    base->commands = fn_8097ad80(0);
    base->free_commands = fn_8097ad80(0);
    command = base->command_pool = nv_mem_calloc(heap_video, TEST_COMMAND_COUNT * sizeof(CodecCommand), 4);
    for (i = 0; i < TEST_COMMAND_COUNT; command++, i++)
        QUE_put(base->free_commands, command);
    return 0;
}

int testdec_free(Codec *codec)
{
    CodecBase *base = (CodecBase *)codec;

    nv_mem_free(heap_bitstream, codec->buffer, codec->buffer_size);
    nv_mem_free(heap_video, base->command_pool, TEST_COMMAND_COUNT * sizeof(CodecCommand));
    MEM_free(0, base->commands, sizeof(QUE_Elem));
    MEM_free(0, base->free_commands, sizeof(QUE_Elem));
    return 0;
}

int testdec_check_block(Codec *codec, U32 *consumed)
{
    U8 digest[TEST_DIGEST_SIZE];
    U8 *expected;
    U8 i;
    int result;
    int errors;
    U32 state;

    errors = 0;
    result = 0;
    if (codec->bytes_left >= TEST_BLOCK_SIZE) {
        md5_digest(codec->read, TEST_DATA_SIZE, digest);
        expected = codec->read + TEST_DATA_SIZE;
        for (i = 0; i < TEST_DIGEST_SIZE; i++) {
            if (*expected++ != digest[i]) {
                fn_8097ae00(&var_0001f62c, "CheckSum Mismatch\n");
                errors++;
            }
        }
        if (errors) {
            state = ts_interrupts_disable();
            codec->channel->digest_errors++;
            ts_interrupts_restore(state);
        }
        memset(codec->read, 0, TEST_BLOCK_SIZE);
        *consumed = TEST_BLOCK_SIZE;
    }
    return result;
}

int testdec_fetch_bitstream(Codec *codec, U32 wanted)
{
    int size;
    int space;

    space = codec->buffer + codec->buffer_size - (codec->read + codec->bytes_left);
    if (space <= wanted) {
        size = space;
    } else {
        size = wanted;
    }
    if (1 == transfer_channel_read(codec->channel, codec->read + codec->bytes_left, size))
        return 1;
    codec->bytes_left += size;
    return 0;
}

void testdec_task(Codec *codec)
{
    TestDecoder *decoder = (TestDecoder *)codec;
    CodecBase *base = (CodecBase *)codec;
    U32 consumed = 0;
    U32 blocks = 0;
    HostMessage reply;
    U32 retries = 0;
    U32 high_water = HIGH_WATER;
    U32 low_water = LOW_WATER;
    U8 draining = 0;
    U8 waiting = 1;
    CodecCommand *command;
    U32 id;
    U32 available;
    U32 fetched = 0;
    U32 space;

    while (1) {
        if (codec->bytes_left <= low_water && waiting && QUE_empty(base->commands)) {
            CODEC_STEP(codec, STEP_WAIT_COMMAND);
            SEM_pend(codec->base.semaphore, 1000);
            CODEC_STEP(codec, STEP_COMMAND);
        }

        while (!QUE_empty(base->commands)) {
            command = QUE_get(base->commands);
            while (command == (CodecCommand *)base->free_commands)
                ts_sleep(1);
            SEM_reset(codec->base.semaphore, 0);
            id = command->id & 0xff;
            codec->unknown_140 = command->argument;
            QUE_put(base->free_commands, command);

            if (id == COMMAND_DATA) {
                space = codec->buffer + codec->buffer_size - (codec->read + codec->bytes_left);
                if (space < codec->buffer_size / 4) {
                    if (!(retries++ & 15))
                        SEM_pend(&var_8081cd84, 1);
                    break;
                }
                waiting = 0;
                transfer_channel_bytes_available(codec->channel, &available);
                if (available > fetched)
                    testdec_fetch_bitstream(codec, available);
            } else if (id == COMMAND_STOP) {
                decoder->flush = 1;
                codec->read += codec->bytes_left;
                codec->bytes_left = 0;
                testdec_check_block(codec, &consumed);
                decoder->unknown_516 = 1;
                decoder->position = 0;
                reply.handle = codec->base.stream_id;
                reply.type = 0x0c87;
                reply.value = codec->buffer_size;
                reply.unknown_12 = (U32)codec->buffer;
                while (host_queue_write(codec->base.host_queue, &reply))
                    SEM_pend(&var_8081cd84, 20);
            } else if (id == COMMAND_END) {
                low_water = 0;
                high_water = 0;
                draining = 1;
            }
        }

        if (codec->bytes_left > low_water) {
            testdec_check_block(codec, &consumed);
            if (consumed != TEST_BLOCK_SIZE)
                fn_8097ae00(&var_0001f62c, "something wrong \n");
            blocks++;
            codec->read += consumed;
            codec->bytes_left -= consumed;
            decoder->position += consumed;
            if (codec->buffer + codec->buffer_size < codec->read + codec->bytes_left)
                fn_8097ae00(&var_0001f62c, "something wrong \n");
        }

        if (draining && codec->bytes_left == 0) {
            draining = 0;
            high_water = HIGH_WATER;
            low_water = LOW_WATER;
            decoder->flush = 1;
            testdec_check_block(codec, &consumed);
            decoder->position = 0;
            reply.handle = codec->base.stream_id;
            reply.type = 0x0c89;
            reply.value = codec->buffer_size;
            reply.unknown_12 = (U32)codec->buffer;
            while (host_queue_write(codec->base.host_queue, &reply))
                SEM_pend(&var_8081cd84, 20);
        }

        if (codec->bytes_left < high_water && !waiting) {
            waiting = 1;
            transfer_channel_request_untimed(codec->channel, low_water + fetched);
        }

        transfer_channel_bytes_available(codec->channel, &available);
        if (available > fetched) {
            waiting = 0;
            if (codec->bytes_left < codec->buffer_size / 2 - 4 && codec->read > codec->buffer + codec->buffer_size / 2) {
                if (codec->buffer + codec->buffer_size <= codec->read + codec->bytes_left + available) {
                    memcpy(codec->buffer, codec->read, codec->bytes_left);
                    codec->read = codec->buffer;
                    nv_cache_wbinv(codec->buffer, codec->buffer_size);
                }
            }
            testdec_fetch_bitstream(codec, available);
        }
    }
}
