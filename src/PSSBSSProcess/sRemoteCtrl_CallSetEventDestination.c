/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct GcfSrv {
    void *owner;
    char pad4[0x30 - 4];
    char *eventDest;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(struct GcfMsg *msg, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(struct GcfMsg *msg, const char *name, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int RemoteCtrl_SendGCFResp(struct GcfSrv *c, void *gcf, const char *ident, const char *value) __asm__("FUN_080fd4f0");
int sRemoteCtrl_CallSetEventDestination(void *handle, struct GcfMsg *msg) __asm__("FUN_080fe440");

int sRemoteCtrl_CallSetEventDestination(void *handle, struct GcfMsg *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    char *dest = 0;
    void *resp = 0;
    const char *result = "BTHS_RESULT_OK";

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallSetEventDestination(): invalid message.");
            failed = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallSetEventDestination(): invalid message type.");
            failed = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(c->owner,
                    "sRemoteCtrl_CallSetEventDestination(): GCFStruct_CreateRespHeader() failed.");
                failed = 1;
            } else if (GCFStruct_GetString(msg, "destination", &dest) != 0) {
                CDispatcher_SendError2Router(c->owner,
                    "sRemoteCtrl_CallSetEventDestination(): GCFStruct_GetString(destination) failed.");
                result = "BTHS_RESULT_PARAMETER_ERROR";
            } else {
                internStarRec_PAL_free(c->eventDest);
                c->eventDest = 0;
                if (*dest != 0) {
                    c->eventDest = internStarRec_PAL_calloc(StarRec_PAL_strlen(dest) + 1, 1);
                    if (c->eventDest == 0) {
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_CallSetEventDestination(): StarRec_PAL_calloc() failed.");
                        failed = 1;
                    } else if (StarRec_PAL_strcpy(c->eventDest, dest) == 0) {
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_CallSetEventDestination(): StarRec_PAL_strcpy() failed.");
                        failed = 1;
                    }
                }
            }
            if (failed == 0) {
                if (RemoteCtrl_SendGCFResp(c, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_CallSetEventDestination(): RemoteCtrl_SendGCFResp () failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    internStarRec_PAL_free(c->eventDest);
                    c->eventDest = 0;
                    failed = 1;
                }
            } else {
                if (c->eventDest != 0) {
                    internStarRec_PAL_free(c->eventDest);
                    c->eventDest = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return failed;
}
