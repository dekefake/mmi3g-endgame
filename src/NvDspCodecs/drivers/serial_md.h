#ifndef DRIVERS_SERIAL_MD_H
#define DRIVERS_SERIAL_MD_H

#include "edma.h"

#define MD_VERSION 0xab01

#define IOM_COMPLETED 0
#define IOM_PENDING 1
#define IOM_FLUSHED 2
#define IOM_ABORTED 3
#define IOM_EBADIO -1
#define IOM_EALLOC -5
#define IOM_ENOTIMPL -9
#define IOM_EBADARGS -10

#define IOM_READ 0
#define IOM_WRITE 1
#define IOM_ABORT 2
#define IOM_FLUSH 3

#define IOM_INPUT 1
#define IOM_OUTPUT 2

typedef struct Queue {
    struct Queue *next;
    struct Queue *prev;
} Queue;

typedef struct {
    Queue link;
    void *addr;
    unsigned size;
    void *misc;
    void *arg;
    unsigned cmd;
    int status;
} IOM_Packet;

typedef void (*IOM_TiomCallback)(void *arg, IOM_Packet *packet);

typedef struct {
    int (*bind_dev)();
    int (*unbind_dev)();
    int (*control_chan)();
    int (*create_chan)();
    int (*delete_chan)();
    int (*submit_chan)();
} IOM_Fxns;

typedef struct {
    unsigned intr_mask;
    unsigned cc_mask;
    void *arg;
} HWI_Attrs;

#define HWI_ALL_EVENTS -1

#define IRQ_EVT_EDMAINT 8

extern int HWI_disable(void);
extern void HWI_enable(void);
extern void HWI_restore(int csr);
extern far void IRQ_map(unsigned event, unsigned vector);
extern far void IRQ_enable(unsigned event);
extern far void IRQ_clear(unsigned event);
extern far void CACHE_clean(int region, void *address, unsigned words);
extern far void CACHE_flush(int region, void *address, unsigned words);
extern unsigned ATM_setu(unsigned *address, unsigned value);
extern void HWI_dispatchPlug(int vector, void (*handler)(), int stack, HWI_Attrs *attrs);
extern void fn_8079fc24(void *arg);

#endif
