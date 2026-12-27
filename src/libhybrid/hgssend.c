#include "hgsdata.h"

extern int ClockTime(int id, const void *newtime, unsigned long long *oldtime);
extern int TimerTimeout(int id, int flags, const void *notify, const unsigned long long *ntime, unsigned long long *otime);

const unsigned long long hgsTimeout = 20000000000ULL;

int hgsSend(int fd, int cmd, void *msg, int n)
{
    unsigned long long t0;
    unsigned long long t1;
    unsigned long long left;
    unsigned long long used;
    int r = 0;

    ClockTime(2, 0, &t0);
    t1 = t0;
    do {
        used = t1 - t0;
        if (used < hgsTimeout) {
            left = hgsTimeout - used;
            if (TimerTimeout(2, 0x50, 0, &left, 0) >= 0)
                r = devctl(fd, cmd, msg, n, 0);
        } else {
            r = 0x104;
        }
        ClockTime(2, 0, &t1);
    } while (r == 4);
    return r == 0;
}
