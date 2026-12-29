#ifndef STARREC_DSR_H
#define STARREC_DSR_H

#include <stdarg.h>

#include "../srec/srec.h"
#include "dsrf.h"
#include "rps.h"

#define DSR_ANY_STATE (-8439)
#define DSR_END_STATES (-4435)

struct ChartValue;
struct SearchTask;
struct DsrMutex;

struct IdName {
    int id;
    char *name;
    struct IdName *next;
};

struct DsrListInfo {
    int index;
    unsigned char skipped;
    unsigned char shortened;
};

struct DsrLists {
    int count;
    int max;
    struct IdName *idNames;
    int f12;
    int *lengths;
    int **words;
    int **ids;
    char ***names;
    int **begins;
    int **ends;
    int **scores;
    int *values;
    unsigned short *weights;
    unsigned short **confidences;
    unsigned short *inVoc;
    unsigned short step;
    const char *last;
    char *text;
    struct DsrListInfo *infos;
};

struct DsrTree {
    struct DsrTree *left;
    struct DsrTree *right;
    int count;
    void *data;
};

struct DsrTestWord {
    int word;
    int span;
    int name;
    int confidence;
};

struct DsrTest {
    int ready;
    int count;
    struct DsrTestWord *words;
};

struct DsrPathsOutput {
    int context;
    int user;
    int (*print)(int context, int user, const struct ConfValues *values, int count, int kind);
};

struct DsrConfig {
    char baseDir[257];
    char basicConfig[257];
    char appConfig[257];
    char recMode[257];
    int continuous;
    int f1032;
    int wordPause;
    unsigned int phrasePause;
    unsigned int phraseProlong;
    int recordPrompt;
    int recordUtterance;
    int maxWordLen;
    unsigned int sensitivity;
    int confirmSpeech;
    int echoCancel;
    int sampleRate;
    char *subset;
    char primarySignal[257];
    char referenceSignal[257];
    char clearedSignal[257];
    int garbageFilter;
    int spelledParts;
    int spelledCased;
    int spelledDigits;
    int maxUtteranceLen;
    int initialTimeout;
    int keepVoice;
    int keepText;
    int model;
    int modelType;
    int modelValue;
    int loopMode;
    unsigned int loopThreshold;
    void (*call)(int handle, int unused, struct DsrEvent *event, void *arg);
    int input;
    void *arg;
    unsigned int last;
    int f1920;
    char parserString[260];
    int parserTest;
    int parserAmbiguity;
    int f2192;
    void *f2196;
    void *f2200;
    int nbest;
    int maxAlternatives;
    int maxFrames;
    unsigned int recordVqv;
    int processVqv;
    int ipa;
    int f2228;
    char noiseReduction[257];
    char text[257];
    char license[257];
    char currentLicense[257];
    int utteranceLimit;
    int simUtteranceLimit;
    int sloppyReject;
    int f3272;
    int computePitch;
    unsigned int startDelay;
    int disableAdaptation;
    int listEnrollment;
    int nbestAlternatives;
    char language[256];
    int volumeScale;
    char encoding[32];
    char ignoreStrings[257];
    char g2pConfig[259];
    int g2pLogLevel;
    char g2pLog[260];
    int g2pNoEnroll;
    int g2pMaxAlternatives;
    char g2pLanguage[260];
    int resetAcoustic;
    char grammarFont[256];
    int trainingResult;
    int pruningThreshold;
    int extendSegmentation;
    unsigned int forceSegmentation;
    int cleanSubset;
    int readAtOnce;
};

struct Dsr {
    unsigned int state;
    char message[516];
    int memory;
    struct DsrConfig *config;
    struct Srec *srec;
    int f532;
    struct Rps *param;
    int f540[98];
    struct DsrEvent event;
    struct DsrLists *lists;
    int f964[15];
    struct DsrPathsOutput best;
    struct DsrPathsOutput next;
    struct DsrPathsOutput empty;
    struct SearchTask *search;
    struct DsrTree **trees;
    struct DsrMutex *mutex;
    int mutexData[64];
    struct DsrTest test;
    int lastState;
    int wildcard;
};

struct DsrSwitch {
    int valid;
    int value;
};

extern struct Dsr *DSR_handles[];

int DsrF_CheckState(int handle, int state, ...) __asm__("FUN_080a8f5c");
void DsrF_ReportState(int handle) __asm__("FUN_080a8e68");
int DsrF_IsBusy(int handle) __asm__("FUN_080a908c");
void StarRecSession_Close(struct Dsr *dsr) __asm__("FUN_080a90d0");
void DsrF_ReportParam(int handle, unsigned int param, const char *text) __asm__("FUN_080a9100");
int DsrF_ApplyParams(int handle) __asm__("FUN_080a98b4");
int DsrParam_SetInt(int value, int min, int max, void *dst, unsigned int size, int handle, int no)
    __asm__("FUN_080a9ad8");
int DsrParam_ParseValues(int handle, unsigned int no, ...) __asm__("FUN_080aa10c");
int DsrParam_ParseContinuous(const char *text) __asm__("FUN_080aa388");
struct DsrSwitch DsrParam_ParseSwitch(const char *text) __asm__("FUN_080aa3c4");
int DsrParam_ParseValuesV(int handle, unsigned int no, va_list args) __asm__("FUN_080a9b4c");
int DsrParam_ScanValuesV(int handle, int no, va_list args) __asm__("FUN_080aa4e4");
int DsrParam_ScanValues(int handle, int no, ...) __asm__("FUN_080aadb8");
int DsrF_CheckLicense(void *data, char *text, int size, unsigned int kind, void *speaker, void *model)
    __asm__("FUN_080aae50");
void DsrTree_Free(struct DsrTree **tree) __asm__("FUN_080abad8");
int DsrLists_Free(struct Dsr *dsr, int all) __asm__("FUN_080abb38");
int DsrLists_Create(struct Dsr *dsr, unsigned int count, unsigned int max, int all) __asm__("FUN_080abcd4");
int IdNames_Get(struct DsrLists *lists, int id, char **name) __asm__("FUN_080ada44");
int DsrF_UpdateState(int handle) __asm__("FUN_080ae7e4");
int DsrF_ReportModel(int code, char *message, const char *name) __asm__("FUN_080af078");
int DsrF_ResolveResult(int handle, struct ChartValue *value, unsigned short last) __asm__("FUN_080b0728");
void DsrParam_InitMutex(void) __asm__("FUN_08105230");
void DsrParam_FreeMutex(void) __asm__("FUN_08105264");
void DsrParam_Lock(void) __asm__("FUN_08105284");
void DsrParam_Unlock(void) __asm__("FUN_081052a0");
void DsrParam_MutexWait(struct DsrMutex *mutex) __asm__("FUN_081052ec");
void DsrParam_MutexSignal(struct DsrMutex *mutex) __asm__("FUN_08105300");
char *StarRec_PAL_strcpy(char *dest, const char *src);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcat(char *dest, const char *src);
char *int2dezstr(int value, char *dest);
void internStarRec_PAL_free(void *p);

#endif
