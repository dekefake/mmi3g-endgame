/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_UpdateState(int handle)
{
    struct DsrEvent extra;
    struct DsrEvent *event;
    int token;
    int both;
    struct Dsr **dsr;
    struct DsrConfig *config;
    unsigned int type;
    int ret;

    for (;;) {
        dsr = &DSR_handles[handle];
        config = (*dsr)->config;
        token = Srec_Lock((*dsr)->srec, 14);
        ret = Srec_Process((*dsr)->srec, config->input);
        if (ret != 0) {
            StarRec_PAL_strcpy((*dsr)->message, "fatal error processing PCM data:");
            StarRec_PAL_strcat((*dsr)->message, Srec_GetErrorText((*dsr)->srec));
        } else if (config->call != 0) {
            ret = DsrF_GetEvent(handle, &event);
            if (ret == 0) {
                type = event->type;
                if (config->last != type && type != 0) {
                    both = 0;
                    switch (event->type) {
                    case 2:
                    case 9:
                        both = DSR_handles[handle]->config->confirmSpeech != 0;
                    case 7:
                    case 11:
                        if (config->last != 1) {
                            extra.type = 1;
                            config->call(handle, 0, &extra, config->arg);
                            if (both && config->last != 11) {
                                extra.type = 11;
                                config->call(handle, 0, &extra, config->arg);
                            }
                        }
                    default:
                        config->call(handle, 0, event, config->arg);
                        config->last = type;
                    }
                }
            }
        }
        break;
    }
    Srec_LeavePhase(DSR_handles[handle]->srec, token);
    return ret;
}
