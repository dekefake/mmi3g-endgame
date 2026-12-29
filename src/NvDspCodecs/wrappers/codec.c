#line 1 "codec.c"
#include "codec.h"


#define COMMAND_COUNT 10
#define TASK_NAME_COUNT 22

extern TSK_Attrs var_8081cd48;
extern unsigned char var_8081cd84[];
extern SEM_Attrs var_8081d2d0;
extern unsigned char var_80817788[];
extern char *var_8081c148[TASK_NAME_COUNT];
extern char *var_8081c1a0[TASK_NAME_COUNT];

extern TSK_Handle fn_80977260(void (*function)(), TSK_Attrs *attrs, ...);
extern int fn_80978604(TSK_Handle task, int priority);
extern void fn_80978c60(TSK_Handle task);
extern SEM_Handle fn_8097a260(int count, SEM_Attrs *attrs);
extern void fn_8097aee0(SEM_Handle semaphore);
extern QUE_Handle fn_8097ad80(void *attrs);
extern void SEM_post(SEM_Handle semaphore);
extern int SEM_pend(void *semaphore, unsigned timeout);
extern void *QUE_get(QUE_Handle queue);
extern void QUE_put(QUE_Handle queue, void *element);

extern TransferChannel *transfer_scheduler_channel_find(void *scheduler, unsigned short stream);
extern int transfer_scheduler_channel_set_callback(TransferChannel *channel, QUE_Handle free, QUE_Handle pending);
extern int fn_807964e8(TransferChannel *channel);
extern void heartbeat_unwatch(unsigned short stream);
extern int host_queue_write(void *queue, HostMessage *message);
extern unsigned fn_807c0cfc(unsigned type);
extern void *src_create(void *converter);
extern void src_delete(void *converter);
extern void fn_80774d60(AudioInput **inputs, unsigned request, unsigned short *count);

extern void video_decoder_task();
extern void audio_decoder_task();
extern void audio_encoder_task();

int codec_message_handler(CodecTask *task, HostMessage *message)
{
    Codec *codec = (Codec *)task;
    unsigned short type = message->type;
    unsigned size;
    TSK_Attrs attrs = var_8081cd48;
    unsigned short base = codec->type;

    task->cookie = message->cookie;
    task->sequence = message->sequence;

    if ((base | 0xc000) == type) {
        codec_send_reply(codec, 0x80, codec->format, codec->format_size);
        return 0;
    }
    if (type == (base | 0xc002)) {
        if (task->kind == CODEC_KIND_ENCODER) {
            codec->unknown_392 = message->args[0];
        }
        if (0 == codec->setup(codec)) {
            if (task->kind == CODEC_KIND_AUDIO) {
                codec->unknown_388 = message->args[0];
            }
            size = codec->host_block_size;
            codec_send_reply(codec, 0x82, (void *)size, codec->host_buffer_size);
            return 0;
        }
        return 1;
    }
    if (type == (base | 0xc01d)) {
        codec->channel = transfer_scheduler_channel_find(var_80817788, task->stream);
        if (codec->channel) {
            transfer_scheduler_channel_set_callback(codec->channel, task->free_commands, task->pending_commands);
            codec->channel->semaphore = task->semaphore;
            codec_send_reply(codec, 0x9d, 0, 0);
            return 0;
        }
        return 1;
    }
    if (type == (base | 0xc008)) {
        if (0 == codec->create(codec)) {
            codec_send_reply(codec, 0x88, 0, 0);
            return 0;
        }
        return 1;
    }
    if (type == (base | 0xc004)) {
        attrs.name = var_8081c148[task->status.index];
        attrs.stacksize = task->stack_size;
        attrs.stackseg = task->stack_heap;
        if (task->kind == CODEC_KIND_VIDEO) {
            task->handle = fn_80977260(video_decoder_task, &attrs, codec);
        } else if (task->kind == CODEC_KIND_AUDIO) {
            task->handle = fn_80977260(audio_decoder_task, &attrs, codec);
        } else if (task->kind == CODEC_KIND_ENCODER) {
            task->handle = fn_80977260(audio_encoder_task, &attrs, codec);
        } else {
            return 1;
        }
        fn_80978604(task->handle, task->priority);
        if (task->handle) {
            codec_send_reply(codec, 0x84, 0, 0);
            return 0;
        }
        return 1;
    }
    if (type == (base | 0x800b)) {
        return codec_post_command(codec, 0x0b, message->args[0], message->args[1]);
    }
    if (type == (base | 0x8016)) {
        return codec_post_command(codec, 0x16, message->args[0], message->args[1]);
    }
    if (type == (base | 0xc007)) {
        return codec_post_command(codec, 0x07, message->args[0], message->args[1]);
    }
    if (type == (base | 0xc009)) {
        return codec_post_command(codec, 0x09, message->args[0], message->args[1]);
    }
    if (type == (base | 0xc005)) {
        heartbeat_unwatch(task->stream);
        fn_80978c60(task->handle);
        codec_send_reply(codec, 0x85, 0, 0);
        return 0;
    }
    if (type == (base | 0xc003)) {
        if (codec->channel) {
            fn_807964e8(codec->channel);
        }
        if (0 == codec->delete(codec)) {
            codec_send_reply(codec, 0x83, 0, 0);
            return 0;
        }
        return 1;
    }
    if (type == (base | 0xc001)) {
        return 0;
    }
    return 1;
}

