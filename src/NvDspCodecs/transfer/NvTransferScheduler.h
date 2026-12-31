#ifndef NV_TRANSFER_SCHEDULER_H
#define NV_TRANSFER_SCHEDULER_H

#include "transfer_support.h"

typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned U32;

#define NVTS_MAX_CHANNELS 32
#define NVTS_PRIORITIES 6

typedef enum {
    NVTS_CBT_PUSH_BUFFER = 0,
    NVTS_CBT_CACHE_BUFFER = 1
} NVTS_BUFFER_TYPE;

typedef struct {
    U32 read;
    U32 write;
    U32 base;
    U32 size;
    U32 is_remote;
} NVTS_BUFFER;

typedef struct {
    volatile U32 *read;
    volatile U32 *write;
    U32 base;
    U32 size;
    U32 is_remote;
} NVTS_REMOTE_BUFFER;

typedef union {
    NVTS_BUFFER local;
    NVTS_REMOTE_BUFFER remote;
} NVTS_CHANNEL_BUFFER;

struct NVTS;
struct NVTS_CHANNEL;

typedef void (*NVTS_CALLBACK)(struct NVTS_CHANNEL *sch, void *context);

typedef struct NVTS_CHANNEL {
    NVTS_CHANNEL_BUFFER consumer;
    NVTS_CHANNEL_BUFFER producer;
    NVTS_BUFFER producer_copy;
    NVTS_BUFFER consumer_copy;
    U32 local_size;
    NVTS_BUFFER_TYPE NvTsBuffType;
    U32 transfer_length;
    U32 waiting;
    U32 max_delay;
    U32 burst_size;
    U32 transfer_start;
    struct NVTS *pNvTS;
    NVTS_CALLBACK callback;
    void *callback_context;
    U32 low_level;
    U32 high_level;
    U32 low_level_count;
    U32 high_level_count;
    U32 levels_enabled;
    U32 level_armed;
    U32 unknown_144;
    U32 used;
    U32 bad_pointer;
    U32 priority;
    SEM_Obj sem;
    U32 index;
    U32 id;
    U32 unknown_200;
    U32 notify;
    U32 requested;
    U32 request_start;
    U32 request_timeout;
    U32 empty_timeout;
    void *free_queue;
    void *ready_queue;
    SEM_Obj *notify_sem;
    U32 idle_requested;
    U32 idle;
    U32 transfer_count;
    U32 unknown_248;
} NVTS_CHANNEL;

typedef struct NVTS {
    NVTS_CHANNEL channels[NVTS_MAX_CHANNELS];
    U32 *remote_reads;
    U32 *remote_writes;
    U32 unknown_8072[32];
    U16 ready[NVTS_MAX_CHANNELS];
    U32 busy;
    U32 transfers;
    U32 failed_transfers;
    U32 timer_running;
    U32 max_transfer_time;
    U32 max_failed_time;
    U32 busy_ticks;
    U32 error_interrupts;
    U32 done_interrupts;
    U32 unknown_8300[2];
    U32 current_channel;
    U32 unknown_8312[8];
    U32 channel_limit;
    U32 priority_channels[NVTS_PRIORITIES];
    int period;
    int number_of_channels;
    SEM_Obj sem;
    U32 segment;
    struct NVTS_DEBUG *debug;
} NVTS;

typedef struct {
    U8 used;
    U8 flags;
    U8 unknown_2[2];
    U32 transfer_count;
    U32 unknown_8;
    U32 producer_level;
    U32 consumer_level;
    U32 transferable;
    U32 producer_write;
    U32 producer_read;
    U32 consumer_write;
    U32 consumer_read;
    U32 remote_write;
    U32 remote_read;
} NVTS_CHANNEL_DEBUG;

typedef struct NVTS_DEBUG {
    U32 magic[2];
    U32 time;
    U32 transfers;
    U32 errors;
    U32 busy_ticks;
    U32 unknown_24[3];
    U8 transferring;
    U8 unknown_37[3];
    NVTS_CHANNEL_DEBUG channels[NVTS_MAX_CHANNELS];
} NVTS_DEBUG;

#define NVTS_DEBUG_REQUESTED 1
#define NVTS_DEBUG_BAD_POINTER 2
#define NVTS_DEBUG_PUSH_BUFFER 4

