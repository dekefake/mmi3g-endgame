#line 1 "NvTransferSchedulerTimer.c"
#include <assert.h>
#include "transfer_support.h"

extern SEM_Obj var_8081cd84;
extern PRD_Obj var_80481400;
extern unsigned var_8081b4a4;
extern unsigned CLK_getltime(void);

unsigned ts_time_get(void)
{
    return CLK_getltime();
}

unsigned ts_time_elapsed(unsigned start)
{
    unsigned now = ts_time_get();

    if (start <= now)
        return now - start;
    else
        return now - start - 1;
}

void ts_sleep(unsigned ticks)
{
    SEM_pend(&var_8081cd84, ticks);
}

void ts_timer_stop(void)
{
    LgUns ticks = PRD_getticks();

    if (ticks == 0)
        ticks = PRD_getticks();
    PRD_stop(&var_80481400);
    ticks = PRD_getticks();
    if (ticks == 0)
        ticks = PRD_getticks();
}

#line 64
void ts_timer_start(unsigned short ms_until_run)
{
    LgUns ticks = PRD_getticks();

    if (ticks == 0)
        ticks = PRD_getticks();

    assert(ms_until_run != 0);
    var_8081b4a4 = var_80481400.period = ms_until_run;
    PRD_start(&var_80481400);
    ticks = PRD_getticks();
    if (ticks == 0)
        ticks = PRD_getticks();
}
