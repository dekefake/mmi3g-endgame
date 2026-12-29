#ifndef TRANSFER_BIOS_H
#define TRANSFER_BIOS_H

typedef void *Ptr;
typedef int Int;
typedef unsigned Uns;
typedef unsigned short Bool;
typedef unsigned LgUns;

#define SYS_FOREVER (~0u)

typedef struct QUE_Elem {
    struct QUE_Elem *next;
    struct QUE_Elem *prev;
} QUE_Elem;

#define QUE_new(elem) ((elem)->next = (elem)->prev = (elem))
#define QUE_remove(elem) \
    { \
        ((QUE_Elem *)(elem))->prev->next = ((QUE_Elem *)(elem))->next; \
        ((QUE_Elem *)(elem))->next->prev = ((QUE_Elem *)(elem))->prev; \
    }

typedef struct SEM_Obj {
    QUE_Elem link;
    Uns unknown_8;
    void (*post)(void);
    Int count;
    QUE_Elem pending;
    char *name;
} SEM_Obj;

#define SEM_new(sem, value) \
    { \
        (sem)->count = (value); \
        QUE_new(&(sem)->pending); \
        (sem)->unknown_8 = 0; \
        (sem)->post = fn_809788c0; \
    }

typedef struct PRD_Obj {
    QUE_Elem link;
    Int period;
} PRD_Obj;

extern Bool SEM_pend(SEM_Obj *sem, Uns timeout);
extern void SEM_post(SEM_Obj *sem);
extern Uns HWI_disable(void);
extern void HWI_restore(Uns csr);
extern void PRD_start(PRD_Obj *prd);
extern void PRD_stop(PRD_Obj *prd);
extern LgUns PRD_getticks(void);

#endif
