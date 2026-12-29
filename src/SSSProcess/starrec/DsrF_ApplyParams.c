/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

char *StarRec_PAL_strstr(const char *text, const char *part);
int sseReset(void *data);

int DsrF_ApplyParams(int handle)
{
    struct Dsr *dsr = DSR_handles[handle];
    int beam = dsr->config->initialTimeout;
    unsigned int mode = dsr->config->sensitivity;
    unsigned int level = dsr->config->forceSegmentation;
    int error = 0;

    if (beam != 0 && beam <= 9)
        error = 263;
    if (mode > 9)
        error = 268;
    if (level > 2)
        error = 296;
    if (error == 0) {
        Srec_SetF1872(dsr->srec, beam);
        Srec_SetF1060(dsr->srec, mode);
        Srec_SetF4908(dsr->srec, level);
        if (dsr->config->resetAcoustic != 0) {
            if (dsr->srec->sse != 0 || dsr->srec->filter != 0) {
                sseReset(dsr->srec->sse);
                PreFilter_Reset(dsr->srec->filter);
            }
            dsr->config->resetAcoustic = 0;
        }
        if (StarRec_PAL_strstr(dsr->config->g2pLanguage, "*") != 0
            || (StarRec_PAL_strlen(dsr->config->language) != 0
                && StarRec_PAL_strstr(dsr->config->g2pLanguage, dsr->config->language) != 0))
            dsr->wildcard = 1;
        else
            dsr->wildcard = 0;
        return 0;
    }
    DsrF_ReportParam(handle, error, ": value out of range");
    return 5;
}
