#ifndef MAIN_HOST_QUEUE_H
#define MAIN_HOST_QUEUE_H

#define HOST_QUEUE_LENGTH 128

typedef struct {
    unsigned short type;
    unsigned short sequence;
    unsigned stream;
    unsigned args[2];
    void *cookie;
    unsigned unknown_20[7];
} HostMessage;

typedef struct {
    HostMessage *messages;
    void *lock;
    unsigned length;
    unsigned unknown_12;
    volatile unsigned *write_index;
    volatile unsigned *read_index;
    void *semaphore;
} HostQueue;

typedef struct {
    unsigned read_index;
    unsigned unknown_4[31];
    unsigned write_index;
    unsigned unknown_132[31];
    HostMessage messages[HOST_QUEUE_LENGTH];
} HostQueueMemory;

extern void host_queue_init(HostQueue *queue, HostQueueMemory *memory);
extern int host_queue_write(HostQueue *queue, HostMessage *message);
extern int host_queue_read(HostQueue *queue, HostMessage *message);

#endif
