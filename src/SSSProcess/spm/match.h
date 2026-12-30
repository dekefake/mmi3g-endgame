#ifndef SPM_MATCH_H
#define SPM_MATCH_H

#include "spm.h"
#include "scl.h"
#include "result.h"
#include "msg.h"

struct SPMNameNode {
    char *name;
    struct SPMNameNode *next;
};

struct SPMMultiListConfig {
    char *name;
    struct SPMNameNode *first;
    int temporary;
    struct SPMMultiListConfig *next;
};

struct SPMMultiList {
    char *name;
    int count;
    struct SpellmTLM *twoListMatch;
    void *spellm;
    void *f16;
    char **names;
    int *pairs;
};

struct SPMMatchEntry {
    unsigned index;
    int f4;
    char *text;
    unsigned char *id;
};

struct StarRecSML;

struct SPMMatcher {
    void *cdispatcher;
    void *handle;
    int state;
    int error;
    void *doneSema;
    void *abortSema;
    void *abortMutex;
    int abort;
    void *thread;
    struct MsgQueue *queue;
    int sortResult;
    int maxAlternatives;
    void *confMatrix;
    int encoding;
    void *uniConv;
    int f60;
    void *wide;
    unsigned wideSize;
    struct SPMSCLBuff *lists;
    struct SPMResBuff *result;
    struct SPMMultiListConfig *config;
    struct SPMMultiList *multiList;
    int tracing;
    struct Tracer *tracer;
    void *traceMutex;
    unsigned *info;
    void *compare;
    int failed;
    int f112[2];
    struct DynString *text;
};
int MatcherAbort(struct SPMMatcher *matcher) __asm__("FUN_08078ec4");
int MatcherCloseMultiList(struct SPMMatcher *matcher) __asm__("FUN_08080acc");
int MatcherPrepare(struct SPMMatcher *matcher, const char *name, struct SCL *file, struct SPMSCLBuffElem **scl,
    int section)
    __asm__("FUN_08078f34");
int MatcherPrepareOneSCL(struct SPMMatcher *matcher, const char *path, const char *name) __asm__("FUN_0807bb70");
int MatcherReadSCT(struct SPMMatcher *matcher, const char *sct, const char *name, int temporary)
    __asm__("FUN_080793c4");
int SPMMatchAppendInfo(struct SPMMatcher *matcher, void *list, int id, const char *name) __asm__("FUN_080797fc");
int SPMMatchAppendResult(struct SPMMatcher *matcher, unsigned columns, struct SPMMatchEntry *entries, void *sml,
    int index, int flags)
    __asm__("FUN_08079cd8");
int SPMMatchConvertString(struct SPMMatcher *matcher, const char *str, unsigned encoding, const void **out)
    __asm__("FUN_080795f8");
int SPMMatchCreateMsgFromGCFStruct(struct GCFStruct *gcf, char **msg) __asm__("FUN_0807f968");
int SPMMatchDeInit(struct SPMMatcher **match) __asm__("FUN_08080bdc");
int SPMMatchFindConfig(struct SPMMatcher *matcher, const char *name, struct SPMMultiListConfig ***config)
    __asm__("FUN_080792e0");
int SPMMatchFreeConfig(struct SPMMultiListConfig **config) __asm__("FUN_08079358");
int SPMMatchFreeRespGCFStruct(struct GCFStruct **gcf) __asm__("FUN_0807d1dc");
void *SPMMatchGetQueue(struct SPMMatcher *matcher) __asm__("FUN_0807d1c4");
int SPMMatchGetResBuffer(struct SPMMatcher *matcher, void **buffer) __asm__("FUN_08080958");
int SPMMatchSetCompareFunct(struct SPMMatcher *matcher, void *compare) __asm__("FUN_08080980");
struct SPMMatcher *SPMMatchInit(int queueSize, void *lists, void *cdispatcher, struct Tracer *tracer,
    void *traceMutex, int maxListAlloc)
    __asm__("FUN_08080de8");
int SPMMatchInitRespGCFStruct(struct GCFStruct **resp, struct GCFStruct *msg) __asm__("FUN_0807d208");
int SPMMatchInsertResult(struct SPMMatcher *matcher, unsigned columns, struct SPMMatchEntry *entries, void *sml,
    int index, int flags)
    __asm__("FUN_08079ba8");
int SPMMatchJoinStrings(const char **strings, unsigned count, char **str, unsigned *size, unsigned *length)
    __asm__("FUN_080796b4");
int SPMMatchOpenSML(const char *path, struct StarRecSML **sml, void **file) __asm__("FUN_08079990");
int SPMMatchReadHeader(struct SPMMatcher *matcher, void *sml) __asm__("FUN_08079a58");
int SPMMatchResBufferUpdate(struct SPMMatcher *matcher, struct SPMMatchEntry *entries, int count, struct SCL *file)
    __asm__("FUN_08079e30");
int MatcherMatchOneSCL(struct SPMMatcher *matcher, const char *name, int mode) __asm__("FUN_0807a834");
int SPMMatchResetAbort(struct SPMMatcher *matcher) __asm__("FUN_0807ba7c");
int SPMMatchSCLDeleteOneSCL(struct SPMMatcher *matcher, const char *name, int temporary) __asm__("FUN_080809a8");
int SPMMatchSeekLine(void *sml, int line) __asm__("FUN_08079a20");
int SPMMatchSendResponse(struct SPMMatcher *matcher, struct GCFStruct *resp) __asm__("FUN_0807f994");
int SPMMatchSetAbort(struct SPMMatcher *matcher) __asm__("FUN_0807d168");
int SPMMatchSetAbortFlag(struct SPMMatcher *matcher, int value) __asm__("FUN_08078e50");
int SPMMatchGetState(struct SPMMatcher *matcher) __asm__("FUN_08078e68");
int SPMMatchSetSortResult(struct SPMMatcher *matcher, int value) __asm__("FUN_08078e7e");
int SPMMatchSetEncoding(struct SPMMatcher *matcher, int value) __asm__("FUN_08078e96");
int SPMMatchGetEncoding(struct SPMMatcher *matcher) __asm__("FUN_08078eae");
int SPMMatchSetState(struct SPMMatcher *matcher, int value) __asm__("FUN_080808e4");
int SPMMatchGetError(struct SPMMatcher *matcher) __asm__("FUN_080808fc");
void *SPMMatchGetDoneSema(struct SPMMatcher *matcher) __asm__("FUN_08080912");
void *SPMMatchGetAbortSema(struct SPMMatcher *matcher) __asm__("FUN_08080928");
int SPMMatchSetConfMatrix(struct SPMMatcher *matcher, void *value) __asm__("FUN_0808093e");
int SPMMatchThread(void *data) __asm__("FUN_0807fa18");
int SPMMatchTraceSMLSize(struct SPMMatcher *matcher, void *file, const char *name) __asm__("FUN_0807c904");
int SPMMatchTracerAddElem(struct SPMMatcher *matcher, const char *group, const char *name, int value)
    __asm__("FUN_0807bad8");
int SPMMatchTracerDeleteElem(struct SPMMatcher *matcher, const char *group, const char *name) __asm__("FUN_0807c874");
int SPMMatchWriteSML(struct SPMMatcher *matcher, const char *file, const char *name, struct SPMResultItem **items,
    int encoding)
    __asm__("FUN_0807ca00");
int SPMSCLBuffCheckElem(struct SPMMatcher *matcher, const char *name) __asm__("FUN_0807933c");
int SPM_MatchSCLDelete(struct SPMMatcher *matcher, const char *name) __asm__("FUN_08081048");

#endif