int codec_needs_data_default(Codec *codec)
{
    return 0;
}

int codec_base_init(Codec *codec, int heap)
{
    CodecTask *task = (CodecTask *)codec;
    SEM_Attrs attrs = var_8081d2d0;

    task->status.index = fn_807c0cfc(codec->type);
    attrs.name = var_8081c1a0[task->status.index];
    task->semaphore = fn_8097a260(0, &attrs);
    if (!task->semaphore) {
        return 1;
    }
    codec->read_pointer = codec->buffer = nv_mem_calloc(heap_bitstream, codec->buffer_size, 4);
    nv_cache_wbinv(codec->buffer, codec->buffer_size);
    codec->bytes_left = 0;
    codec->unknown_128 = 0;
    codec->unknown_140 = 0;
    codec->flush = 0;
    codec->unknown_360[0] = 0;
    codec->current_low_water_mark = codec->low_water_mark;
    codec->unknown_224 = 0;
    codec->end_of_stream = 0;
    codec->state = 0;
    codec_command_queue_create(task, COMMAND_COUNT, heap);
    codec->pending_events = fn_8097ad80(0);
    codec->free_events = fn_8097ad80(0);
    codec->events_created = 0;
    codec->unknown_196 = 0;
    codec->needs_data = codec_needs_data_default;
    codec->pending_frame_sizes = fn_8097ad80(0);
    codec->free_frame_sizes = fn_8097ad80(0);
    codec->frame_sizes_created = 0;
    codec->unknown_216 = 0;
    codec->unknown_464 = 0;
    codec->unknown_476 = 0;
    codec->unknown_472 = 0;
    codec->unknown_468 = 0;
    codec->unknown_480 = -1;
    codec->unknown_488 = 0;
    codec->unknown_484 = 0;
    codec->unknown_492 = -1;
    codec->unknown_496 = 0;
    codec_status_set(codec, 1);
    return 0;
}

int codec_audio_buffers_init(Codec *codec, int heap)
{
    CodecTask *task = (CodecTask *)codec;

    task->stack_heap = heap_system;
    task->stack_size = 4096;
    if (codec->output_buffer_size) {
        codec->output_buffer = nv_mem_calloc(heap, codec->output_buffer_size, 128);
        codec->unknown_440 = codec->output_buffer;
    }
    codec->output_bytes = 0;
    codec->converted_buffer = nv_mem_calloc(heap, codec->converted_buffer_size, 128);
    codec->unknown_456 = codec->converted_buffer;
    codec->unknown_460 = 0;
    codec->rate_converter = nv_mem_calloc(heap, 160, 4);
    src_create(codec->rate_converter);
    return 0;
}

int codec_event_pool_init(Codec *codec, unsigned count, int heap)
{
    unsigned short i = 0;
    CodecEvent *event = codec->events = nv_mem_calloc(heap, count * sizeof(CodecEvent), 4);

    for (i = 0; i < count; event++, i++) {
        QUE_put(codec->free_events, event);
    }
    codec->events_created = 1;
    return 0;
}

int codec_event_pool_free(Codec *codec, unsigned count, int heap)
{
    nv_mem_free(heap, codec->events, count * sizeof(CodecEvent));
    return 0;
}

