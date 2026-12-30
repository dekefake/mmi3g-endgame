#ifndef SPM_CALLBACK_H
#define SPM_CALLBACK_H

#include "match.h"
#include "convert.h"

int StarRec_PAL_SemaWait(void *sema);
int Tracer_DeleteElem(struct Tracer *tracer, const char *group, const char *name);
int Tracer_DeleteElemsOfTraceObject(struct Tracer *tracer, const char *group);

#endif
