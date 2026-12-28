/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GRemote {
    char pad0[0x94a0];
    int readHandle;
};

struct GcfSrv {
    void *owner;
    char pad4[0x24 - 4];
    const char *name;
    char *writeCallName;
    char *readCallName;
    char pad30[0x34 - 0x30];
    int readHandle;
    void *server;
    char pad3c[0xac - 0x3c];
    int handle;
    int state;
    char padB4[0xc0 - 0xb4];
    struct GRemote *grc;
};

struct RcMsg {
    int type;
};

struct GRemoteOpen {
    int ctx;
    int (*write)(struct GcfSrv *c, const void *data, unsigned int len);
    int (*read)(void *handle, void *buf, int size);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *msg, const char *name, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemote_Open(struct GRemote *grc, struct GRemoteOpen *p) __asm__("FUN_0810722c");
int sRemoteCtrl_ReadFunc(void *handle, void *buf, int size) __asm__("FUN_080fdf20");
int RemoteCtrl_WriteFunc(struct GcfSrv *s, const void *data, unsigned int len) __asm__("FUN_080ff52c");
int sRemoteCtrl_SendReadCall(struct GcfSrv *c) __asm__("FUN_080fe5c8");
int RemoteCtrl_SendGCFResp(struct GcfSrv *c, void *gcf, const char *ident, const char *value) __asm__("FUN_080fd4f0");
int sRemoteCtrl_CallOpen(void *handle, struct RcMsg *msg) __asm__("FUN_080fe6f0");

int sRemoteCtrl_CallOpen(void *handle, struct RcMsg *msg)
{
    int failed = 0;
    struct GcfSrv *c = 0;
    struct GRemoteOpen p;
    char buf[200];
    const char *writeName = 0;
    const char *result = "REMOTECTRL_RESULT_OK";
    const char *readName = 0;
    void *resp = 0;
    int *h = 0;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallOpen: Invalid parameter.\n");
            failed = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallOpen: Invalid message type.\n");
            failed = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallOpen: GCFStruct_CreateRespHeader() failed.\n");
                failed = 1;
            } else if (GCFStruct_GetString(msg, "write_call_name", &writeName) != 0) {
                CDispatcher_SendWarning2Router(c->owner,
                    "sRemoteCtrl_CallOpen: GCFStruct_GetString(write_call_name) failed.\n");
                result = "REMOTECTRL_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetString(msg, "read_call_name", &readName) != 0) {
                CDispatcher_SendWarning2Router(c->owner,
                    "sRemoteCtrl_CallOpen: GCFStruct_GetString(read_call_name) failed.\n");
                result = "REMOTECTRL_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetInteger(msg, "handle", &h) != 0) {
                CDispatcher_SendWarning2Router(c->owner,
                    "sRemoteCtrl_CallOpen: GCFStruct_GetInteger(handle) failed.\n");
                result = "REMOTECTRL_RESULT_PARAMETER_ERROR";
            } else if (c->state != 2) {
                CDispatcher_SendWarning2Router(c->owner, "sRemoteCtrl_CallOpen: Remotectrl already open.\n");
                result = "REMOTECTRL_RESULT_NOT_ALLOWED";
            } else if (c->server == 0) {
                CDispatcher_SendWarning2Router(c->owner, "sRemoteCtrl_CallOpen: No BTHS server started yet!\n");
                result = "REMOTECTRL_RESULT_NOT_OPEN";
            } else {
                c->writeCallName = internStarRec_PAL_calloc(StarRec_PAL_strlen(writeName) + 1, 1);
                if (c->writeCallName == 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_CallOpen: StarRec_PAL_calloc(writeCallName) failed.\n");
                    failed = 1;
                } else {
                    c->readCallName = internStarRec_PAL_calloc(StarRec_PAL_strlen(readName) + 1, 1);
                    if (c->readCallName == 0) {
                        if (c != 0)
                            CDispatcher_SendError2Router(c->owner,
                                "sRemoteCtrl_CallOpen: StarRec_PAL_calloc(readCallName) failed.\n");
                        failed = 1;
                    } else if (StarRec_PAL_strcpy(c->writeCallName, writeName) == 0) {
                        if (c != 0)
                            CDispatcher_SendError2Router(c->owner,
                                "sRemoteCtrl_CallOpen: StarRec_PAL_strcpy(writeCallName) failed.\n");
                        failed = 1;
                    } else if (StarRec_PAL_strcpy(c->readCallName, readName) == 0) {
                        if (c != 0)
                            CDispatcher_SendError2Router(c->owner,
                                "sRemoteCtrl_CallOpen: StarRec_PAL_strcpy(readCallName) failed.\n");
                        failed = 1;
                    } else {
                        c->handle = *h;
                        p.ctx = (int)c;
                        p.read = sRemoteCtrl_ReadFunc;
                        p.write = RemoteCtrl_WriteFunc;
                        if (GRemote_Open(c->grc, &p) != 0) {
                            if (c != 0)
                                CDispatcher_SendError2Router(c->owner,
                                    "sRemoteCtrl_CallOpen: GRemote_Open() failed.\n");
                            failed = 1;
                        } else {
                            c->state = 0;
                            c->grc->readHandle = c->readHandle;
                            if (sRemoteCtrl_SendReadCall(c) != 0) {
                                if (c != 0)
                                    CDispatcher_SendError2Router(c->owner,
                                        "sRemoteCtrl_CallOpen: sRemoteCtrl_SendReadCall() failed.\n");
                                failed = 1;
                            }
                        }
                    }
                }
            }
            if (failed == 0) {
                if (RemoteCtrl_SendGCFResp(c, resp, "result", result) != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_CallOpen: RemoteCtrl_SendGCFResp () failed.\n");
                    failed = 1;
                    GCFStruct_FreeGCFStruct(resp);
                }
            } else {
                if (c->writeCallName != 0) {
                    internStarRec_PAL_free(c->writeCallName);
                    c->writeCallName = 0;
                }
                if (c->readCallName != 0) {
                    internStarRec_PAL_free(c->readCallName);
                    c->readCallName = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    StarRec_PAL_sprintf(buf, "sRemoteCtrl_CallOpen: finished for %s!", c->name);
    if (c != 0)
        CDispatcher_SendWarning2Router(c->owner, buf);
    return failed;
}
