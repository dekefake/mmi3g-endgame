#line 1 "NvUtils_Scom.c"
#include <assert.h>
#include <string.h>
#include "NvUtils_Scom.h"

#define SCOM_HEAP 0

extern void *nv_mem_alloc(int heap, unsigned size, unsigned align);
extern int nv_mem_free(int heap, void *address, unsigned size);
extern void QUE_put(void *queue, void *elem);
extern void *QUE_get(void *queue);
extern void fn_809788c0(void);

static QUE_Elem scom_queues;

#line 70
void scom_init(void)
{
    QUE_new(&scom_queues);
}
#line 80
SCOM_Queue *scom_create(const char *queueName, void *attrs)
{
    SCOM_Queue *scomQueue;
#line 84
    assert(queueName != 0);
    scomQueue = nv_mem_alloc(SCOM_HEAP, sizeof(SCOM_Queue), 0);
    if (!scomQueue) {
        return 0;
    }
    QUE_new(&scomQueue->messages);
    SEM_new(&scomQueue->sem, 0);
    scomQueue->name = queueName;
    QUE_put(&scom_queues, scomQueue);
    return scomQueue;
}
#line 110
SCOM_Queue *scom_open(const char *queueName)
{
    SCOM_Queue *scomQueue;

#line 115
    assert(queueName != 0);
    scomQueue = (SCOM_Queue *)scom_queues.next;
    while (scomQueue != (SCOM_Queue *)&scom_queues) {
        if (strcmp(scomQueue->name, queueName) == 0) {
            return scomQueue;
        }
        scomQueue = (SCOM_Queue *)scomQueue->link.next;
    }
    return 0;
}
#line 138
Bool scom_delete(SCOM_Queue *scomQueue)
{
    assert(scomQueue != 0);
    QUE_remove(scomQueue);
    return nv_mem_free(SCOM_HEAP, scomQueue, sizeof(SCOM_Queue));
}
#line 156
void scom_put(SCOM_Queue *scomQueue, void *message)
{
    assert(scomQueue != 0);
    QUE_put(&scomQueue->messages, message);
    SEM_post(&scomQueue->sem);
}
#line 173
void *scom_get(SCOM_Queue *scomQueue, unsigned timeout)
{
    assert(scomQueue != 0);
    if (!SEM_pend(&scomQueue->sem, timeout)) {
        return 0;
    }
    return QUE_get(&scomQueue->messages);
}
