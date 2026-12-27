#ifndef TIMER_H
#define TIMER_H

#include <time.h>
#include <sys/siginfo.h>

typedef struct ipc_timer {
    timer_t id;
    struct itimerspec run;
    struct itimerspec stop;
} ipc_timer_t;

ipc_timer_t *timerCreate(struct sigevent *event);
void timerDestroy(ipc_timer_t *timer);
void timerSet(ipc_timer_t *timer, unsigned value, unsigned interval);
int timerStart(ipc_timer_t *timer);
int timerStop(ipc_timer_t *timer);

#endif
