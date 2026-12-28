/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void AT_HexDecode(const char *s) __asm__("FUN_08114c74");
int RcssMsgReceive_ReadFile(struct RcssSrv *s, void *msg) __asm__("FUN_081081e8");

int RcssMsgReceive_ReadFile(struct RcssSrv *s, void *msg)
{
    unsigned int len = 0;
    const char *result = 0;
    const char *data = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_ReadFile: Invalid message.");
        ok = 0;
    } else if (GCFStruct_GetString(msg, "data", &data) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_ReadFile: GCFStruct_GetString(SWDL_DATA) failed.");
        ok = 0;
    } else if (GCFStruct_GetIdentifier(msg, "result", &result) != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_ReadFile: GCFStruct_GetIdentifier(BTHS_RESULT) failed.");
        ok = 0;
    } else if (StarRec_PAL_strcmp(result, "BTHS_RESULT_OK") != 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_ReadFile: SWDL_ReadFile returned an error.");
        ok = 0;
    } else {
        len = StarRec_PAL_strlen(data) >> 1;
        AT_HexDecode(data);
        if (GRemote_onSendResp(s->grc, 0xbf, data, len) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_ReadFile: GRemote_onSendResp (GREMOTE_CMD_SwdlReadFile) failed.");
            ok = 0;
        }
    }
    __asm__ ("" : "+r" (ok));
    if (ok)
        return 1;
    return 0;
}
