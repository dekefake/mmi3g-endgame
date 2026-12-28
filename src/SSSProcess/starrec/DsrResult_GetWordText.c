/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

unsigned int Srec_GetWordCount(void *srec) __asm__("FUN_080bf4e0");
const char *Srec_GetWordText(void *srec, int index) __asm__("FUN_080bedf0");
const char *DsrResult_GetWordText(unsigned int handle, unsigned int index) __asm__("FUN_080aed48");

const char *DsrResult_GetWordText(unsigned int handle, unsigned int index)
{
    const char *text = "<invalid handle>";

    if (handle <= 63 && DSR_handles[handle] != 0) {
        DsrParam_MutexWait(DSR_handles[handle]->mutex);
        if (DSR_handles[handle]->state == 1 || DSR_handles[handle]->state == 2 || DSR_handles[handle]->state == 5)
            text = StarRec_PAL_strcpy(DSR_handles[handle]->message, "<state violation>");
        else if (Srec_GetWordCount(DSR_handles[handle]->srec) <= index)
            text = StarRec_PAL_strcpy(DSR_handles[handle]->message, Srec_GetWordText(DSR_handles[handle]->srec, -1));
        else
            text = Srec_GetWordText(DSR_handles[handle]->srec, index);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return text;
}
