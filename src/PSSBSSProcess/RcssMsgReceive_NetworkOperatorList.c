/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssNode {
    struct RcssNode *next;
    int pad[4];
    void *value;
};

struct RcssMsgIn {
    char pad[0x18];
    struct RcssNode *root;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_NetworkOperatorList(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_08109348");

const struct RcssEnum Rcss_operStateEnum[] __asm__("d_08304198") = {
    { 1, "OPERATORSTATE_UNKNOWN" },
    { 2, "OPERATORSTATE_AVAILABLE" },
    { 3, "OPERATORSTATE_SELECTED" },
    { 4, "OPERATORSTATE_FORBIDDEN" },
    { 0, "" },
    { 0 },
};

int RcssMsgReceive_NetworkOperatorList(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct GRemoteCtrl_Oper list[25];
    int *count = 0;
    struct RcssNode *state = 0;
    int n;
    struct RcssNode *name = 0;
    struct RcssNode *shortName = 0;
    struct RcssNode *code = 0;
    int ok = 1;
    int i;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_NetworkOperatorList(): invalid message.");
        ok = 0;
    } else {
        StarRec_PAL_memset(list, 0, sizeof(list));
        if (GCFStruct_GetInteger(msg, "count", &count) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_NetworkOperatorList(): GCFStruct_GetInteger(count) failed.");
        } else if (*count != 0) {
            if (GCFStruct_GetNextFV4Name(msg->root, "state_list", &state) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_NetworkOperatorList(): GCFStruct_GetNextFV4Name (StateList) failed.");
                ok = 0;
            } else if (GCFStruct_CountListElements(state, &n) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_NetworkOperatorList(): GCFStruct_CountListElements(pFVStateList) failed.");
                ok = 0;
            } else if (n != *count) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_NetworkOperatorList(): pFVStateList list sizes are not identical.");
                ok = 0;
            }
            if (GCFStruct_GetNextFV4Name(msg->root, "name_list", &name) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): GCFStruct_GetNextFV4Name (NameList) failed.");
                ok = 0;
            } else if (GCFStruct_CountListElements(name, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): GCFStruct_CountListElements(pFVNameList) failed.");
                ok = 0;
            } else if (n != *count) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): pFVNameList list sizes are not identical.");
                ok = 0;
            }
            if (GCFStruct_GetNextFV4Name(msg->root, "short_name_list", &shortName) != 0) {
                if (s != 0)
                    CDispatcher_SendInfo2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): GCFStruct_GetNextFV4Name (ShortNameList) failed.");
            } else if (GCFStruct_CountListElements(shortName, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): GCFStruct_CountListElements(pFVShortNameList) failed.");
                ok = 0;
            } else if (n != *count) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): pFVShortNameList list sizes are not identical.");
                ok = 0;
            }
            if (GCFStruct_GetNextFV4Name(msg->root, "code_list", &code) != 0) {
                if (s != 0)
                    CDispatcher_SendInfo2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): GCFStruct_GetNextFV4Name (CodeList) failed.");
            } else if (GCFStruct_CountListElements(code, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): GCFStruct_CountListElements(pFVCodeList) failed.");
                ok = 0;
            } else if (n != *count) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_NetworkOperatorList(): pFVCodeList list sizes are not identical.");
                ok = 0;
            }
            if (ok == 0)
                goto out;
            if (state != 0)
                state = state->value;
            if (name != 0)
                name = name->value;
            if (shortName != 0)
                shortName = shortName->value;
            if (code != 0)
                code = code->value;
            for (i = 0; i < *count; i++) {
                list[i].f0 = RcssEnum_ToValue(Rcss_operStateEnum, state->value);
                if (state != 0)
                    state = state->next;
                StarRec_PAL_strncpy(list[i].name, name->value, 26);
                if (name != 0)
                    name = name->next;
                StarRec_PAL_strncpy(list[i].shortName, shortName->value, 8);
                if (shortName != 0)
                    shortName = shortName->next;
                StarRec_PAL_strncpy(list[i].code, code->value, 7);
                if (code != 0)
                    code = code->next;
            }
        }
        if (ok == 0)
            goto out;
        if (GRemote_onSendResp(s->grc, 0x91, list, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_NetworkOperatorList(): GRemote_onSendResp (GREMOTE_CMD_NetworkOperatorList) failed.");
            ok = 0;
        }
    }
out:
    if (ok != 0)
        return 3;
    return 0;
}
