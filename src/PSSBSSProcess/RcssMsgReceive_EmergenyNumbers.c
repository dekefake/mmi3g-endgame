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

struct RcssEmergencyNumber {
    char number[41];
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_EmergenyNumbers(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810e25c");

int RcssMsgReceive_EmergenyNumbers(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct RcssNode *numberL = 0;
    int n = 0;
    int ok = 1;
    struct RcssEmergencyNumber *list;
    struct RcssEmergencyNumber *p;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_EmergenyNumbers: Invalid message.");
        ok = 0;
    } else if (GCFStruct_GetNextFV4Name(msg->root, "number_list", &numberL) != 0) {
        CDispatcher_SendError2Router(s->owner,
            "RcssMsgReceive_EmergenyNumbers: GCFStruct_GetNextFV4Name (EMERGENCYNUMBERS_LIST) failed.");
        ok = 0;
    } else if (GCFStruct_CountListElements(numberL, &n) != 0) {
        CDispatcher_SendError2Router(s->owner,
            "RcssMsgReceive_EmergenyNumbers: GCFStruct_CountListElements(pFVNumberList) failed.");
        ok = 0;
    } else if (n != 0) {
        list = internStarRec_PAL_calloc(n, sizeof(*list));
        if (list == 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_EmergenyNumbers: Can not allocate pNumList");
        } else {
            StarRec_PAL_memset(list, 0, n * sizeof(*list));
            numberL = numberL->value;
            if (numberL != 0) {
                p = list;
                do {
                    StarRec_PAL_strncpy(p->number, numberL->value, 40);
                    p++;
                    numberL = numberL->next;
                } while (numberL != 0);
            }
        }
        if (GRemote_onSendResp(s->grc, 119, list, n) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_EmergenyNumbers: GRemote_onSendResp (GREMOTE_CMD_EmergenyNumbers) failed.");
            ok = 0;
        }
        internStarRec_PAL_free(list);
    }
    if (ok != 0)
        return 3;
    return 0;
}
