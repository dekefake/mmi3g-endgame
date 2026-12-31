#include "NvTransferScheduler.h"

extern Ptr QUE_get(Ptr queue);
extern void QUE_put(Ptr queue, Ptr elem);

typedef struct {
    QUE_Elem link;
    U16 event;
} NVTS_MESSAGE;

#define NVTS_EVENT_IDLE 9
#define NVTS_EVENT_READY 11
#define NVTS_EVENT_EMPTY 32

int ts_channel_notify(NVTS_CHANNEL *sch, U32 event)
{
    NVTS_MESSAGE *message;

    if (!sch->free_queue) {
        return TS_ERROR;
    }
    if (((QUE_Elem *)sch->free_queue)->next != sch->free_queue) {
        message = QUE_get(sch->free_queue);
        message->event = event;
        QUE_put(sch->ready_queue, message);
    }
    SEM_post(sch->notify_sem);
    return TS_OK;
}

int ts_channel_notify_ready(NVTS_CHANNEL *sch)
{
    ts_channel_notify(sch, NVTS_EVENT_READY);
    return TS_OK;
}

int ts_channel_notify_empty(NVTS_CHANNEL *sch)
{
    ts_channel_notify(sch, NVTS_EVENT_EMPTY);
    return TS_OK;
}

int ts_channel_notify_idle(NVTS_CHANNEL *sch)
{
    ts_channel_notify(sch, NVTS_EVENT_IDLE);
    return TS_OK;
}
