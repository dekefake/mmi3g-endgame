/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-cse-follow-jumps */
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

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int GRemoteCtrl_KeypadApply(struct GRemoteCtrl *grc) __asm__("FUN_08114a40");
int RcssMsgReceive_CallList(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_08108b54");

const struct RcssEnum Rcss_callTypeEnum[] __asm__("d_083041c8") = {
    { 0, "CALLTYPE_NORMAL" },
    { 1, "CALLTYPE_EMERGENCY" },
    { 2, "" },
    { 0 },
};

const struct RcssEnum Rcss_releaseCauseEnum[] __asm__("d_083041e8") = {
    { 0, "RELEASECAUSE_UNKNOWN" },
    { 1, "RELEASECAUSE_BUSY" },
    { 2, "RELEASECAUSE_NO_CARRIER" },
    { 3, "RELEASECAUSE_NO_DIALTONE" },
    { 4, "RELEASECAUSE_NO_ANSWER" },
    { 8, "" },
    { 0 },
};

const struct RcssEnum Rcss_callStateEnum[] __asm__("d_08304220") = {
    { 0, "CALLSTATE_ACTIVE" },
    { 1, "CALLSTATE_HELD" },
    { 2, "CALLSTATE_DIALLING" },
    { 3, "CALLSTATE_ALERTING" },
    { 4, "CALLSTATE_INCOMING" },
    { 5, "CALLSTATE_WAITING" },
    { 9, "CALLSTATE_CALL_ENDED" },
    { 10, "CALLSTATE_NO_LINE" },
    { 11, "CALLSTATE_SYSTEM_BUSY" },
    { 12, "CALLSTATE_LINE_BUSY" },
    { 13, "CALLSTATE_NUMBER_NOT_ASSIGNED" },
    { 14, "CALLSTATE_NUMBER_NOT_REACHABLE" },
    { 15, "CALLSTATE_NETWORK_FAILURE" },
    { 16, "CALLSTATE_CALL_BARRING_ACTIVE" },
    { 17, "CALLSTATE_USER_NOT_RESPONDING" },
    { 18, "CALLSTATE_CALL_REJECTED" },
    { 19, "CALLSTATE_NUMBER_CHANGED" },
    { 20, "CALLSTATE_NUMBER_INVALID_INCOMPLETE" },
    { 21, "CALLSTATE_SERVICE_NOT_AVAILABLE" },
    { 22, "CALLSTATE_NO_INFO_AVAILABLE" },
    { 0 },
};

int RcssMsgReceive_CallList(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    int ok = 1;
    struct RcssNode *idL = 0;
    struct RcssNode *stateL = 0;
    struct RcssNode *typeL = 0;
    struct RcssNode *numberL = 0;
    struct RcssNode *numTypeL = 0;
    struct RcssNode *nameL = 0;
    struct RcssNode *confL = 0;
    struct RcssNode *causeL = 0;
    struct RcssNode *durL = 0;
    int n = 0;
    int m = 0;
    unsigned int old;
    int i;
    unsigned int k;

    if (s == 0) {
        ok = 0;
    } else {
        old = s->grc->data.fd44;
        {
            register unsigned int z __asm__("r2") = 0;
            s->grc->data.fd40 = z;
        }
        if (msg == 0) {
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_CallList(): invalid message.");
            ok = 0;
        } else {
        if (GCFStruct_GetNextFV4Name(msg->root, "call_id_list", &idL) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_CallList(): GCFStruct_GetNextFV4Name (call_id_list) failed.");
            ok = 0;
        } else if (GCFStruct_GetNextFV4Name(msg->root, "call_state_list", &stateL) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_CallList(): GCFStruct_GetNextFV4Name (call_state_list) failed.");
            ok = 0;
        } else {
            if (GCFStruct_GetNextFV4Name(msg->root, "call_type_list", &typeL) != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_CallList(): GCFStruct_GetNextFV4Name (call_type_list) failed.");
            if (GCFStruct_GetNextFV4Name(msg->root, "number_list", &numberL) != 0) {
                void *owner = s->owner;
                register int z __asm__("r6");
                __asm__ volatile ("" : : "r" (z));
                CDispatcher_SendError2Router(owner,
                    "RcssMsgReceive_CallList(): GCFStruct_GetNextFV4Name (number_list) failed.");
                ok = 0;
            } else {
                if (GCFStruct_GetNextFV4Name(msg->root, "number_type_list", &numTypeL) != 0)
                    CDispatcher_SendInfo2Router(s->owner,
                        "RcssMsgReceive_CallList(): GCFStruct_GetNextFV4Name (number_type_list) failed.");
                if (GCFStruct_GetNextFV4Name(msg->root, "name_list", &nameL) != 0 && s != 0)
                    CDispatcher_SendInfo2Router(s->owner,
                        "RcssMsgReceive_CallList(): GCFStruct_GetNextFV4Name (name_list) failed.");
                if (GCFStruct_GetNextFV4Name(msg->root, "conference_list", &confL) != 0 && s != 0)
                    CDispatcher_SendInfo2Router(s->owner,
                        "RcssMsgReceive_CallList(): GCFStruct_GetNextFV4Name (conference_list) failed.");
                GCFStruct_GetNextFV4Name(msg->root, "release_cause_list", &causeL);
                if (GCFStruct_GetNextFV4Name(msg->root, "duration_list", &durL) != 0 && s != 0)
                    CDispatcher_SendInfo2Router(s->owner,
                        "RcssMsgReceive_CallList(): GCFStruct_GetNextFV4Name (duration list) failed.");
                if (idL != 0 && GCFStruct_CountListElements(idL, &n) != 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVCallIDList) failed.");
                    ok = 0;
                    goto end;
                }
                if (stateL != 0) {
                    if (GCFStruct_CountListElements(stateL, &m) != 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVCallStateList) failed.");
                        ok = 0;
                        goto end;
                    } else if (n != m) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): pFVCallStateList list sizes are not identical.");
                        ok = 0;
                        goto end;
                    }
                }
                if (typeL != 0) {
                    if (GCFStruct_CountListElements(typeL, &m) != 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVCallTypeList) failed.");
                        ok = 0;
                        goto end;
                    } else if (n != m) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): pFVCallTypeList list sizes are not identical.");
                        ok = 0;
                        goto end;
                    }
                }
                if (numberL != 0) {
                    if (GCFStruct_CountListElements(numberL, &m) != 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVNumberList) failed.");
                        ok = 0;
                        goto end;
                    } else if (n != m) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): pFVNumberList list sizes are not identical.");
                        ok = 0;
                        goto end;
                    }
                }
                if (numTypeL != 0) {
                    if (GCFStruct_CountListElements(numTypeL, &m) != 0) {
                        if (s != 0)
                            CDispatcher_SendInfo2Router(s->owner,
                                "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVNumberTypeList) failed.");
                    } else if (n != m) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): pFVNumberTypeList list sizes are not identical.");
                        ok = 0;
                        goto end;
                    }
                }
                if (nameL != 0) {
                    if (GCFStruct_CountListElements(nameL, &m) != 0) {
                        if (s != 0)
                            CDispatcher_SendInfo2Router(s->owner,
                                "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVNameList) failed.");
                    } else if (n != m) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): pFVNameList list sizes are not identical.");
                        ok = 0;
                        goto end;
                    }
                }
                if (confL != 0) {
                    if (GCFStruct_CountListElements(confL, &m) != 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVConferenceList) failed.");
                        ok = 0;
                        goto end;
                    } else if (n != m) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): pFVConferenceList list sizes are not identical.");
                        ok = 0;
                        goto end;
                    }
                }
                if (causeL != 0) {
                    if (GCFStruct_CountListElements(causeL, &m) != 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVReleaseCauseList) failed.");
                        ok = 0;
                        goto end;
                    } else if (n != m) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): pFVReleaseCauseList list sizes are not identical.");
                        ok = 0;
                        goto end;
                    }
                }
                if (durL != 0) {
                    if (GCFStruct_CountListElements(durL, &m) != 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): GCFStruct_CountListElements(pFVDurationList) failed.");
                        ok = 0;
                        goto end;
                    } else if (n != m) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_CallList(): pFVDurationList list sizes are not identical.");
                        ok = 0;
                        goto end;
                    }
                }
                {
                    StarRec_PAL_memset(s->grc->data.call, 0, sizeof s->grc->data.call);
                    s->grc->data.fd44 = 0;
                    if (n != 0) {
                        idL = idL->value;
                        stateL = stateL->value;
                        if (typeL != 0)
                            typeL = typeL->value;
                        if (numberL != 0)
                            numberL = numberL->value;
                        if (numTypeL != 0)
                            numTypeL = numTypeL->value;
                        if (nameL != 0)
                            nameL = nameL->value;
                        if (confL != 0)
                            confL = confL->value;
                        if (causeL != 0)
                            causeL = causeL->value;
                        if (durL != 0)
                            durL = durL->value;
                        while (idL != 0) {
                            i = (int)idL->value - 1;
                            if ((unsigned int)i > 6) {
                                if (s != 0)
                                    CDispatcher_SendError2Router(s->owner,
                                        "RcssMsgReceive_CallList(): CallId out of range!");
                                ok = 0;
                                break;
                            }
                            s->grc->data.call[i].state = RcssEnum_ToValue(Rcss_callStateEnum, stateL->value);
                            s->grc->data.fd44 |= 1 << s->grc->data.call[i].state;
                            if (typeL != 0)
                                s->grc->data.call[i].callType = RcssEnum_ToValue(Rcss_callTypeEnum, typeL->value);
                            if (numberL != 0)
                                StarRec_PAL_strncpy(s->grc->data.call[i].number, numberL->value, 0xa0);
                            if (numTypeL != 0)
                                s->grc->data.call[i].type = (int)numTypeL->value;
                            if (nameL != 0)
                                StarRec_PAL_strncpy(s->grc->data.call[i].name, nameL->value, 0xa0);
                            if (confL != 0)
                                s->grc->data.call[i].mpty = (int)confL->value;
                            if (causeL != 0)
                                s->grc->data.call[i].cause = RcssEnum_ToValue(Rcss_releaseCauseEnum, causeL->value);
                            if (durL != 0)
                                s->grc->data.call[i].prio = (int)durL->value;
                            s->grc->data.call[i].used = 1;
                            idL = idL->next;
                            stateL = stateL->next;
                            if (typeL != 0)
                                typeL = typeL->next;
                            if (numberL != 0)
                                numberL = numberL->next;
                            if (numTypeL != 0)
                                numTypeL = numTypeL->next;
                            if (nameL != 0)
                                nameL = nameL->next;
                            if (confL != 0)
                                confL = confL->next;
                            if (causeL != 0)
                                causeL = causeL->next;
                            if (durL != 0)
                                durL = durL->next;
                        }
                    }
                }
            }
        }
end:
    if (ok != 0) {
        if ((s->grc->data.fd44 & 0x10) != 0 && (s->grc->data.fd44 & 0x2f) != 0) {
            for (k = 0; k < 7; k++) {
                if (s->grc->data.call[k].used != 0 && s->grc->data.call[k].state == 4)
                    s->grc->data.call[k].state = 5;
            }
            s->grc->data.fd44 = (s->grc->data.fd44 & ~0x10) | 0x20;
        }
        s->grc->data.fd40 = 1;
        if ((s->grc->data.fd44 & 0x10) != 0 && (old & 0x10) == 0
            && GRemote_onSendResp(s->grc, 0x9b, 0, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallList(): GRemote_onSendResp (GREMOTE_CMD_Ring) failed.");
            ok = 0;
        }
        if (GRemote_onSendResp(s->grc, 101, 0, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_CallList: GRemote_onSendResp (GREMOTE_CMD_CallList) failed.");
            ok = 0;
        }
        if (GRemoteCtrl_KeypadApply(s->grc) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_CallList(): processHspKeys failed.");
            ok = 0;
        }
    }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
