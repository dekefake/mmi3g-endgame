/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int RcssMsgReceive_GetStates(struct RcssSrv *s, void *msg) __asm__("FUN_08107f58");
int RcssMsgReceive_MainUnitVersion(struct RcssSrv *s, void *msg) __asm__("FUN_08108024");
int RcssMsgReceive_DevicePowerOff(struct RcssSrv *s, void *msg) __asm__("FUN_0810810c");
int RcssMsgReceive_GetFile(struct RcssSrv *s, void *msg) __asm__("FUN_08108160");

extern const struct RcssEnum Rcss_resultEnum[] __asm__("d_08304478");

int RcssMsgReceive_GetStates(struct RcssSrv *s, void *msg)
{
    const char *result = 0;
    int ret = 1;

    if (s != 0) {
    if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetStates: Invalid message.");
        ret = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "result", &result) != 0) {
            ret = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetStates: GCFStruct_GetIdentifier(result) failed.");
            result = "BTHS_RESULT_PARAMETER_ERROR";
        }
        if (GRemote_onSendResp(s->grc, 0x8d, 0, 0) == 0) {
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_GetStates: GRemote_onSendResp (GREMOTE_CMD_Reset) failed.");
            if (RcssEnum_ToValue(Rcss_resultEnum, result) != 0xffff)
                CDispatcher_SendInfo2Router(s->owner, "RcssMsgReceive_GetStates: System call returned an error.");
            return 1;
        }
        if (ret != 0)
            return 3;
        return 0;
    }
    } else
        ret = 0;
    return ret;
}

int RcssMsgReceive_MainUnitVersion(struct RcssSrv *s, void *msg)
{
    const char *version = 0;
    int ret;

    if (s != 0) {
        if (msg == 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_MainUnitVersion: Invalid message.");
        else if ((ret = GCFStruct_GetString(msg, "version", &version)) != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_MainUnitVersion: GCFStruct_GetString(version) failed.");
        else {
            if (s->version != 0) {
                internStarRec_PAL_free(s->version);
                s->version = 0;
            }
            if (*version != 0) {
                s->version = internStarRec_PAL_calloc(StarRec_PAL_strlen(version) + 1, 1);
                if (s->version == 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_MainUnitVersion: StarRec_PAL_calloc(pHuSwVersion) failed.");
                else if (StarRec_PAL_strcpy(s->version, version) == 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_MainUnitVersion: StarRec_PAL_strcpy(pHuSwVersion) failed.");
            }
            if (GRemote_onSendResp(s->grc, 0x8e, version, 0) == 0 && s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_MainUnitVersion: GRemote_onSendResp (GREMOTE_CMD_Version) failed.");
        }
    }
    return 1;
}

int RcssMsgReceive_DevicePowerOff(struct RcssSrv *s, void *msg)
{
    if (s != 0) {
        if (msg == 0)
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_DevicePowerOff: Invalid message.");
        else if (GRemote_onSendResp(s->grc, 0x8f, 0, 0) == 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_DevicePowerOff: GRemote_onSendResp (GREMOTE_CMD_DevicePowerOff) failed.");
    }
    return 1;
}

int RcssMsgReceive_GetFile(struct RcssSrv *s, void *msg)
{
    int *size = 0;
    int ret = 1;

    if (s == 0)
        ret = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetFile: Invalid message.");
        ret = 0;
    } else if (GCFStruct_GetInteger(msg, "size", &size) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetFile: GCFStruct_GetInteger(SWDL_SIZE) failed!");
        ret = 0;
    } else if (GRemote_onSendResp(s->grc, 0xbe, size, 0) == 0) {
        CDispatcher_SendError2Router(s->owner,
            "RcssMsgReceive_GetFile: GRemote_onSendResp (GREMOTE_CMD_SwdlGetFile) failed.");
        ret = 0;
    }
    return ret;
}
