#ifndef SPM_RESPONSE_H
#define SPM_RESPONSE_H

#include "callback.h"

int GCFStruct_InitFV(struct GCFFV **fv, const char *name);
int GCFStruct_InitListFV(struct GCFFV **fv, const char *name);
int GCFStruct_FreeFV(struct GCFFV *fv);
int GCFStruct_SetFV_Value(struct GCFFV *fv, int type, const char *value);
int GCFStruct_AppendFV(struct GCFStruct *gcf, struct GCFFV *fv);
int GCFStruct_AppendListFV(struct GCFFV *list, struct GCFFV *fv);
int GCFStruct_GetNextFV4Name(struct GCFFV *fv, const char *name, struct GCFFV **value);
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf);
int GCFCreator_Create(struct GCFStruct *gcf, void **msg);

#endif
