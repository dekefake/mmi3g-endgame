/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssNode;
struct RcssSms;
struct RcssTextSms;

struct RcssMsgIn {
    int type;
    char pad[0x14];
    struct RcssNode *root;
};

struct RcssSms {
    int storage;
    int index;
    int status;
    char name[41];
    char pdu[363];
    int smsId;
    int part;
    int total;
};

struct RcssTextSms {
    int storage;
    int index;
    int status;
    char smsc[20];
    char name[41];
    char number[41];
    char timestamp[54];
    int zone;
    int f172;
    void *text;
};

void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int RcssMsgReceive_GetPduSmsFromGcf(struct RcssSrv *s, struct RcssMsgIn *msg, struct RcssSms **out) __asm__("FUN_08109b58");
int RcssMsgReceive_GetTextSmsFromGcf(struct RcssSrv *s, struct RcssMsgIn *msg, struct RcssTextSms **out) __asm__("FUN_08109fd8");
int RcssMsgReceive_SmsGetDetails(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810a518");

int RcssMsgReceive_SmsGetDetails(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct RcssNode *pdu = 0;
    int ok = 1;
    unsigned int i;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SmsGetDetails: Invalid message.");
        ok = 0;
    }
    if (ok != 0) {
        if (GCFStruct_GetNextFV4Name(msg->root, "pdu_list", &pdu) == 0) {
            struct RcssSms *list = 0;
            int n = RcssMsgReceive_GetPduSmsFromGcf(s, msg, &list);

            if (n == 0 || list == 0) {
                if (msg->type != 4) {
                    if (s != 0)
                        CDispatcher_SendInfo2Router(s->owner, "RcssMsgReceive_SmsGetDetails: No SMS received!");
                } else if (GRemote_onSendResp(s->grc, 0xa7, 0, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsNewNotify) failed!");
                    ok = 0;
                }
            } else {
                if (msg->type == 4) {
                    i = 0;
                    if (GRemote_onSendResp(s->grc, 0xa7, &n, 0) == 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsNewNotify) failed!");
                        ok = 0;
                    } else {
                        for (; i < n; i++) {
                            if (list[i].smsId == 0 && list[i].part == 1 && list[i].total == 1) {
                                if (GRemote_onSendResp(s->grc, 0xae, &list[i], i) == 0) {
                                    if (s != 0)
                                        CDispatcher_SendInfo2Router(s->owner,
                                            "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsPushPdu) failed!");
                                    break;
                                }
                            } else if (GRemote_onSendResp(s->grc, 0xaf, &list[i], i) == 0) {
                                if (s != 0)
                                    CDispatcher_SendInfo2Router(s->owner,
                                        "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsPushPduOfConcatenatedSMS) failed!");
                                break;
                            }
                        }
                    }
                } else {
                    for (i = 0; i < n; i++) {
                        if (GRemote_onSendResp(s->grc, 0xab, &list[i], 0) == 0) {
                            if (s != 0)
                                CDispatcher_SendError2Router(s->owner,
                                    "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsGetNewPdu) failed!");
                            ok = 0;
                            break;
                        }
                    }
                }
                internStarRec_PAL_free(list);
            }
        } else {
            struct RcssTextSms *list = 0;
            int n = RcssMsgReceive_GetTextSmsFromGcf(s, msg, &list);

            if (n == 0 || list == 0) {
                if (msg->type != 4) {
                    if (s != 0)
                        CDispatcher_SendInfo2Router(s->owner, "RcssMsgReceive_SmsGetDetails: No SMS received!");
                } else if (GRemote_onSendResp(s->grc, 0xa7, 0, 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsNewNotify) failed!");
                    ok = 0;
                }
            } else {
                if (msg->type == 4) {
                    i = 0;
                    if (GRemote_onSendResp(s->grc, 0xa7, &n, 0) == 0) {
                        if (s != 0)
                            CDispatcher_SendError2Router(s->owner,
                                "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsNewNotify) failed!");
                        ok = 0;
                    } else {
                        for (; i < n; i++) {
                            if (GRemote_onSendResp(s->grc, 0xaa, &list[i], i) == 0) {
                                if (s != 0)
                                    CDispatcher_SendInfo2Router(s->owner,
                                        "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsPushText) failed!");
                                break;
                            }
                        }
                    }
                } else {
                    for (i = 0; i < n; i++) {
                        if (GRemote_onSendResp(s->grc, 0xa8, &list[i], 0) == 0) {
                            if (s != 0)
                                CDispatcher_SendError2Router(s->owner,
                                    "RcssMsgReceive_SmsGetDetails: GRemote_onSendResp (GREMOTE_CMD_SmsGetNewText) failed!");
                            ok = 0;
                            break;
                        }
                    }
                }
                internStarRec_PAL_free(list);
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
