#ifndef SPM_CALLBACK_H
#define SPM_CALLBACK_H

#include "match.h"
#include "convert.h"

int MsgQueue_SendMsg(void *queue, struct SPMMsg *msg, int flags);
int StarRec_PAL_SemaWait(void *sema);
int dynstring_reset(char **str);
int dynstring_append(char **str, const char *fmt, ...);
int GCFStruct_GetIdentifier(struct GCFStruct *gcf, const char *name, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *name, int **value);
int Tracer_DeleteElem(struct Tracer *tracer, const char *group, const char *name);
int Tracer_DeleteElemsOfTraceObject(struct Tracer *tracer, const char *group);

#endif
