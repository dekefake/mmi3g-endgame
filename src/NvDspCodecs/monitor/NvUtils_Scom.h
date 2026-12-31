#ifndef NV_UTILS_SCOM_H
#define NV_UTILS_SCOM_H

#include "transfer/bios.h"

typedef struct {
    QUE_Elem link;
    const char *name;
    QUE_Elem messages;
    SEM_Obj sem;
} SCOM_Queue;

extern void scom_init(void);
extern SCOM_Queue *scom_create(const char *queueName, void *attrs);
extern SCOM_Queue *scom_open(const char *queueName);
extern Bool scom_delete(SCOM_Queue *scomQueue);
extern void scom_put(SCOM_Queue *scomQueue, void *message);
extern void *scom_get(SCOM_Queue *scomQueue, unsigned timeout);

#endif
