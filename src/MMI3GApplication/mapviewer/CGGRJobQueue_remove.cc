/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGR2DRenderJob.h"

int lockQueue(int *mutex) __asm__("FUN_0804c770");
int unlockQueue(int *mutex) __asm__("FUN_0804bd28");

struct SQueuedJob {
    int m_0[3];
    SQueuedJob *m_next;
    SQueuedJob *m_previous;
};

struct SJobQueue {
    SQueuedJob *m_first;
    SQueuedJob *m_last;
    int m_mutex[2];
    int m_count;
};

void CGGRJobQueue::remove(CGGRJobBase *job)
{
    SJobQueue *queue = (SJobQueue *)this;
    SQueuedJob *removed = (SQueuedJob *)job;
    lockQueue(queue->m_mutex);
    if (queue->m_first == removed)
        queue->m_first = removed->m_next;
    if (queue->m_last == removed)
        queue->m_last = removed->m_previous;
    if (removed->m_next)
        removed->m_next->m_previous = removed->m_previous;
    if (removed->m_previous)
        removed->m_previous->m_next = removed->m_next;
    removed->m_previous = 0;
    removed->m_next = 0;
    queue->m_count--;
    unlockQueue(queue->m_mutex);
}
