#ifndef THREAD_H
#define THREAD_H

#include <pthread.h>
#include <sys/siginfo.h>
#include <sys/neutrino.h>

enum {
    THREAD_NONE,
    THREAD_STARTING,
    THREAD_RUNNING,
    THREAD_TERMINATING,
    THREAD_TERMINATED
};

typedef struct event {
    struct sigevent sig;
    struct event *next;
} event_t;

typedef struct thread {
    pthread_t id;
    int priority;
    void *arg;
    int state;
    event_t *events;
    void (*func)(struct thread *thread, void *arg);
} thread_t;

thread_t *threadCreate(void);
void eventDestroy(event_t *event);
int threadStart(thread_t *thread, void (*func)(thread_t *thread, void *arg), int priority, void *arg);
void threadSetState(thread_t *thread, int state);
int threadGetState(thread_t *thread);
int threadSetIOPrivileges(void);
void waitUntil(unsigned start, unsigned us);
int channelOpen(unsigned flags);
void channelClose(int chid);
int channelConnect(int chid);
void channelDisconnect(int coid);
int pulseReceive(thread_t *thread, int chid, struct _pulse *pulse, unsigned ms);
event_t *eventCreate(int coid, int priority);
void threadAddEvent(thread_t *thread, int coid, int priority);
int pulseSend(thread_t *thread, event_t *event, int value);
void threadSleep(unsigned us);
void threadDestroy(thread_t *thread, unsigned timeout);

#endif
