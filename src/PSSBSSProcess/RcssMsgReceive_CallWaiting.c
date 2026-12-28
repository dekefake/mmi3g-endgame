/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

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

struct RcssCallWaiting {
    int state;
    int cls;
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_CallWaiting(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810b514");

int RcssMsgReceive_CallWaiting(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct RcssNode *stateL = 0;
    struct RcssNode *classL = 0;
    int nState = 0;
    int n = 0;
    struct RcssCallWaiting e;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_CallWaiting(): invalid message.");
        ok = 0;
    }
    if (ok != 0) {
        if (GCFStruct_GetNextFV4Name(msg->root, "state_list", &stateL) != 0) {
            if (msg->type == 2)
                return 3;
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallWaiting(): GCFStruct_GetNextFV4Name(CALL_SS_STATE_LIST) failed.");
            ok = 0;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "class_list", &classL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallWaiting(): GCFStruct_GetNextFV4Name (CALL_SS_CLASS_LIST) failed.");
            ok = 0;
        }
        if (ok == 0)
            return 0;
        if (GCFStruct_CountListElements(stateL, &nState) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallWaiting(): GCFStruct_CountListElements(pStateList) failed.");
            ok = 0;
        }
        if (classL != 0) {
            if (GCFStruct_CountListElements(classL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallWaiting(): GCFStruct_CountListElements(pClassList) failed.");
                ok = 0;
            } else if (nState != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallWaiting(): List sizes are not identical --> pClassList.");
                ok = 0;
            }
        }
        if (ok == 0)
            return 0;
        stateL = stateL->value;
        classL = classL->value;
        while (stateL != 0) {
            StarRec_PAL_memset(&e, 0, sizeof(e));
            if (stateL != 0) {
                e.state = (int)stateL->value;
                stateL = stateL->next;
            }
            if (classL != 0) {
                e.cls = (int)classL->value;
                classL = classL->next;
            }
            if (msg->type == 2) {
                if (GRemote_onSendResp(s->grc, 0x89, &e, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_CallWaiting(): GRemote_onSendResp (GREMOTE_CMD_CallWaitingResponse) failed.");
                    ok = 0;
                }
            } else if (GRemote_onSendResp(s->grc, 0x88, &e, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_CallWaiting(): GRemote_onSendResp (GREMOTE_CMD_CallWaitingState) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
