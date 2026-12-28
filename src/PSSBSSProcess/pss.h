struct a2dp_stream {
    void **owner;
    int id;
    int active;
    void *io;
    int pad1;
    void *pending;
};

struct a2dp {
    void *owner;
    void *config;
    void **dispatcher;
    int stream_count;
    int max_sinks;
    int max_sources;
    int pad1;
    struct a2dp_stream *streams;
    struct a2dp_stream *instance;
};

struct avrcp_stream {
    void **owner;
    int id;
    int active;
    void *io;
    int pad1;
    char *dest;
    void *pending;
    int connected;
};

struct avrcp_instance {
    struct avrcp *self;
    int active;
    int pad[4];
    void *list;
    int pad1;
};

struct avrcp {
    void *owner;
    void *config;
    void **dispatcher;
    int stream_count;
    int max_controllers;
    int max_targets;
    struct avrcp_stream *streams;
    struct avrcp_instance *instance;
};

int StarRec_LL_addFirst(void *list, void *item) __asm__("StarRec_LL_addFirst");
int StarRec_LL_removeFirst(void *list) __asm__("StarRec_LL_removeFirst");
int StarRec_LL_init(void *list) __asm__("StarRec_LL_init");
int StarRec_LL_deInit(void *list) __asm__("StarRec_LL_deInit");
int ConfigMgr_GetValueIntegerElemDef(void *config, const char *group, const char *name, int a, int b, int size, int c, int *value) __asm__("ConfigMgr_GetValueIntegerElemDef");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, int msg, int a, int b, int c, void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFStruct_GetInteger(int *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *req, const char *key, void **ident) __asm__("GCFStruct_GetIdentifier");
struct gcf_node {
    struct gcf_node *next;
    int pad[3];
    int type;
    int value;
};

struct gcf_header {
    int type;
    int pad;
    int transaction;
    const char **src_addr;
    void *dest_addr;
};

struct gcf {
    int type;
    int pad[5];
    struct gcf_node *root;
};

int GCFStruct_GetNextFV4Name(struct gcf_node *root, const char *name, struct gcf_node **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct gcf_node *node, unsigned *count) __asm__("GCFStruct_CountListElements");
int GCFStruct_AppendIntFV(void *resp, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int StarRec_PAL_TimerStart(int timer, int ms, int (*cb)(), void *arg, int *id) __asm__("StarRec_PAL_TimerStart");
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

void bss_lock(void) __asm__("FUN_081a8e2c");
void bss_unlock(void) __asm__("FUN_081a8e4c");
int bss_stack_state(void) __asm__("FUN_081a8e6c");
int _io_write(void *io, void *msg, int flags) __asm__("FUN_081d80c0");
int _io_read(void *io, void *buf, int n) __asm__("FUN_081d80e8");
int _io_close(void *io) __asm__("FUN_081d8098");
int MsgQueue_Reset(void *queue) __asm__("MsgQueue_Reset");
void *_io_open(const char *path, void *config) __asm__("FUN_081d8018");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, int n) __asm__("StarRec_PAL_strncmp");
int StarRec_StrCodecMgrInit(void **mgr, void *ports) __asm__("StarRec_StrCodecMgrInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *in, int n, char *out, int *len) __asm__("StarRec_StrCodecMgrDecode");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const char *in, int n, char *out, int *len) __asm__("StarRec_StrCodecMgrEncode");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_calloc(int n, int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int a2dp_CheckInstance(struct a2dp *self, void *req) __asm__("FUN_081cae0c");
void a2dp_SendError(struct a2dp *self, const char *msg) __asm__("FUN_081ca8ec");
int a2dp_GcfHeaderCheckHandle(int *req, struct a2dp *self, int **handle) __asm__("FUN_081cb1b8");
int a2dp_SendErrorResponse(struct a2dp *self, void *resp, const char *error, const char *reason) __asm__("FUN_081cae24");

int avrcp_CheckInstance(struct avrcp *self, void *req) __asm__("FUN_081cd824");
void avrcp_SendError(struct avrcp *self, const char *msg) __asm__("FUN_081cd2fc");
struct avrcp_stream *avrcp_GetStream(struct avrcp *self, void *req, int target) __asm__("FUN_081cd72c");
int avrcp_GcfHeaderCheckHandle(int *req, struct avrcp *self, int **handle) __asm__("FUN_081cd83c");
int avrcp_SendErrorResponse(struct avrcp *self, void *resp, const char *error, const char *reason) __asm__("FUN_081cd8b0");

#define BSS_A2DP_ERROR "BSS_A2DP_ERROR"
#define BSS_A2DP_REASON_DEFAULT "BSS_A2DP_REASON_DEFAULT"
#define BSS_A2DP_REASON_STACK_NOT_INITALIZED "BSS_A2DP_REASON_STACK_NOT_INITALIZED"
#define BSS_A2DP_REASON_INVALID_HANDLE "BSS_A2DP_REASON_INVALID_HANDLE"

#define BSS_AVRCP_ERROR "BSS_AVRCP_ERROR"
#define BSS_AVRCP_REASON_DEFAULT "BSS_AVRCP_REASON_DEFAULT"
#define BSS_AVRCP_REASON_STACK_NOT_INITALIZED "BSS_AVRCP_REASON_STACK_NOT_INITALIZED"
#define BSS_AVRCP_REASON_INVALID_HANDLE "BSS_AVRCP_REASON_INVALID_HANDLE"
#define BSS_AVRCP_REASON_INSTANCE_NOT_USED "BSS_AVRCP_REASON_INSTANCE_NOT_USED"
#define BSS_AVRCP_REASON_INVALID_PARAMETER "BSS_AVRCP_REASON_INVALID_PARAMETER"
#define BSS_AVRCP_REASON_INTERNAL_ERROR "BSS_AVRCP_REASON_INTERNAL_ERROR"
#define BSS_AVRCP_REASON_NO_RESOURCES "BSS_AVRCP_REASON_NO_RESOURCES"
#define BSS_AVRCP_OK "BSS_AVRCP_OK"
#define BSS_AVRCP_REASON_NO_MEMORY "BSS_AVRCP_REASON_NO_MEMORY"
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **event) __asm__("GCFStruct_CreateEvnt");
