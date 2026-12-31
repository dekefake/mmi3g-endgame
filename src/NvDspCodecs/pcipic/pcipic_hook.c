#include "pcipic.h"

int pcipic_scheduler_run(void *scheduler, int in_interrupt)
{
    return ((int (*)(void *, int))PCIPIC_SCHED)(scheduler, in_interrupt);
}

int pcipic_queue_picture(void *display, void *frame)
{
    return ((int (*)(void *, void *))PCIPIC_QUEUE)(display, frame);
}
