#include <time.h>
#include <errno.h>
#include "CIOSObject.h"

void sleepMs(unsigned ms) __asm__("FUN_080822f8");

void CMutex::init()
{
}

void sleepMs(unsigned ms)
{
    struct timespec ts;
    ts.tv_sec = ms / 1000;
    ts.tv_nsec = (ms % 1000) * 1000000;
    while (nanosleep(&ts, 0) == -1 && errno == EINTR)
        ;
}
