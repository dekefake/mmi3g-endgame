#ifndef SPM_H
#define SPM_H

struct SPMMatcher;
struct SPMConverter;
struct SPMSCLBuff;
struct SPMResBuff;
struct SPMMsg;
struct Tracer;

union GCFValue {
    struct GCFFV *list;
    const char *str;
    int number;
};

struct GCFFV {
    struct GCFFV *next;
    int f4[3];
    int type;
    union GCFValue value;
};

struct GCFStruct {
    int type;
    int f4;
    int id;
    void *from;
    void *to;
    int f20;
    struct GCFFV *values;
};

struct SPMCallbacks {
    void *f0;
    void **compare;
};

struct SPM {
    void *cdispatcher;
    struct SPMCallbacks *callbacks;
    struct SPMMatcher *matcher;
    struct SPMConverter *converter;
    void *confMatrix;
    char *confMatrixPath;
    struct SPMSCLBuff *lists;
    int tracing;
    void *traceMutex;
    struct Tracer *tracer;
    int maxRecogResults;
    char **text;
};

int CDispatcher_SendError2Router(void *cdispatcher, const char *msg);
int CDispatcher_SendInfo2Router(void *cdispatcher, const char *msg);
int GCFStruct_Init(struct GCFStruct **gcf);
int GCFStruct_AddGCFAddr(void **addr, void *name);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *name, const char **value);
int CDispatcher_SendMsg2Router(void *cdispatcher, void *msg);
int CDispatcher_GetSvcConfig(void *cdispatcher, const char *service, const char *key, void *config);
char *Files_MakeFileName(const char *dir, const char *name);
char *StarRec_PAL_strchr(const char *s, int c);
void *StarRec_PAL_fopen(const char *name, const char *mode);
int StarRec_PAL_fclose(void *file);
int StarRec_PAL_remove(const char *name);
void internStarRec_PAL_free(void *p);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_MutexWait(void *m);
int StarRec_PAL_MutexSignal(void *m);

int BuildAndSendGetRecResultResp(void *cdispatcher, unsigned int status, struct GCFStruct *msg) __asm__("FUN_08070f58");
int BuildAndSendSimpleResp(void *cdispatcher, int status, struct GCFStruct *msg) __asm__("FUN_08071190");
int CreateConfigMessage(struct SPM *spm, struct GCFStruct *gcf, struct SPMMsg **out) __asm__("FUN_0807134c");
int ReadConfMatrix(const char *path, void **matrix) __asm__("FUN_08070e54");
int SPMAddEmptyResult(struct GCFStruct *msg, unsigned status) __asm__("FUN_0807d830");
int SPMCheckConfMatrix(void *cdispatcher, const char *name, char **path) __asm__("FUN_08078a8c");
int SPMCheckResultList(void *cdispatcher, const char *name, void *session, char **path) __asm__("FUN_08078d80");
int SPMCheckSCL(void *cdispatcher, const char *name, char **path) __asm__("FUN_08078bb4");
int SPMCheckSML(void *cdispatcher, const char *name, char **path) __asm__("FUN_08078b20");
int SPMGetPath(void *cdispatcher, const char *key, const char *name, char **path) __asm__("FUN_08078a0c");
int SPMGetResultListPath(void *cdispatcher, const char *key, const char *name, const char *file, char **path)
    __asm__("FUN_08078c64");
int SPMCompareInts(const unsigned *a, const unsigned *b) __asm__("FUN_0807a78c");
int SPMSortStrings(char **strings, unsigned count) __asm__("FUN_0807a7bc");
int SPMCompareStringPtrs(const char **a, const char **b) __asm__("FUN_0807a7f4");

#endif
