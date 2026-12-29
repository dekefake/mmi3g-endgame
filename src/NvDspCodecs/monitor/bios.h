#ifndef MONITOR_BIOS_H
#define MONITOR_BIOS_H

typedef void *Ptr;
typedef int Int;
typedef unsigned Uns;
typedef unsigned short Bool;

#define SYS_FOREVER (~0u)

typedef struct QUE_Elem {
    struct QUE_Elem *next;
    struct QUE_Elem *prev;
} QUE_Elem, *QUE_Handle;

#define QUE_empty(queue) ((queue)->next == (queue))

typedef struct SEM_Obj {
    QUE_Elem link;
    Uns unknown_8;
    void (*post)(void);
    Int count;
    QUE_Elem pending;
} SEM_Obj, *SEM_Handle;

#define SEM_reset(sem, value) ((sem)->count = (value))

extern Ptr QUE_get(QUE_Handle queue);
extern void QUE_put(QUE_Handle queue, Ptr elem);
extern Bool SEM_pend(SEM_Handle sem, Uns timeout);
extern void SEM_post(SEM_Handle sem);

#endif
