#ifndef MAIN_HOST_COMM_H
#define MAIN_HOST_COMM_H

#include "host_queue.h"

#define HOST_QUEUE_COUNT 4
#define HOST_COMM_MAGIC 0xbab0
#define HOST_COMM_READY 0xc0c0
#define HOST_READY ((volatile unsigned *)0x80000000)

typedef struct {
    unsigned char to_host;
    unsigned char priority;
    unsigned short length;
    HostMessage *messages;
    volatile unsigned *write_index;
    volatile unsigned *read_index;
} HostQueueInfo;

typedef struct {
    unsigned ready;
    unsigned magic;
    unsigned unknown_8;
    unsigned queue_count;
    HostQueueInfo queues[HOST_QUEUE_COUNT];
    unsigned unknown_80[10];
    void *codec_status;
    unsigned unknown_124;
} HostCommArea;

extern HostCommArea host_comm;
extern HostQueueMemory host_queue_memory[HOST_QUEUE_COUNT];
extern unsigned char transfer_scheduler_status[];
extern unsigned char codec_status[];

#endif
