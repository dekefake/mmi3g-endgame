#ifndef WMAPRO_ALG_H
#define WMAPRO_ALG_H

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

enum { IALG_DARAM0 };
enum { IALG_SCRATCH, IALG_PERSIST, IALG_WRITEONCE };

enum { WMAPRO_MEM_OBJECT, WMAPRO_MEM_STATE, WMAPRO_MEM_SCRATCH, WMAPRO_MEM_COUNT };

typedef struct {
    int unknown_0[131];
    void *scratch;
} WmaProState;

typedef struct {
    const void *implementation_id;
} WmaProFunctions;

typedef struct {
    const WmaProFunctions *functions;
    WmaProState *state;
} WmaProObject;

extern const WmaProFunctions wmapro_ialg_fxns;

void wmapro_get_memory(IALG_MemRec *records);
int wmapro_check_memory(const IALG_MemRec *records);
int wmapro_check_handle(const WmaProObject *object);
int wmapro_alg_free(WmaProObject *object, IALG_MemRec *records);
void wmapro_get_version(int command, char *version);
int wmapro_alg_alloc(const void *params, void **parent, IALG_MemRec *records);

#endif
