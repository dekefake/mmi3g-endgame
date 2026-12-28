struct BssHspgwEntry {
    int f0;
    int f4;
    int id;
    char **name;
};

struct BssHspgwQMsg {
    void *data;
    int len;
};

struct BssHspgwConn {
    void *module;
    int id;
    int used;
    int connected;
    void *io;
    char *dest;
    struct BssHspgwEntry *entry[8];
    void *queue;
    void *f3c;
    int f40;
    int f44;
    int f48;
};

struct BssHspgwInst {
    int f0;
    int f4;
    int f8;
    struct BssHspgwConn *conns;
    int count;
    int f14;
    void *codec;
};

int MsgQueue_GetStatus(void *queue, int *status) __asm__("MsgQueue_GetStatus");
int MsgQueue_ReceiveMsg(void *queue, struct BssHspgwQMsg **msg) __asm__("MsgQueue_ReceiveMsg");
int MsgQueue_Reset(void *queue) __asm__("MsgQueue_Reset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int io_close(void *io) __asm__("FUN_081d8098");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");

void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

int BssHspgw_CheckParams(struct BssHspgwInst *inst, void *gcf) __asm__("FUN_081b7a10");
int BssHspgw_CheckInst(struct BssHspgwInst *inst, void *gcf, int id) __asm__("FUN_081b7a28");
int BssHspgw_FindConn(struct BssHspgwInst *inst, struct BssHspgwEntry *entry, int idx, struct BssHspgwConn **out)
    __asm__("FUN_081b7c48");
int BssHspgw_RespondCall(struct BssHspgwConn *c, unsigned int idx, const char *ident, const char *value) __asm__("FUN_081b8d00");
int BssHspgw_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081b8108");
void BssHspgw_ClearQueue(struct BssHspgwConn *c) __asm__("FUN_081b7aac");
void BssHspgw_ConnReset(struct BssHspgwConn *c) __asm__("FUN_081b7b1c");
int BssHspgw_GetEntryId(struct BssHspgwInst *inst, struct BssHspgwEntry *entry, int *id) __asm__("FUN_081b7c30");
