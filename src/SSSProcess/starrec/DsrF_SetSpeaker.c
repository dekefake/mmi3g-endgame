/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

int Srec_SetSpeaker(void *srec, int speaker, void *data) __asm__("FUN_080b94f4");
int DsrF_SetSpeaker(int handle, int speaker, void *data) __asm__("FUN_080b1a50");

int DsrF_SetSpeaker(int handle, int speaker, void *data)
{
    int ret = DsrF_CheckState(handle, 4, DSR_END_STATES);

    if (ret == 0) {
        if (speaker < 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: negative speaker identifier");
            ret = 5;
        } else {
            switch (Srec_SetSpeaker(DSR_handles[handle]->srec, speaker, data)) {
            case 0:
                break;
            case -1:
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: unknown data type");
                ret = 45;
                break;
            case -2:
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: unsupported version");
                ret = 46;
                break;
            case -3:
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: data corrupt");
                ret = 47;
                break;
            case -4:
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: data do not match classifier");
                ret = 48;
                break;
            case -5:
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
                ret = 9;
                break;
            default:
                DSR_handles[handle]->message[0] = 0;
                ret = 21;
                break;
            }
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
