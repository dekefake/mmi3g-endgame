#ifndef GDM_H
#define GDM_H

#include "../gcf.h"
#include "../gdmdb/gdmdb.h"
#include "../gdmres/gdmres.h"

typedef struct {
    char *str;
} dynstring_t;

struct GdmParams {
    char *gddDir;
    char *gdbDir;
    char *gddName;
    char *gdbName;
    char *gddData;
    char *gdbData;
    unsigned int gddSize;
    unsigned int gdbSize;
    char **name;
    int timeout;
};

struct Gdm {
    struct GdmRes *res;
    void *parser;
    struct GdmDb *db;
    int errorSrc;
    int pendingError;
    int errorCode;
    dynstring_t *err;
};

enum GdmError {
    GDM_ERROR_NONE
};

enum GdmCmd {
    GDM_CMD_CALL,
    GDM_CMD_END,
    GDM_CMD_ABORT,
    GDM_CMD_RESET,
    GDM_CMD_DEBUG,
    GDM_CMD_NONE
};

struct GdmTarget {
    int id;
    int cmd;
};

int dynstring_init(dynstring_t **ds);
int dynstring_deInit(dynstring_t **ds);
int dynstring_reset(dynstring_t *ds);
int dynstring_append(dynstring_t *ds, const char *fmt, ...);
int GcfGdmList_Count(struct GCFFV *l, int key, int *others);
void GDM_SetLastError(struct Gdm *g, int code, int src) __asm__("FUN_0804f2bc");
int ParseBool(const char *s) __asm__("FUN_0804f314");
int GDM_IntToString(struct Gdm *g, struct GdmResValue **out, int value) __asm__("FUN_0804f354");
void GDM_AppendError(struct Gdm *g, const char *s) __asm__("FUN_0804f424");
int GDM_CreateString(struct Gdm *g, struct GdmResValue **out, const char *s) __asm__("FUN_0804f464");
int GDM_GetIntField(struct Gdm *g, const char *name, int *out, struct GCFFV *list) __asm__("FUN_0804f538");
void GDM_SetError(struct Gdm *g, const char *s) __asm__("FUN_0804f5e4");
int GDM_BuildResult(struct Gdm *g, struct GCFFV *n, struct GdmResNode **out) __asm__("FUN_0804f648");
int GDM_ParseRanges(struct Gdm *g, struct GCFFV *msg, struct GdmResValue **out) __asm__("FUN_0804fa24");
int GDM_ParseValue(struct Gdm *g, struct GCFFV *n, struct GdmResValue **out, int idx) __asm__("FUN_0804fbfc");
void GDM_SetParseError(struct Gdm *g, void *parser, struct GCFStruct *msg) __asm__("FUN_0804fff0");
int GDM_Free(struct Gdm **pg) __asm__("FUN_08050070");
int GDM_Create(struct Gdm **out, struct GdmParams *cfg, int mode) __asm__("FUN_08050104");
int GDM_SetBreakpoint(struct Gdm *g, const char *msg, char **out) __asm__("FUN_08050270");
int GDM_DelBreakpoint(struct Gdm *g, const char *msg, char **out) __asm__("FUN_0805042c");
int GDM_GetVariable(struct Gdm *g, const char *msg, char **out) __asm__("FUN_080505e8");
int GDM_GetVersion(const char *msg, char **out) __asm__("FUN_08050848");
int GDM_GetDlgVerInfo(const char *msg, char **out) __asm__("FUN_08050a2c");
int GDM_BuildCommand(struct Gdm *g, const char *from, char **out, enum GdmCmd *kind, int *slot, int *dslot)
    __asm__("FUN_08050e04");
int GDM_ParseResult(struct Gdm *g, const char *msg, int *id) __asm__("FUN_08050f74");
int GDM_FinishCall(struct Gdm *g, int id) __asm__("FUN_0805133c");
int GDM_IsDebugCall(struct Gdm *g, const char *name, int *out) __asm__("FUN_08051380");
int GDM_FreeMsg(char **msg) __asm__("FUN_080513e8");
int GDM_GetLastError(struct Gdm *g, int *src, enum GdmError *code) __asm__("FUN_0805141c");
const char *GDM_GetErrorText(struct Gdm *g) __asm__("FUN_0805144a");
int GDM_ToUtf8(char **out, const void *in) __asm__("FUN_08051464");
int GDM_AppendVersionList(struct GCFStruct *resp, const char *name, struct GdmVersionEntry **list, unsigned int n)
    __asm__("FUN_080514ec");
int GDM_AppendFvList(struct GCFFV *list, struct GdmDb *db, struct GdmResNode *n) __asm__("FUN_08051640");
int GDM_AppendRanges(struct GCFFV *list, struct GdmDb *db, struct GdmResValue *rg) __asm__("FUN_080519c4");
int GDM_AppendValues(struct GCFFV *list, struct GdmDb *db, int idx, struct GdmResValue *vals) __asm__("FUN_08051b9c");
int GDM_AppendField(struct GCFStruct *resp, struct GdmDb *db, int entry, union GdmResSlot *val, const char *name)
    __asm__("FUN_08051d98");
int GDM_BuildAbort(char **out, struct GdmDb *db, const char *from, struct GdmTarget *target) __asm__("FUN_08051f5c");
int GDM_BuildCall(char **out, struct GdmDb *db, int id, int slot, const char *from, void *target)
    __asm__("FUN_08052048");
int GDM_BuildErrorReply(char **reply, struct GCFStruct *req, const char *status) __asm__("FUN_080528d8");
int GDM_BuildStatusReply(char **reply, struct GCFStruct *req, const char *status) __asm__("FUN_08052970");
int GDM_BuildVariableReply(char **reply, struct GdmDb *db, struct GCFStruct *req, struct GdmResValue *result, int type, const char *status)
    __asm__("FUN_08052a08");
int GDM_BuildVersionReply(char **reply, struct GCFStruct *req, void *def, unsigned int ndef, void *need, unsigned int nneed, const char *status)
    __asm__("FUN_08052b04");

#endif
