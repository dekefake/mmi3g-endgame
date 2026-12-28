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
int RcssMsgReceive_SmsReadDetails(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810a964");

int RcssMsgReceive_SmsReadDetails(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct RcssNode *pdu = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SmsReadDetails: Invalid message.");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    if (GCFStruct_GetNextFV4Name(msg->root, "pdu_list", &pdu) == 0) {
        struct RcssSms *list = 0;
        int n = RcssMsgReceive_GetPduSmsFromGcf(s, msg, &list);
        unsigned int i;

        if (n != 0 && list != 0) {
            for (i = 0; i < n; i++) {
                if (GRemote_onSendResp(s->grc, 0xb4, &list[i], 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_SmsReadDetails: GRemote_onSendResp (GREMOTE_CMD_SmsReadNewPdu) failed!");
                    ok = 0;
                    break;
                }
            }
            internStarRec_PAL_free(list);
        }
    } else {
        struct RcssTextSms *list = 0;
        int n = RcssMsgReceive_GetTextSmsFromGcf(s, msg, &list);
        unsigned int i;

        if (n == 0 || list == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SmsReadDetails: Don't receive a SMS!");
            ok = 0;
        } else {
            for (i = 0; i < n; i++) {
                if (GRemote_onSendResp(s->grc, 0xb0, &list[i], 0) == 0) {
                    if (s != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "RcssMsgReceive_SmsReadDetails: GRemote_onSendResp (GREMOTE_CMD_SmsReadNewText) failed!");
                    ok = 0;
                    break;
                }
            }
            internStarRec_PAL_free(list);
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
