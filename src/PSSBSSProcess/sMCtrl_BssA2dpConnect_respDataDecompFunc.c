/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct A2dpConnect_resp {
    void *owner;
    int handle;
    char remoteFeatures[0x40];
    char contentProtection[0x40];
    int output;
    int result;
    int reason;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned n) __asm__("StarRec_PAL_strncpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int MCtrl_GetBssA2dpResultID(const char *s, int *out) __asm__("FUN_081fb850");
int MCtrl_GetBssA2dpReasonID(const char *s, int *out) __asm__("FUN_081fb86c");
int MCtrl_GetOutputTypeID(const char *s, int *out) __asm__("FUN_081fba58");
int sMCtrl_BssA2dpConnect_respDataDecompFunc(void *gcf, struct A2dpConnect_resp *resp) __asm__("FUN_0822b61c");

int sMCtrl_BssA2dpConnect_respDataDecompFunc(void *gcf, struct A2dpConnect_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    const char *reason;
    int *handle = 0;
    const char *features = 0;
    const char *cp = 0;

    reason = 0;

    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConnect_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetBssA2dpResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call MCtrl_GetBssA2dpResultID() failed.");
    } else if (GCFStruct_GetString(gcf, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call GCFStruct_GetString(reason) failed.");
    } else if (MCtrl_GetBssA2dpReasonID(reason, &resp->reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call MCtrl_GetBssA2dpReasonID() failed.");
    } else if (resp->result == 0) {
        if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call GCFStruct_GetInteger(handle) failed.");
        } else if (GCFStruct_GetString(gcf, "remoteFeatures", &features) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call GCFStruct_GetString(remoteFeatures) failed.");
        } else if (StarRec_PAL_strlen(features) > 63) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call feature string too long");
        } else if (GCFStruct_GetString(gcf, "contentProtection", &cp) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call GCFStruct_GetString(contentProtection) failed.");
        } else if (StarRec_PAL_strlen(cp) > 63) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call content protection string too long");
        } else if (GCFStruct_GetIdentifier(gcf, "output", &ident) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(output) failed.");
        } else if (MCtrl_GetOutputTypeID(ident, &resp->output) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sMCtrl_BssA2dpConnect_respDataDecompFunc(), function call MCtrl_GetOutputTypeID() failed.");
        } else {
            resp->handle = *handle;
            StarRec_PAL_memcpy(resp->remoteFeatures, features, 0x40);
            StarRec_PAL_memcpy(resp->contentProtection, cp, 0x40);
        }
    }
    return ret;
}
