#ifndef STARREC_DSRF_H
#define STARREC_DSRF_H

struct ChartResult;

struct DsrEvent {
    unsigned short type;
    unsigned short count;
    int begin;
    int end;
    int snr;
    int threshold;
    int paths;
    int f24;
};

int DsrF_SetParams(int handle, const char *params) __asm__("FUN_080a99f8");
int DsrF_SetStarRecParam(int handle, int no, ...) __asm__("FUN_080aa180");
int DsrF_GetParams(unsigned int handle, char *text, unsigned int size) __asm__("FUN_080aa298");
int DsrF_GetStarRecParam(int handle, int no, ...) __asm__("FUN_080aacb0");
int DsrF_LoadRecogParams(int handle) __asm__("FUN_080aaf0c");
int DsrF_LoadData(int handle, int *nwords) __asm__("FUN_080ab304");
int DsrF_SetSpeakerParams(int handle, unsigned char *data, unsigned short *size) __asm__("FUN_080ab6d4");
int DsrF_GetSpeakerParams(int handle, unsigned char *params) __asm__("FUN_080aba54");
void DsrF_FreeBuffers(int handle) __asm__("FUN_080abf04");
int DsrF_Initialize(void) __asm__("FUN_080ac104");
int DsrF_StartRecog(int handle) __asm__("FUN_080ad090");
int DsrF_AbortRecognition(int handle) __asm__("FUN_080ad894");
int DsrF_SetData(int handle, int kind, void *data, short count) __asm__("FUN_080ad950");
int DsrF_GetEvent(int handle, struct DsrEvent **event) __asm__("FUN_080adb3c");
int DsrResult_Get(unsigned int handle, unsigned int index, int param, void *value) __asm__("FUN_080ae600");
int DsrF_Process(int handle) __asm__("FUN_080ae968");
int DsrF_TransferPcmData(int handle, void *data, unsigned int size, void *reference, unsigned int referenceSize)
    __asm__("FUN_080aea40");
const char *DsrResult_GetWordText(unsigned int handle, unsigned int index) __asm__("FUN_080aed48");
int DsrF_GetStarRecStatus(int handle, unsigned short *state) __asm__("FUN_080aee18");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int DsrF_CheckUtterances(int handle, const char *rulename, int *patternId, unsigned int *count, int **list)
    __asm__("FUN_080aee78");
int DsrF_WritePatterns(int handle, const char *name, const unsigned char *data) __asm__("FUN_080af244");
int DsrF_ReadPattern(int handle, const char *name, unsigned int *size, unsigned char **data) __asm__("FUN_080af350");
int DsrF_DeletePattern(int handle, const char *name, int value) __asm__("FUN_080af46c");
int DsrF_StartEnroll(int handle, const char *name, int value) __asm__("FUN_080af564");
int DsrF_EndEnroll(int handle, int *similar) __asm__("FUN_080af710");
int DsrF_AbortEnroll(int handle) __asm__("FUN_080af980");
int DsrF_Finish(int handle) __asm__("FUN_080afa84");
int DsrF_AddPattern(int handle, int number, const char *name, const char *phones) __asm__("FUN_080afb14");
int DsrF_GetPrompt(int handle, int *count, short **samples) __asm__("FUN_080b018c");
int DsrF_RegisterCallbackEx(int handle, unsigned int type, void *call, void *arg) __asm__("FUN_080b026c");
int DsrF_TransferData(int handle, unsigned int type, void *data) __asm__("FUN_080b03dc");
int DsrF_GetResult(unsigned int handle, unsigned short index, struct ChartResult **result) __asm__("FUN_080b09b4");
int DsrF_StartTraining(int handle, int speaker) __asm__("FUN_080b1450");
int DsrF_AbortTraining(int handle) __asm__("FUN_080b1554");
int DsrF_RequestResultAlternativeEx(unsigned int handle, unsigned int index, unsigned int *count, unsigned int
    **words, unsigned short **confidences, unsigned short *rejected) __asm__("FUN_080b1628");
int DsrF_PerformTraining(int handle, int word) __asm__("FUN_080b1824");
int DsrF_EndTraining(int handle) __asm__("FUN_080b18c4");
int DsrF_GetTrainingParams(int handle, int speaker, int *size, unsigned char **data) __asm__("FUN_080b19a0");
int DsrF_SetTrainingParams(int handle, int speaker, const unsigned char *data) __asm__("FUN_080b1a50");
int DsrF_LoadUserDictionaries(int handle) __asm__("FUN_080b1b94");
int DsrF_GetTEPhonetic(unsigned int handle, const char *word, const char *rulename, char *transcription, int *exists)
    __asm__("FUN_080b1df8");

#endif
