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
    int type;
    char pad[0x14];
    struct RcssNode *root;
};

struct RcssCallForward {
    int state;
    int reason;
    int cls;
    char number[164];
    int type;
    int time;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_CallForward(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810b0f0");

const struct RcssEnum Rcss_cfReasonEnum[] __asm__("d_083040f0") = {
    { 0, "UNCONDITIONAL" },
    { 1, "BUSY" },
    { 2, "NO_REPLY" },
    { 3, "NOT_REACHABLE" },
    { 4, "ALL" },
    { 5, "ALL_CONDITIONAL" },
    { 0 },
};

int RcssMsgReceive_CallForward(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct RcssCallForward e;
    struct RcssNode *stateL = 0;
    struct RcssNode *reasonL = 0;
    struct RcssNode *classL = 0;
    struct RcssNode *numberL = 0;
    struct RcssNode *typeL = 0;
    struct RcssNode *timeL = 0;
    int nState = 0;
    int n = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_CallForward(): invalid message.");
        ok = 0;
    }
    if (ok != 0) {
        if (GCFStruct_GetNextFV4Name(msg->root, "state_list", &stateL) != 0) {
            if (msg->type == 4) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): GCFStruct_GetNextFV4Name (CALLFORWARD_REASON_LIST) failed.");
                ok = 0;
            } else {
                if (s != 0)
                    CDispatcher_SendInfo2Router(s->owner,
                        "RcssMsgReceive_CallForward(): Assuming to be an empty response.");
                return 3;
            }
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "class_list", &classL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_CallForward(): GCFStruct_GetNextFV4Name (CALL_SS_CLASS_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "number_list", &numberL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_CallForward(): GCFStruct_GetNextFV4Name (CALLFORWARD_NUMBER_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "type_list", &typeL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_CallForward(): GCFStruct_GetNextFV4Name (CALLFORWARD_TYPE_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "time_list", &timeL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_CallForward(): GCFStruct_GetNextFV4Name (CALLFORWARD_TIME_LIST) failed.");
        }
    }
    if (ok != 0) {
        if (GCFStruct_CountListElements(stateL, &nState) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallForward(): GCFStruct_CountListElements(pStateList) failed.");
            ok = 0;
        }
        if (reasonL != 0) {
            if (GCFStruct_CountListElements(reasonL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): GCFStruct_CountListElements(pReasonList) failed.");
                ok = 0;
            } else if (nState != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): List sizes are not identical --> pReasonList.");
                ok = 0;
            }
        }
        if (classL != 0) {
            if (GCFStruct_CountListElements(classL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): GCFStruct_CountListElements(pClassList) failed.");
                ok = 0;
            } else if (nState != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): List sizes are not identical --> pClassList.");
                ok = 0;
            }
        }
        if (numberL != 0) {
            if (GCFStruct_CountListElements(numberL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): GCFStruct_CountListElements(pNumberList) failed.");
                ok = 0;
            } else if (nState != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): List sizes are not identical --> pNumberList.");
                ok = 0;
            }
        }
        if (typeL != 0) {
            if (GCFStruct_CountListElements(typeL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): GCFStruct_CountListElements(pTypeList) failed.");
                ok = 0;
            } else if (nState != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): List sizes are not identical --> pTypeList.");
                ok = 0;
            }
        }
        if (timeL != 0) {
            if (GCFStruct_CountListElements(timeL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): GCFStruct_CountListElements(pTimeList) failed.");
                ok = 0;
            } else if (nState != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): List sizes are not identical --> pTimeList.");
                ok = 0;
            }
        }
        if (ok == 0)
            return 0;
        stateL = stateL->value;
        if (reasonL != 0)
            reasonL = reasonL->value;
        if (classL != 0)
            classL = classL->value;
        if (numberL != 0)
            numberL = numberL->value;
        if (typeL != 0)
            typeL = typeL->value;
        if (timeL != 0)
            timeL = timeL->value;
        while (stateL != 0) {
            StarRec_PAL_memset(&e, 0, sizeof(e));
            if (stateL != 0) {
                e.state = (int)stateL->value;
                stateL = stateL->next;
            }
            if (reasonL != 0) {
                e.reason = RcssEnum_ToValue(Rcss_cfReasonEnum, reasonL->value);
                reasonL = reasonL->next;
            }
            if (classL != 0) {
                e.cls = (int)classL->value;
                classL = classL->next;
            }
            if (numberL != 0) {
                StarRec_PAL_strcpy(e.number, numberL->value);
                numberL = numberL->next;
            }
            if (typeL != 0) {
                e.type = (int)typeL->value;
                typeL = typeL->next;
            }
            if (timeL != 0) {
                e.time = (int)timeL->value;
                timeL = timeL->next;
            }
            if (GRemote_onSendResp(s->grc, 0x95, &e, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallForward(): GRemote_onSendResp (GREMOTE_CMD_CallForwardResponse) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
