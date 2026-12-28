#ifndef MMF_H
#define MMF_H

#include <pthread.h>
#include "mmedia.h"

#define MMF_EVENT_ERROR 1
#define MMF_EVENT_METADATA 4
#define MMF_EVENT_WARNING 6
#define MMF_EVENT_READ_OK 7
#define MMF_EVENT_NEW_POS 8

struct options;

struct mmf_prefetch {
    void *mm;
    void *queue;
    int state;
    unsigned lwm;
    unsigned hwm;
    int (*notify)();
    void *arg;
    int mode;
    pthread_mutex_t mutex;
};

int mmf_prefetch_init(struct mmf_prefetch *p) __asm__("FUN_08060b00");
int mmf_prefetch_fini(struct mmf_prefetch *p) __asm__("FUN_08060cc0");
unsigned mmf_play_state(struct mmf_prefetch *p, unsigned state, unsigned flags) __asm__("FUN_08060800");
int mmf_resources(void *mm, const struct options *o) __asm__("FUN_0805ef20");
int MmEventSubscribe(void *mm, int event, void (*fn)(), void *arg) __asm__("FUN_08061f60");
int32_t MmSeek(void *mm, int64_t mt) __asm__("FUN_08063dc0");
int mm_set_input_position(void *mm, int64_t pos, int unit) __asm__("FUN_08063fc0");

#endif
