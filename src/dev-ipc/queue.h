#ifndef QUEUE_H
#define QUEUE_H

typedef struct queue_slot {
    void *data;
    unsigned size;
} queue_slot_t;

typedef struct queue_reader {
    unsigned pos;
    unsigned free;
    unsigned char used;
} queue_reader_t;

typedef struct queue {
    unsigned size;
    unsigned count;
    queue_slot_t *slots;
    unsigned write;
    unsigned readerCount;
    unsigned maxReaders;
    queue_reader_t *readers;
    void *mutex;
} queue_t;

void queueReset(queue_t *queue);
queue_t *queueCreate(unsigned maxReaders, unsigned size, unsigned count);
void queueDestroy(queue_t *queue);
int queueAddReader(queue_t *queue);
void queueRemoveReader(queue_t *queue, int reader);
void queueLock(queue_t *queue);
void queueUnlock(queue_t *queue);
int queueIsEmpty(queue_t *queue, int reader);
void *queueReadPtr(queue_t *queue, int reader);
void queueReadDone(queue_t *queue, int reader);
unsigned queueFree(queue_t *queue);
void *queueWritePtrSize(queue_t *queue, unsigned size);
void *queueWritePtr(queue_t *queue);
void queueWriteDone(queue_t *queue);
unsigned queueMaxSize(queue_t *queue);
unsigned queueWriteSize(queue_t *queue);

#endif
