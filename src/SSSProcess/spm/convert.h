#ifndef SPM_CONVERT_H
#define SPM_CONVERT_H

#include "spm.h"
#include "scl.h"
#include "result.h"
#include "msg.h"

struct SPMConverter {
    void *cdispatcher;
    void *spellm;
    int state;
    int error;
    void *doneSema;
    void *abortSema;
    void *abortMutex;
    int abort;
    void *thread;
    void *queue;
    struct SPMSCLBuff *lists;
    int tracing;
    struct Tracer *tracer;
    void *traceMutex;
    void *confMatrix;
    int f60;
    char *convertColumn;
    int store;
    void *sml;
    void *io;
    int smlSize;
    int p2p;
    int hasDbid;
    int dbid;
    int compression;
    int maxSuffix;
    int stopOnError;
    int stopOnEntryError;
    char **text;
};

int dynstring_reset(char **text);
int dynstring_append(char **text, const char *fmt, ...);
int StarRecSML_GetState(void *sml, int *state, int *line);
int ConvertSendResponse(struct SPMConverter *converter, struct GCFStruct *resp) __asm__("FUN_08078314");
int SPMConvertAppendLanguages(struct GCFStruct *gcf, unsigned status, int count, const char **languages)
    __asm__("FUN_08078158");
int SPMConvertBiCompressEntryError(struct SPMConverter *conv, int error, const char *entry) __asm__("FUN_080758d8");
int SPMConvertCheckNextLineError(struct SPMConverter *conv, int error, int *more) __asm__("FUN_080759f4");
int SPMConvertCreateMsgFromGCFStruct(struct GCFStruct *gcf, char **msg) __asm__("FUN_080782e8");
int SPMConvertDeInit(struct SPMConverter **conv) __asm__("FUN_08077c28");
int SPMConvertFreeRespGCFStruct(struct GCFStruct **resp) __asm__("FUN_08077f7c");
int SPMConvertGetError(struct SPMConverter *converter) __asm__("FUN_08077f08");
int SPMConvertSetState(struct SPMConverter *converter, int value) __asm__("FUN_08077f1e");
int SPMConvertSetConfMatrix(struct SPMConverter *converter, void *value) __asm__("FUN_08077f36");
void *SPMConvertGetAbortSema(struct SPMConverter *converter) __asm__("FUN_08077f50");
void *SPMConvertGetDoneSema(struct SPMConverter *converter) __asm__("FUN_08077f66");
void *SPMConvertGetQueue(struct SPMConverter *converter) __asm__("FUN_08077c10");
struct SPMConverter *SPMConvertInit(int queueSize, void *lists, void *cdispatcher, struct Tracer *tracer,
    void *traceMutex, int compression, int maxSuffix, int stopOnError, int stopOnEntryError)
    __asm__("FUN_08077d68");
int SPMConvertInitRespGCFStruct(struct GCFStruct **resp, struct GCFStruct *msg) __asm__("FUN_08077fa8");
int SPMConvertResetAbort(struct SPMConverter *converter) __asm__("FUN_08075bd0");
int SPMConvertSetAbort(struct SPMConverter *converter) __asm__("FUN_08077bb4");
int SPMConvertSetAbortFlag(struct SPMConverter *converter, int value) __asm__("FUN_080758a8");
int SPMConvertGetState(struct SPMConverter *converter) __asm__("FUN_080758c0");
int SPMConvertSetSimpleRespGCFStruct(struct GCFStruct *gcf, unsigned status) __asm__("FUN_0807806c");
int SPMConvertThread(void *arg) __asm__("FUN_08078398");
int SetLanguage2SCL(struct SPMConverter *conv) __asm__("FUN_08075ac8");
int StoreDBIDSCL(struct SPMConverter *conv, const char *name, const char *file, const char *title,
    const char *encoding, char *data, int size)
    __asm__("FUN_08075d4c");
int StoreSCL(struct SPMConverter *conv, const char *name, const char *file, const char *title, const char *encoding,
    char *data, int size)
    __asm__("FUN_080764e0");
int ConverterConvert(struct SPMConverter *conv, struct SPMMsg *msg) __asm__("FUN_08076b94");
int SPMConvertTracerAddElem(struct SPMConverter *converter, const char *group, const char *name, int value)
    __asm__("FUN_08075cb8");
int SPMConvertTracerDeleteElem(struct SPMConverter *converter, const char *group, const char *name)
    __asm__("FUN_08075c2c");

#endif
