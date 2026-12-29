#include <string.h>
#include "../wrappers/codec.h"
#include "debug_status.h"

#define HEARTBEAT_STREAMS 16
#define HEARTBEAT_PRIORITY 15
#define HEARTBEAT_STACK_SIZE 1024
#define HOST_HEARTBEAT_START 0xd700
#define HOST_HEARTBEAT_STOP 0xd701
#define HEARTBEAT_STARTED 0x1780
#define HEARTBEAT_STOPPED 0x1701
#define DEBUG_EVENT 0x17fe
#define QUEUE_FULL_WAIT 20

typedef struct {
    TSK_Attrs attrs;
    int mode;
    void *sp;
    unsigned used;
} TSK_Stat;

typedef struct {
    unsigned unknown_0[24];
    float rate;
    unsigned unknown_100[3];
    long long clock;
    unsigned unknown_120[3];
    unsigned samples;
    unsigned unknown_136[2];
    unsigned late_frames;
    unsigned unknown_148[3];
    unsigned long long start_pts;
    unsigned unknown_168[2];
    unsigned long long video_pts;
} AvMixerClock;

extern TSK_Attrs var_8081cd48;
extern TSK_Handle var_809d8d80;
extern unsigned var_8081cd84[];
extern TSK_Handle fn_80977260(void (*function)(void), TSK_Attrs *attrs, ...);
extern void fn_80978c60(TSK_Handle task);
extern void fn_80979ea0(TSK_Handle task, TSK_Stat *status);
extern unsigned short SEM_pend(SEM_Handle semaphore, unsigned timeout);
extern int host_queue_write(void *queue, HostMessage *message);
extern void ts_cache_wbinv(void *address, unsigned size);

unsigned heartbeat_step = 1;
unsigned heartbeat_counters[HEARTBEAT_STREAMS];
unsigned heartbeat_mask = 0;
unsigned debug_status_ready = 0;

int heartbeat_message_handler(CodecTask *task, HostMessage *message);
void heartbeat_check_task(void);
int heartbeat_send_stopped(void);
void debug_status_flush(void);

int heartbeat_init(CodecTask **task)
{
    *task = nv_mem_calloc(heap_audio, sizeof(CodecTask), 4);
    if (*task == 0)
        return 1;
    (*task)->message_handler = heartbeat_message_handler;
    return 0;
}

int heartbeat_exit(CodecTask *task)
{
    nv_mem_free(heap_audio, task, sizeof(CodecTask));
    return 0;
}

int heartbeat_message_handler(CodecTask *task, HostMessage *message)
{
    unsigned type = message->type;
    TSK_Attrs attrs = var_8081cd48;

    task->cookie = message->cookie;
    task->sequence = message->sequence;
    switch (type) {
    case HOST_HEARTBEAT_START:
        codec_status.heartbeat_stream = task->stream;
        codec_status.heartbeat_cookie = task->cookie;
        codec_status.heartbeat_interval = message->args[0];
        codec_status.heartbeat_queue = task->host_queue;
        codec_status.stalled_mask = 0;
        debug_status_flush();
        attrs.priority = HEARTBEAT_PRIORITY;
        attrs.name = "HEARTBEAT_TSK";
        attrs.stacksize = HEARTBEAT_STACK_SIZE;
        memset(heartbeat_counters, 0, sizeof(heartbeat_counters));
        task->handle = fn_80977260(heartbeat_check_task, &attrs);
        if (task->handle) {
            type = HEARTBEAT_STARTED;
            return codec_send_to_host(task, type, 0, 0);
        }
        return 1;
    case HOST_HEARTBEAT_STOP:
        heartbeat_send_stopped();
        fn_80978c60(task->handle);
        return 0;
    default:
        return 1;
    }
}

void debug_status_init(void)
{
    if (debug_status_ready == 0) {
        memset(&codec_status, 0, sizeof(codec_status));
        debug_status_ready = 1;
        codec_status.magic[0] = 0x44535057;
        codec_status.magic[1] = 0x41544348;
        codec_status.heartbeat_count = 1;
    }
}

void debug_status_flush(void)
{
    ts_cache_wbinv(&codec_status, sizeof(codec_status));
}

