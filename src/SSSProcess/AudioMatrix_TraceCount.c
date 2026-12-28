/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

void AudioMatrix_TraceCount(struct AmxMatrix *m, const char *name, AmxTraceFn cb, unsigned int *cnt) __asm__("FUN_080f34ac");

void AudioMatrix_TraceCount(struct AmxMatrix *m, const char *name, AmxTraceFn cb, unsigned int *cnt)
{
    unsigned int n;

    if (m == 0)
        return;
    if (name == 0)
        return;
    if (*name == 0)
        return;
    if (cb == 0)
        return;
    if (m->traceperiod == 0)
        return;
    n = *cnt + 1;
    *cnt = n;
    if (n == 0)
        return;
    if (n % m->traceperiod == 0)
        cb("AMX ", 0, "ML", n, "CH", name, 0);
}
