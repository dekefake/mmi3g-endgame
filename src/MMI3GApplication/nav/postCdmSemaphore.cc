/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CCdmJobManager.h"

void postSemaphore(void *semaphore) __asm__("FUN_08e881a4");
struct SSemaphoreState {
    void *m_semaphore;
    char m_isUsed;
    char m_isPosted;
};

void postCdmSemaphore(CdmSemaphore *semaphore) __asm__("FUN_08e85ad8");
void postCdmSemaphore(CdmSemaphore *semaphore)
{
    SSemaphoreState *state = (SSemaphoreState *)semaphore;
    if (state) {
        state->m_isPosted = 1;
        if (state->m_isUsed && state->m_semaphore)
            postSemaphore(state->m_semaphore);
    }
}