int debug_status_codec_index(int type)
{
    int index;

    switch (type) {
    case 0xf000:
        index = 5;
        break;
    case 0x200:
        index = 1;
        break;
    case 0x400:
        index = 6;
        break;
    case 0x100:
        index = 7;
        break;
    case 0xa00:
        index = 8;
        break;
    case 0x600:
        index = 2;
        break;
    case 0x800:
        index = 3;
        break;
    case 0x1500:
        index = 10;
        break;
    case 0x900:
        index = 11;
        break;
    case 0xf00:
        index = 12;
        break;
    case 0x1300:
        index = 13;
        break;
    case 0x500:
        index = 14;
        break;
    case 0xe00:
        index = 15;
        break;
    case 0x1000:
        index = 16;
        break;
    case 0x1100:
        index = 17;
        break;
    case 0x1400:
        index = 18;
        break;
    case 0x1200:
        index = 19;
        break;
    case 0x1600:
        index = 20;
        break;
    default:
        index = 0;
    }
    return index;
}

void debug_status_update(CodecStatus *status)
{
    TSK_Stat task;
    unsigned index = status->index;

    fn_80979ea0(var_809d8d80, &task);
    codec_status.codecs[index].step = status->step;
    codec_status.codecs[index].unknown_4 = status->unknown_8;
    codec_status.codecs[index].bytes_left = status->bytes_left;
    codec_status.codecs[index].unknown_28 = status->unknown_16[0];
    codec_status.codecs[index].stack_size = task.attrs.stacksize;
    codec_status.codecs[index].stack_used = task.used;
}

void debug_status_update_mixer(void *mixer)
{
    AvMixerClock *clock = mixer;

    codec_status.late_frames = clock->late_frames;
    codec_status.clock = clock->clock;
    codec_status.video_pts = clock->video_pts;
    codec_status.start_pts = clock->start_pts;
    codec_status.samples = clock->samples;
    codec_status.rate = clock->rate;
}

int heartbeat_send(HostMessage *message)
{
    message->cookie = codec_status.heartbeat_cookie;
    while (host_queue_write(codec_status.heartbeat_queue, message))
        SEM_pend(var_8081cd84, QUEUE_FULL_WAIT);
    return 0;
}

int debug_event_send(unsigned event, unsigned stream)
{
    HostMessage message;

    message.stream = stream;
    message.type = DEBUG_EVENT;
    message.args[0] = event;
    heartbeat_send(&message);
    return 0;
}

int heartbeat_send_stopped(void)
{
    HostMessage message;

    message.type = HEARTBEAT_STOPPED;
    heartbeat_send(&message);
    return 0;
}

void heartbeat_reset(void)
{
    heartbeat_mask = ~0u;
    memset(heartbeat_counters, 0, sizeof(heartbeat_counters));
    heartbeat_step = 0;
    codec_status.stalled_mask = ~0u;
    debug_status_flush();
    while (1)
        ;
}

int heartbeat_watch(unsigned stream)
{
    if (heartbeat_mask & 1 << stream)
        return 1;
    heartbeat_mask |= 1 << stream;
    return 0;
}

int heartbeat_unwatch(unsigned stream)
{
    if (heartbeat_mask & 1 << stream) {
        heartbeat_mask &= ~(1 << stream);
        return 0;
    }
    return 1;
}

int heartbeat_beat(unsigned stream)
{
    heartbeat_counters[stream]++;
    return 0;
}

unsigned heartbeat_stalled_mask(void)
{
    unsigned i;
    unsigned stalled = 0;

    for (i = 0; i < HEARTBEAT_STREAMS; i++) {
        if (heartbeat_mask & 1 << i) {
            if (heartbeat_counters[i] == 0)
                stalled |= 1 << i;
        }
    }
    return stalled;
}

void heartbeat_check_task(void)
{
    while (1) {
        SEM_pend(var_8081cd84, codec_status.heartbeat_interval);
        codec_status.stalled_mask = heartbeat_stalled_mask();
        if (codec_status.stalled_mask)
            heartbeat_step = 0;
        codec_status.heartbeat_count += heartbeat_step;
        memset(heartbeat_counters, 0, sizeof(heartbeat_counters));
        debug_status_flush();
    }
}