int codec_audio_buffers_free(Codec *codec, int heap)
{
    fn_80774d60(codec->inputs, codec->unknown_388, &codec->input_count);
    src_delete(codec->rate_converter);
    if (codec->output_buffer_size) {
        nv_mem_free(heap, codec->output_buffer, codec->output_buffer_size);
    }
    nv_mem_free(heap, codec->rate_converter, 160);
    nv_mem_free(heap, codec->converted_buffer, codec->converted_buffer_size);
    codec->unknown_460 = 0;
    return 0;
}

int codec_base_free(Codec *codec, int heap)
{
    CodecTask *task = (CodecTask *)codec;

    codec_status_set(codec, 0);
    nv_mem_free(heap_bitstream, codec->buffer, codec->buffer_size);
    codec_command_queue_free(task, COMMAND_COUNT, heap);
    MEM_free(0, codec->pending_events, sizeof(QUE_Elem));
    MEM_free(0, codec->free_events, sizeof(QUE_Elem));
    MEM_free(0, codec->pending_frame_sizes, sizeof(QUE_Elem));
    MEM_free(0, codec->free_frame_sizes, sizeof(QUE_Elem));
    fn_8097aee0(task->semaphore);
    return 0;
}

int codec_post_command(Codec *codec, unsigned type, unsigned arg0, unsigned arg1)
{
    codec_command_post((CodecTask *)codec, type, arg0, arg1);
    return 0;
}

int codec_send_reply(Codec *codec, unsigned type, void *arg0, unsigned arg1)
{
    unsigned message_type = codec->type | type;

    return codec_send_to_host((CodecTask *)codec, message_type, arg0, arg1);
}

int codec_command_queue_create(CodecTask *task, unsigned count, int heap)
{
    unsigned i;
    CodecCommand *command;

    task->pending_commands = fn_8097ad80(0);
    task->free_commands = fn_8097ad80(0);
    command = task->commands = nv_mem_calloc(heap, count * sizeof(CodecCommand), 4);
    for (i = 0; i < count; command++, i++) {
        QUE_put(task->free_commands, command);
    }
    return 0;
}

int codec_command_queue_free(CodecTask *task, unsigned count, int heap)
{
    nv_mem_free(heap, task->commands, count * sizeof(CodecCommand));
    MEM_free(0, task->pending_commands, sizeof(QUE_Elem));
    MEM_free(0, task->free_commands, sizeof(QUE_Elem));
    return 0;
}

int codec_command_post(CodecTask *task, unsigned type, unsigned arg0, unsigned arg1)
{
    codec_command_put(task, type, arg0, arg1);
    SEM_post(task->semaphore);
    return 0;
}

int codec_send_to_host(CodecTask *task, unsigned type, void *arg0, unsigned arg1)
{
    HostMessage message;

    message.cookie = task->cookie;
    message.sequence = task->sequence;
    message.stream = task->stream;
    message.type = type;
    message.args[0] = (unsigned)arg0;
    message.args[1] = arg1;
    while (host_queue_write(task->host_queue, &message)) {
        SEM_pend(var_8081cd84, 20);
    }
    return 0;
}

int codec_command_put(CodecTask *task, unsigned type, unsigned arg0, unsigned arg1)
{
    CodecCommand *command;

    while (1) {
        if (task->free_commands->next != task->free_commands) {
            command = QUE_get(task->free_commands);
            command->message.type = type;
            command->message.args[0] = arg0;
            command->message.args[1] = arg1;
            QUE_put(task->pending_commands, command);
            return 0;
        }
        SEM_pend(var_8081cd84, 20);
    }
}

int codec_command_get(CodecTask *task, unsigned *type)
{
    CodecCommand *command = QUE_get(task->pending_commands);

    *type = command->message.type & 0xff;
    QUE_put(task->free_commands, command);
    return 0;
}

int codec_command_get_args(CodecTask *task, unsigned *type, unsigned *arg0, unsigned *arg1)
{
    CodecCommand *command = QUE_get(task->pending_commands);

    *type = command->message.type & 0xff;
    *arg0 = command->message.args[0];
    *arg1 = command->message.args[1];
    QUE_put(task->free_commands, command);
    return 0;
}

float frame_rate_code_to_float(unsigned code)
{
    float rate;

    switch (code) {
    case 1:
        rate = 7.5f;
        break;
    case 2:
        rate = 10.0f;
        break;
    case 3:
        rate = 15.0f;
        break;
    case 4:
        rate = 24.0f;
        break;
    case 5:
        rate = 25.0f;
        break;
    default:
        rate = 30.0f;
        break;
    }
    return rate;
}
