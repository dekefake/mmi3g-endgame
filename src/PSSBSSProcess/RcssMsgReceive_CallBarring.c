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

struct RcssCallBarring {
    int state;
    int type;
    int cls;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_CallBarring(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810ae78");

const struct RcssEnum Rcss_cbStateEnum[] __asm__("d_08304128") = {
    { 0, "UNLOCK" },
    { 1, "LOCK" },
    { 2, "QUERY_STATUS" },
    { 0 },
};

const struct RcssEnum Rcss_cbTypeEnum[] __asm__("d_08304148") = {
    { 0, "BAR_CALLS_OUT" },
    { 1, "BAR_CALLS_OUT_INT" },
    { 2, "BAR_CALLS_OUT_INT_EXPT_HOME" },
    { 3, "BAR_CALLS_IN_INT" },
    { 4, "BAR_CALLS_IN_ROAMING" },
    { 5, "BAR_SERVICES_ALL" },
    { 6, "BAR_SERVICES_OUT" },
    { 7, "BAR_SERVICES_IN" },
    { 8, "BAR_SIM_PIN" },
    { 0 },
};

int RcssMsgReceive_CallBarring(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct RcssCallBarring e;
    struct RcssNode *typeL = 0;
    struct RcssNode *stateL = 0;
    struct RcssNode *classL = 0;
    int nState = 0;
    int n = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_CallBarring(): invalid message.");
        ok = 0;
    }
    if (ok != 0) {
        if (GCFStruct_GetNextFV4Name(msg->root, "state_list", &stateL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallBarring(): GCFStruct_GetNextFV4Name (CALLBARRING_STATE_LIST) failed.");
            ok = 0;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "class_list", &classL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallBarring(): GCFStruct_GetNextFV4Name (CALL_SS_CLASS_LIST) failed.");
            ok = 0;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "type_list", &typeL) != 0) {
            if (msg->type == 4) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallBarring(): GCFStruct_GetNextFV4Name (CALLBARRING_TYPE_LIST) failed.");
                ok = 0;
            }
        } else if (msg->type != 4) {
            typeL = 0;
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_CallBarring(): CALLBARRING_TYPE_LIST not expected.");
        }
    }
    if (ok != 0) {
        if (GCFStruct_CountListElements(stateL, &nState) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallBarring(): GCFStruct_CountListElements(pStateList) failed.");
            ok = 0;
        }
        if (GCFStruct_CountListElements(classL, &n) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallBarring(): GCFStruct_CountListElements(pClassList) failed.");
            ok = 0;
        } else if (nState != n) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallBarring(): List sizes are not identical --> pClassList.");
            ok = 0;
        }
        if (typeL != 0) {
            if (GCFStruct_CountListElements(typeL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallBarring(): GCFStruct_CountListElements(pTypeList) failed.");
                ok = 0;
            } else if (nState != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallBarring(): List sizes are not identical --> pTypeList.");
                ok = 0;
            }
        }
        if (ok == 0)
            return 0;
        stateL = stateL->value;
        classL = classL->value;
        if (typeL != 0)
            typeL = typeL->value;
        while (stateL != 0) {
            e.state = 0;
            e.cls = 0;
            e.type = 0;
            if (stateL != 0) {
                e.state = (unsigned char)RcssEnum_ToValue(Rcss_cbStateEnum, stateL->value);
                stateL = stateL->next;
            }
            if (classL != 0) {
                e.cls = (int)classL->value;
                classL = classL->next;
            }
            if (typeL != 0) {
                e.type = (unsigned char)RcssEnum_ToValue(Rcss_cbTypeEnum, typeL->value);
                typeL = typeL->next;
            }
            if (msg->type == 4) {
                if (GRemote_onSendResp(s->grc, 0x92, &e, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_CallBarring(): GRemote_onSendResp (GREMOTE_CMD_CallBarringState) failed.");
                    ok = 0;
                }
            } else if (GRemote_onSendResp(s->grc, 0x93, &e, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallBarring(): GRemote_onSendResp (GREMOTE_CMD_CallBarringResponse) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