extern U32 ts_channel_empty(NVTS_CHANNEL *sch);
extern void ts_channel_reset(NVTS_CHANNEL *sch);
extern void ts_channel_update(NVTS_CHANNEL *pChannel);
extern U32 ts_channel_transferable(NVTS_CHANNEL *pChannel);
extern U32 ts_channel_ready(NVTS_CHANNEL *pChannel);
extern U32 ts_channel_weight(NVTS_CHANNEL *pChannel);
extern U32 ts_channel_time_left(NVTS_CHANNEL *pChannel);
extern int ts_channel_transfer_start(NVTS_CHANNEL *pChannel);
extern int ts_channel_transfer_finish(NVTS_CHANNEL *pChannel);
extern int transfer_channel_write(NVTS_CHANNEL *sch, U8 *data, U32 length);
extern int transfer_channel_write_word(NVTS_CHANNEL *sch, U32 word);
extern int transfer_channel_space_available(NVTS_CHANNEL *sch, U32 *space);
extern int transfer_channel_wait_space(NVTS_CHANNEL *sch, U32 length, U32 timeout);
extern int transfer_channel_request_space(NVTS_CHANNEL *sch, U32 length);
extern int transfer_channel_request_space_timed(NVTS_CHANNEL *sch, U32 length, U32 timeOut);
extern int transfer_channel_wait_contiguous(NVTS_CHANNEL *sch, U32 length, U32 timeout, U32 filler, U32 last);
extern int transfer_channel_align(NVTS_CHANNEL *sch, U32 sizeAlign, U32 timeout, U32 filler);
extern int transfer_channel_read(NVTS_CHANNEL *sch, U8 *data, U32 length);
extern int transfer_channel_bytes_available(NVTS_CHANNEL *sch, U32 *length);
extern int transfer_channel_wait(NVTS_CHANNEL *sch, U32 length, U32 timeout);
extern int transfer_channel_request_untimed(NVTS_CHANNEL *sch, U32 length);
extern int transfer_channel_request(NVTS_CHANNEL *sch, U32 length, U32 timeOut);
extern int transfer_channel_flush(NVTS_CHANNEL *sch);
extern int transfer_channel_request_idle(NVTS_CHANNEL *sch);
extern void transfer_channel_update_status(NVTS_CHANNEL *pChannel, NVTS_CHANNEL_DEBUG *pChannelDebug);
extern int ts_channel_notify(NVTS_CHANNEL *sch, U32 event);
extern int ts_channel_notify_ready(NVTS_CHANNEL *sch);
extern int ts_channel_notify_empty(NVTS_CHANNEL *sch);
extern int ts_channel_notify_idle(NVTS_CHANNEL *sch);

extern int transfer_scheduler_init(NVTS *pNvTS, int number_of_channels, int period, U32 *remote_reads, U32 *remote_writes, U32 segment);
extern int transfer_scheduler_channel_at(NVTS *pNvTS, int index, NVTS_CHANNEL **pSCH);
extern int transfer_scheduler_channel_create(NVTS *pNvTS, NVTS_BUFFER_TYPE type, U32 priority, int local_size, int remote_size, U32 remote_base, volatile U32 **pRead, volatile U32 **pWrite, NVTS_CALLBACK callback, void *callback_context, U32 low_level, U32 high_level, U32 max_delay, U32 burst_size, NVTS_CHANNEL **pSCH, U32 id, U32 unknown_200);
extern int transfer_scheduler_channel_create_same_size(NVTS *pNvTS, NVTS_BUFFER_TYPE type, U32 priority, int size, U32 remote_base, volatile U32 **pRead, volatile U32 **pWrite, NVTS_CALLBACK callback, void *callback_context, U32 low_level, U32 high_level, U32 max_delay, U32 burst_size, NVTS_CHANNEL **pSCH, U32 id, U32 unknown_200);
extern int transfer_scheduler_channel_delete(NVTS_CHANNEL *sch);
extern int transfer_scheduler_channel_configure(NVTS_CHANNEL *sch, U32 priority, U32 max_delay, U32 burst_size, U32 low_level, U32 high_level);
extern int transfer_scheduler_channel_set_callback(NVTS_CHANNEL *sch, void *free_queue, void *ready_queue);
extern int transfer_scheduler_channel_clear_queues(NVTS_CHANNEL *sch);
extern NVTS_CHANNEL *transfer_scheduler_channel_get(NVTS *pNvTS, int index);
extern NVTS_CHANNEL *transfer_scheduler_channel_find(NVTS *pNvTS, U32 id);
extern int transfer_scheduler_channel_index(NVTS_CHANNEL *sch);
extern int transfer_scheduler_tick(NVTS *pNvTS);
extern int transfer_scheduler_transfer_done(NVTS *pNvTS);
extern int transfer_scheduler_transfer_error(NVTS *pNvTS);
extern int transfer_scheduler_kick(NVTS *pNvTS);
extern int transfer_scheduler_run(NVTS *pNvTS, int in_interrupt);
extern int pcipic_scheduler_run(NVTS *pNvTS, int in_interrupt);
extern int transfer_scheduler_update_status(NVTS *pNvTS, NVTS_DEBUG *pDebugStatus);

#endif
