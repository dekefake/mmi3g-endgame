#ifndef GCF_H
#define GCF_H

enum GcfType {
    GCF_CALL = 1,
    GCF_RESP = 2,
    GCF_ABRT = 3,
    GCF_EVNT = 4,
    GCF_CTRL = 5
};

struct GCFFV {
    struct GCFFV *next;
    const char *name;
    int attribType;
    int attrib;
    int type;
    union {
        int number;
        const char *text;
        struct GCFFV *list;
    } value;
};

struct GCFStruct {
    enum GcfType type;
    unsigned int ctrl;
    int id;
    const char **from;
    const char **to;
    char *name;
    struct GCFFV *values;
};

int GCFParse_Init(void **parser);
int GCFParse_DeInit(void **parser);
int GCFParse_Parse(void *parser, const char *msg, struct GCFStruct **gcf);
int GCFParse_ParseHeader(void *parser, const char *msg, struct GCFStruct **gcf);
int GCFParse_FreeGCFStruct(void *parser, struct GCFStruct *gcf);
int GCFParse_GetErrorDetails(void *parser, struct GCFStruct *gcf, int *line, int *col, const char **text);
int GCFCreator_Create(struct GCFStruct *gcf, char **msg);
int GCFCreator_FreeGCFMsg(char *msg);
int GCFStruct_Init(struct GCFStruct **gcf);
int GCFStruct_CreateRespHeader(struct GCFStruct *req, struct GCFStruct **resp);
int GCFStruct_CreateEvnt(const char *addr, const char *name, struct GCFStruct **gcf);
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf);
int GCFStruct_AddGCFAddr(const char ***addr, const char *name);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *name, const char **value);
int GCFStruct_GetIdentifier(struct GCFStruct *gcf, const char *name, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *name, int **value);
int GCFStruct_AppendStringFV(struct GCFStruct *gcf, const char *name, const char *value);
int GCFStruct_AppendIdentFV(struct GCFStruct *gcf, const char *name, const char *value);
int GCFStruct_AppendIntFV(struct GCFStruct *gcf, const char *name, int value);
int GCFStruct_AppendFV(struct GCFStruct *gcf, struct GCFFV *fv);
int GCFStruct_InitFV(struct GCFFV **fv, const char *name);
int GCFStruct_InitListFV(struct GCFFV **fv, const char *name);
int GCFStruct_FreeFV(struct GCFFV *fv);
int GCFStruct_SetFV_Value(struct GCFFV *fv, int type, const char *value);
int GCFStruct_SetFV_Attrib(struct GCFFV *fv, int type, int attrib);
int GCFStruct_setFVValueIdentifier(struct GCFFV *fv, const char *value);
int GCFStruct_setFVValueInteger(struct GCFFV *fv, int value);
int GCFStruct_setFVValueString(struct GCFFV *fv, const char *value);
int GCFStruct_setFVAttribInteger(struct GCFFV *fv, int value);
int GCFStruct_AppendListFV(struct GCFFV *list, struct GCFFV *fv);
int GCFStruct_AppendStringListFV(struct GCFFV *list, const char *value);
int GCFStruct_AppendIdentListFV(struct GCFFV *list, const char *value);
int GCFStruct_AppendIntListFV(struct GCFFV *list, int value);
int GCFStruct_GetNextFV4Name(struct GCFFV *fv, const char *name, struct GCFFV **value);
int GCFStruct_GetFVIdentifier(struct GCFFV *fv, const char *name, const char **value);
int GCFStruct_GetFVInteger(struct GCFFV *fv, const char *name, const int **value);
int GCFStruct_CountListElements(struct GCFFV *fv, int *count);

#endif
