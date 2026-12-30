#ifndef MSGQUEUE_H
#define MSGQUEUE_H

struct MsgQueue;

struct MsgQueueStatus {
    int count;
    int f4;
    int size;
};

int MsgQueue_Init(struct MsgQueue **queue, int size);
int MsgQueue_DeInit(struct MsgQueue **queue);
int MsgQueue_SendMsg(struct MsgQueue *queue, const void *msg, int prio);
int MsgQueue_TrySendMsg(struct MsgQueue *queue, const void *msg, int prio);
int MsgQueue_ReceiveMsg(struct MsgQueue *queue, void *msg);
int MsgQueue_GetStatus(struct MsgQueue *queue, struct MsgQueueStatus *status);

#endif
