/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int RcssMsgReceive_NetworkOperator(struct RcssSrv *s, void *msg) __asm__("FUN_081091e0");

const struct RcssEnum Rcss_selectModeEnum[] __asm__("d_083042c8") = {
    { 0, "SELECT_NETWORK_AUTO" },
    { 1, "SELECT_NETWORK_MANU" },
    { 2, "SELECT_NETWORK_DEREGISTER" },
    { 3, "SELECT_NETWORK_MANU_AUTO" },
    { 0 },
};

int RcssMsgReceive_NetworkOperator(struct RcssSrv *s, void *msg)
{
    const char *code = 0;
    const char *name = 0;
    const char *shortName = 0;
    const char *mode = 0;
    int ok = 1;

    if (s == 0) {
        ok = 0;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_NetworkOperator(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetString(msg, "code", &code) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_NetworkOperator(): GCFStruct_GetString(NETWORKOPERATOR_CODE) failed.");
            ok = 0;
        } else if (GCFStruct_GetString(msg, "name", &name) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_NetworkOperator(): GCFStruct_GetString(NETWORKOPERATOR_NAME) failed.");
            ok = 0;
        } else if (GCFStruct_GetString(msg, "short_name", &shortName) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_NetworkOperator(): GCFStruct_GetString(NETWORKOPERATOR_SHORTNAME) failed.");
            ok = 0;
        } else if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_NetworkOperator(): GCFStruct_GetIdentifier(NETWORK_SELECT_MODE) failed.");
            ok = 0;
        }
        if (ok != 0) {
            StarRec_PAL_memset(&s->grc->data.oper, 0, sizeof(s->grc->data.oper));
            StarRec_PAL_strncpy(s->grc->data.oper.code, code, 7);
            StarRec_PAL_strncpy(s->grc->data.oper.name, name, 26);
            StarRec_PAL_strncpy(s->grc->data.oper.shortName, shortName, 8);
            s->grc->data.selectMode = RcssEnum_ToValue(Rcss_selectModeEnum, mode);
            if (GRemote_onSendResp(s->grc, 108, 0, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_NetworkOperator(): GRemote_onSendResp (GREMOTE_CMD_PropertyNetworkOperator) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
