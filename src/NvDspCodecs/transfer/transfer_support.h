#ifndef TRANSFER_SUPPORT_H
#define TRANSFER_SUPPORT_H

#include "bios.h"

enum {
    TS_OK = 0,
    TS_TIMEOUT = 4
};

extern int ts_semaphore_init(SEM_Obj *pSem);
extern int ts_semaphore_pend(SEM_Obj *pSem, unsigned timeout);
extern int ts_semaphore_post(SEM_Obj *pSem);
extern unsigned ts_interrupts_disable(void);
extern void ts_interrupts_restore(unsigned state);

extern unsigned ts_time_get(void);
extern unsigned ts_time_elapsed(unsigned start);
extern void ts_sleep(unsigned ticks);
extern void ts_timer_stop(void);
extern void ts_timer_start(unsigned short ms_until_run);

#endif
