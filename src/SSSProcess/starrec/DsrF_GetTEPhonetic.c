/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_GetTEPhonetic(unsigned int handle, const char *word, const char *rulename, char *transcription, int *exists)
{
    int index;
    int dummy;
    struct Dsr *dsr;
    struct Srec *srec;
    int type;
    int err;
    int ret;

    if (handle > 63 || DSR_handles[handle] == 0) {
        ret = 1;
        goto done;
    }
    dsr = DSR_handles[handle];
    DsrParam_MutexWait(dsr->mutex);
    if (dsr->state != 4) {
        ret = 2;
        DsrF_ReportState(handle);
    } else {
        ret = 0;
        srec = DSR_handles[handle]->srec;
        index = srec->phon->net->nlocal;
        srec->ipa = dsr->config->ipa;
        srec->spelledParts = dsr->config->spelledParts;
        srec->spelledCased = dsr->config->spelledCased;
        srec->spelledDigits = dsr->config->spelledDigits;
        if (rulename != 0) {
            type = Srec_FindModel(srec, rulename, &index);
            if (type < 0) {
                StarRec_PAL_strcpy(dsr->message, "error: could not find: ");
                StarRec_PAL_strcat(dsr->message, rulename);
                ret = 50;
            } else if (type != 7 && type != 11) {
                StarRec_PAL_strcpy(dsr->message, "error: not a text or list enrollment rule: ");
                StarRec_PAL_strcat(dsr->message, rulename);
                ret = 50;
            }
        }
        *exists = 0;
        if (ret == 0) {
            err = Srec_StartNet(srec, 1, index, 0);
            if (err == 0)
                err = Srec_CheckWord(srec, index, 0, word, word, 0, 0, dsr->wildcard, exists, 0);
            if (err == 0)
                err = Srec_CheckWord(srec, index, 0, word, word, 0, 1, dsr->wildcard, &dummy, 0);
            Srec_StopNet(srec);
            if (err == 0) {
                StarRec_PAL_strcpy(transcription, srec->text);
            } else if (err == -2) {
                StarRec_PAL_strcpy(dsr->message, "error: no phonetics available for pGra parameter");
                ret = 60;
            } else if (err == -5 || err == -6) {
                StarRec_PAL_strcpy(dsr->message, "error: phonetic transcription invalid or too long");
                ret = 61;
            } else if (err == -7) {
                StarRec_PAL_strcpy(dsr->message, "error: string too long");
                ret = 56;
            } else if (err == -10) {
                StarRec_PAL_strcpy(dsr->message, "error: corrupt UTF8 string in pGra parameter");
                ret = 61;
            } else if (err == -12) {
                StarRec_PAL_strcpy(dsr->message, "error: invalid grapheme pointer");
                ret = 5;
            } else if (err == -14) {
                StarRec_PAL_strcpy(dsr->message, "error: automatic transcription failed");
                ret = 66;
            } else if (err == -99) {
                StarRec_PAL_strcpy(dsr->message, "not enough memory");
                ret = 9;
            } else {
                StarRec_PAL_strcpy(dsr->message, "error: '");
                StarRec_PAL_strcat(dsr->message, Srec_GetErrorText(srec));
                ret = 21;
            }
        }
    }
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);

done:
    return ret;
}
