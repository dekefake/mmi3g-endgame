#line 1 "NvTransferSchedulerSem.c"
#include <assert.h>
#include "transfer_support.h"

extern void fn_809788c0(void);

#line 26
int ts_semaphore_init(SEM_Obj *pSem)
{
    assert(pSem != 0);
    SEM_new(pSem, 0);
    return TS_OK;
}
#line 32
int ts_semaphore_pend(SEM_Obj *pSem, unsigned timeout)
{
    assert(pSem != 0);
    if (!SEM_pend(pSem, timeout))
        return TS_TIMEOUT;
    else
        return TS_OK;
}
#line 40
int ts_semaphore_post(SEM_Obj *pSem)
{
    assert(pSem != 0);
    SEM_post(pSem);
    return TS_OK;
}

unsigned ts_interrupts_disable(void)
{
    return HWI_disable();
}

void ts_interrupts_restore(unsigned state)
{
    HWI_restore(state);
}
