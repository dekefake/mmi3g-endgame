#include "scp.h"

typedef struct MqSub {
    int a0;
    const char *name;
    int f8;
    int f12;
    int f16;
    int f20;
    int f24;
    int f28;
    int f32;
    int f36;
    int f40;
    int f44;
    int f48;
    int f52;
    StarRec_PAL_Mutex m56;
    StarRec_PAL_Mutex m60;
} MqSub;

typedef struct MqObj {
    void *fn[7];
    MqSub *sub;
    MqSub data;
} MqObj;

int IPC_ComClose_MQUEUE_QNX(void);
int IPC_ComOpen_MQUEUE_QNX(void);
int IPC_ComReceive_MQUEUE_QNX(void);
int IPC_ComSend_MQUEUE_QNX(void);
int IPC_ComConnect_MQUEUE_QNX(void);
int IPC_ComWaitConnection_MQUEUE_QNX(void);
int IPC_ComWait_MQUEUE_QNX(void);
MqObj *sMQueue_Create(const char *name);

MqObj *sMQueue_Create(const char *name)
{
    MqObj *o;
    MqSub *s;

    o = internStarRec_PAL_calloc(1, 96);
    if (o != NULL) {
        o->fn[1] = (void *)IPC_ComClose_MQUEUE_QNX;
        s = &o->data;
        o->fn[0] = (void *)IPC_ComOpen_MQUEUE_QNX;
        o->fn[4] = (void *)IPC_ComReceive_MQUEUE_QNX;
        o->fn[5] = (void *)IPC_ComSend_MQUEUE_QNX;
        o->fn[3] = (void *)IPC_ComConnect_MQUEUE_QNX;
        o->fn[2] = (void *)IPC_ComWaitConnection_MQUEUE_QNX;
        o->fn[6] = (void *)IPC_ComWait_MQUEUE_QNX;
        o->sub = s;
        o->data.a0 = 0;
        s->f8 = 0;
        s->f12 = 0;
        s->f24 = 0;
        s->f16 = 0;
        s->f20 = 0;
        s->f28 = 0;
        s->f32 = 0;
        s->f52 = 0;
        s->m56 = NULL;
        s->m60 = NULL;
        s->f36 = 0;
        s->f40 = 0;
        s->f44 = 0;
        s->f48 = 0;
        s->name = name;
        if (StarRec_PAL_MutexInit(&s->m56) != 0) {
            internStarRec_PAL_free(o);
            o = NULL;
        }
        if (StarRec_PAL_MutexInit(&s->m60) != 0) {
            internStarRec_PAL_free(o);
            o = NULL;
        }
    }
    return o;
}
