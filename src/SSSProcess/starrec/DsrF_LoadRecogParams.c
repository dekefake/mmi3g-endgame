/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

const char dsr_readingLicense[] =
    "\232\215\215\220\215\305\337\215\232\236\233\226\221\230\337\223\226\234\232\221\214\232\337\303";
const char dsr_readingLicenseEnd[] = "\301";
const unsigned int dsr_licenseKinds[2] = { 2, 1 };
extern long long Tts_memory;

char *Files_MakeFileName(const char *dir, const char *name);
int StarRecSession_IsClosed(void *session) __asm__("FUN_080a90e6");
void SearchTask_Free(void *task) __asm__("FUN_080b2090");
void Files_FreeName(char **name) __asm__("FUN_080aae2c");
int License_Create(void *data, void **license) __asm__("FUN_080cd2ec");
int License_Load(void *license, const char *name) __asm__("FUN_080cd332");
void Text_JoinInverted(char *text, int size, ...) __asm__("FUN_080a8da0");

static inline int DsrF_LoadLicense(void **license, char *name, char *current, char *message, int size, void *data)
{
    int ret = 21;
    int err = 0;
    unsigned int i;

    if (*license == 0)
        err = License_Create(data, license);
    if (err == 0) {
        if (StarRec_PAL_strcmp(name, current) != 0) {
            if (name == 0) {
                err = 2;
            } else if (StarRec_PAL_strlen(name) == 0) {
                err = 4;
            } else {
                StarRec_PAL_strcpy(current, name);
                err = License_Load(*license, name);
            }
        }
    }
    if (err == 0) {
        StarRec_PAL_strcpy(current, name);
    } else if (err == 2) {
        StarRec_PAL_strcpy(message, "error: out of memory");
        ret = 9;
    } else {
        Text_JoinInverted(message, size, dsr_readingLicense, 0);
        StarRec_PAL_strcat(message, name);
        Text_JoinInverted(message + StarRec_PAL_strlen(message), size - StarRec_PAL_strlen(message),
            dsr_readingLicenseEnd, 0);
        ret = 21;
    }
    if (err == 0) {
        ret = 0;
        for (i = 0; i < 2; i++)
            if (DsrF_CheckLicense(*license, message, size, dsr_licenseKinds[i], 0, data) != 0)
                ret = 21;
    }
    return ret;
}

int DsrF_LoadRecogParams(int handle)
{
    int ret;
    char *name;

    if ((unsigned int)handle > 63 || DSR_handles[handle] == 0)
        return 1;
    DsrParam_Lock();
    {
        struct Dsr *dsr = DSR_handles[handle];
        unsigned int state = dsr->state;

        if (state == 5 || DsrF_IsBusy(handle) || state == 15) {
            DsrF_ReportState(handle);
            DsrParam_Unlock();
            return 2;
        }
        if (StarRecSession_IsClosed(dsr)) {
            dsr->state = dsr->lastState;
            StarRecSession_Close(dsr);
        }
    }
    ret = DsrF_LoadLicense((void **)&DSR_handles[handle]->memory, (char *)DSR_handles[handle]->config + 2746,
                           (char *)DSR_handles[handle]->config + 3003, DSR_handles[handle]->message, 513, &Tts_memory);
    if (ret == 0) {
        if (DSR_handles[handle]->state == 4 || DSR_handles[handle]->state == 11 || DSR_handles[handle]->state == 13)
            DSR_handles[handle]->state = 3;
        StarRec_PAL_strcpy(DSR_handles[handle]->config->grammarFont, "");
        if (DSR_handles[handle]->state == 3) {
            if (Srec_FreeData(DSR_handles[handle]->srec) != 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "fatal error releasing application data memory");
                DsrParam_Unlock();
                return 21;
            }
            SearchTask_Free(DSR_handles[handle]->search);
            DSR_handles[handle]->state = 2;
        }
        if (DSR_handles[handle]->state == 2) {
            Srec_FreeParams(DSR_handles[handle]->srec);
            DSR_handles[handle]->state = 1;
        }
        name = Files_MakeFileName(DSR_handles[handle]->config->baseDir, DSR_handles[handle]->config->basicConfig);
        if (name == 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message,
                "error: invalid setting of noise reduction mode user parameter");
            ret = 9;
        }
        if (ret == 0) {
            if (DsrParam_ParseSwitch(DSR_handles[handle]->config->noiseReduction).valid == 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message,
                    "error: invalid setting of noise reduction mode user parameter");
                ret = 21;
            }
        }
        if (ret == 0) {
            ret = Srec_LoadParams(DSR_handles[handle]->srec, name, DSR_handles[handle]->config->readAtOnce != 0,
                                  DsrParam_ParseSwitch(DSR_handles[handle]->config->noiseReduction).value);
            if (ret != 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: reading basic data: ");
                StarRec_PAL_strcat(DSR_handles[handle]->message, Srec_GetErrorText(DSR_handles[handle]->srec));
            }
        }
        Files_FreeName(&name);
        if (ret == 0) {
            const char **language;

            DSR_handles[handle]->config->sampleRate = Srec_GetRate(DSR_handles[handle]->srec);
            language = Srec_GetLanguage(DSR_handles[handle]->srec);
            StarRec_PAL_strcpy(DSR_handles[handle]->config->language,
                               language != 0 && *language != 0 ? *language : "");
            ret = DsrF_ApplyParams(handle);
            if (ret != 0)
                ret = 21;
            DSR_handles[handle]->state = 2;
            if (ret != 0) {
                Srec_FreeParams(DSR_handles[handle]->srec);
                DSR_handles[handle]->state = 1;
            }
        }
    }
    DsrParam_Unlock();
    return ret;
}
