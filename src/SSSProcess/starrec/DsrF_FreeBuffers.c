/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"
#include "searchtask.h"

extern long long Tts_memory;
extern int DSR_initialized;

int StarRecSession_IsClosed(void *session) __asm__("FUN_080a90e6");
long long Tts_FreeMemory(long long memory) __asm__("FUN_080cd2d4");
int Tts_Release(long long *memory, int *block) __asm__("FUN_080cd30e");
void StarRecMutex_Free(void *mutex) __asm__("FUN_08105314");

#define DSR_FREE(p) (internStarRec_PAL_free(p), (p) = 0)

void DsrF_FreeBuffers(int handle)
{
    int empty;
    int i;

    DsrParam_Lock();
    if (DSR_handles[handle]->memory != 0)
        Tts_Release(&Tts_memory, &DSR_handles[handle]->memory);
    if (StarRecSession_IsClosed(DSR_handles[handle])) {
        DSR_handles[handle]->state = DSR_handles[handle]->lastState;
        StarRecSession_Close(DSR_handles[handle]);
    }
    switch (DSR_handles[handle]->state) {
    case 3:
    case 4:
    case 11:
    case 13:
        Srec_FreeData(DSR_handles[handle]->srec);
        SearchTask_Free(DSR_handles[handle]->search);
    case 2:
        Srec_FreeParams(DSR_handles[handle]->srec);
    }
    if (DSR_handles[handle]->config != 0) {
        if (DSR_handles[handle]->config->f2196 != 0)
            DSR_FREE(DSR_handles[handle]->config->f2196);
        if (DSR_handles[handle]->config->f2200 != 0)
            DSR_FREE(DSR_handles[handle]->config->f2200);
    }
    Rps_Free(&DSR_handles[handle]->param);
    DSR_FREE(DSR_handles[handle]->test.words);
    Srec_Free(&DSR_handles[handle]->srec);
    SearchTask_Destroy(&DSR_handles[handle]->search);
    DsrLists_Free(DSR_handles[handle], 1);
    if (DSR_handles[handle]->mutex != 0) {
        StarRecMutex_Free(DSR_handles[handle]->mutex);
        DSR_handles[handle]->mutex = 0;
    }
    DSR_FREE(DSR_handles[handle]->config);
    DSR_FREE(DSR_handles[handle]);
    empty = 1;
    for (i = 0; i < 64; i++) {
        if (DSR_handles[i] != 0)
            empty = 0;
    }
    if (empty)
        Tts_memory = Tts_FreeMemory(Tts_memory);
    DsrParam_Unlock();
    if (empty) {
        DsrParam_FreeMutex();
        DSR_initialized = 0;
    }
}
