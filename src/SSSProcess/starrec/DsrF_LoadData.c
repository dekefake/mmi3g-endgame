/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"
#include "searchtask.h"

char *Files_MakeFileName(const char *dir, const char *name);
void Files_FreeName(char **name) __asm__("FUN_080aae2c");
int License_GetMaxWords(void *data) __asm__("FUN_080cd378");
void Text_Invert(char *text, int size, const char *source) __asm__("FUN_080a8d7c");

int DsrF_LoadData(int handle, int *nwords)
{
    char *name;
    int count;
    int code;
    int ret;

    if ((unsigned int)handle > 63 || DSR_handles[handle] == 0)
        return 1;
    DsrParam_Lock();
    {
        struct Dsr *dsr = DSR_handles[handle];
        unsigned int state = dsr->state;

        if (state == 1 || state == 5 || DsrF_IsBusy(handle)) {
            DsrF_ReportState(handle);
            DsrParam_Unlock();
            return 2;
        }
        if (state == 3 || state == 4 || state == 11 || state == 13) {
            if (Srec_FreeData(dsr->srec) != 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "fatal error releasing application data memory");
                DsrParam_Unlock();
                return 21;
            }
            SearchTask_Free(DSR_handles[handle]->search);
            DSR_handles[handle]->state = 2;
        }
    }
    name = Files_MakeFileName(DSR_handles[handle]->config->baseDir, DSR_handles[handle]->config->appConfig);
    if (name == 0) {
        DsrParam_Unlock();
        return 9;
    }
    {
        struct DsrConfig *config = DSR_handles[handle]->config;
        struct Srec *srec = DSR_handles[handle]->srec;

        srec->nbest = config->nbest;
        srec->nbestAlternatives = config->nbestAlternatives;
        srec->nframes = config->maxFrames / 10;
        srec->g2pConfig = config->g2pConfig;
        srec->g2pLogLevel = config->g2pLogLevel;
        srec->g2pLog = config->g2pLog;
        srec->g2pNoEnroll = config->g2pNoEnroll;
        srec->g2pMaxAlternatives = config->g2pMaxAlternatives;
        ret = Srec_LoadModelFile(srec, name, config->readAtOnce != 0);
    }
    if (ret != 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: reading application data: ");
        StarRec_PAL_strcat(DSR_handles[handle]->message, Srec_GetErrorText(DSR_handles[handle]->srec));
        Files_FreeName(&name);
        DsrParam_Unlock();
        return ret;
    }
    DSR_handles[handle]->srec->phon->maxAlternatives = DSR_handles[handle]->config->maxAlternatives;
    Files_FreeName(&name);
    count = Srec_GetWordCount(DSR_handles[handle]->srec);
    if (nwords != 0)
        *nwords = count;
    code = DsrF_CheckLicense((void *)DSR_handles[handle]->memory, DSR_handles[handle]->message, 513, 3, (void *)count, 0);
    if (code == 1) {
        char number[16];
        char text[64];

        Text_Invert(DSR_handles[handle]->message, 513,
            "\231\236\213\236\223\337\232\215\215\220\215\305\337"
            "\223\226\234\232\221\214\232\337\211\226\220\223\236\213\226\220\221");
        Text_Invert(text, 64, "\305\337\222\236\207\337\236\223\223\220\210\232\233\337");
        StarRec_PAL_strcat(DSR_handles[handle]->message, text);
        StarRec_PAL_strcat(DSR_handles[handle]->message, int2dezstr(License_GetMaxWords((void *)DSR_handles[handle]->memory), number));
        Text_Invert(text, 64, "\323\337\212\214\232\233\337");
        StarRec_PAL_strcat(DSR_handles[handle]->message, text);
        StarRec_PAL_strcat(DSR_handles[handle]->message, int2dezstr(count, number));
        Text_Invert(text, 64, "\337\210\220\215\233\214");
        StarRec_PAL_strcat(DSR_handles[handle]->message, text);
    }
    if (code != 0) {
        Srec_FreeData(DSR_handles[handle]->srec);
        DSR_handles[handle]->state = 2;
        DsrParam_Unlock();
        return 21;
    }
    {
        struct Srec *srec = DSR_handles[handle]->srec;

        if (srec->modelParams->grammar != 0) {
            if (SearchTask_LoadGrammar(srec->modelParams->grammar, srec->modelParams->grammarSize, DSR_handles[handle]->search, srec->modelParams->offsets,
                                  (int)Srec_GetRuleNames(srec), Srec_GetWordText, srec) != 0) {
                int err = Srec_FreeData(DSR_handles[handle]->srec);

                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error generating data");
                DsrParam_Unlock();
                return err;
            }
        }
        DSR_handles[handle]->state = 3;
        StarRec_PAL_strcpy(DSR_handles[handle]->config->grammarFont, srec->modelParams->outFont);
    }
    DsrParam_Unlock();
    return 0;
}
