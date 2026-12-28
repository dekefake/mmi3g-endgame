/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 __sdivsi3_i4=0x08048e3c */
#include "CSensorQueue.h"

extern "C" void *memcpy(void *target, const void *source, unsigned size);

int getQueuePercent() __asm__("FUN_09383034");
int readQueue(void *data) __asm__("FUN_09383164");
int closeQueue() __asm__("FUN_09382fc4");

struct SQueueLimits {
    int m_size;
    int m_putAmount;
};

int getQueuePercent()
{
    int percent = 0;
    if (sensorQueue.m_isOpen) {
        int scale = 5;
        percent = sensorQueue.getFree() / scale;
    }
    return percent / 250;
}

void CSensorQueue::peek(void *target, int size, int isTaken)
{
    if (m_tail + size <= m_size) {
        memcpy(target, m_data + m_tail, size);
    } else {
        int part = m_size - m_tail;
        memcpy(target, m_data + m_tail, part);
        memcpy((char *)target + part, m_data, size - part);
    }
    if (isTaken)
        m_tail = (m_tail + size) % m_size;
}

static inline void skipEntry(int length)
{
    const SQueueLimits limits = *(const SQueueLimits *)&sensorQueue.m_size;
    sensorQueue.m_tail = (sensorQueue.m_tail + length) % limits.m_size;
    sensorQueue.m_takenAmount++;
}

static inline int *const &same(int *const &pointer)
{
    return pointer;
}

static inline int takeEntry(void *data, int *size, int limit)
{
    int result = 0;
    int *length = size;
    if (!sensorQueue.m_isOpen)
        return -1;
    if (sensorQueue.getAmount() > 0) {
        sensorQueue.peek(size, sizeof(int), 0);
        if (*length <= 0) {
            sensorQueue.m_isOpen = 0;
            closeQueue();
            result = -1;
        } else if (limit >= *length) {
            sensorQueue.peek(length, sizeof(int), 1);
            sensorQueue.peek(data, *length, 1);
            sensorQueue.m_takenAmount++;
            result = 1;
        } else {
            skipEntry(*length);
            result = -1;
        }
    }
    return result;
}

int readQueue(void *data)
{
    int result = 0;
    if (data) {
        int size;
        result = takeEntry(data, same(&size), CSensorQueue::MaximumSize);
        if (result > 0)
            result = size;
    }
    return result;
}

void CSensorQueue::put(const void *data, int size)
{
    int end = m_head + size;
    if (end < m_size) {
        memcpy(m_data + m_head, data, size);
        m_head = end;
    } else if (end == m_size) {
        memcpy(m_data + m_head, data, size);
        m_head = 0;
    } else {
        int part = m_size - m_head;
        memcpy(m_data + m_head, data, part);
        int rest = size - part;
        memcpy(m_data, (const char *)data + part, rest);
        m_head = rest;
    }
}
