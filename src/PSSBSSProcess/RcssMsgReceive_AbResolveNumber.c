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

struct RcssAbNumName {
    char number[41];
    char name[41];
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_AbResolveNumber(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810dca8");

int RcssMsgReceive_AbResolveNumber(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct RcssAbNumName *list = 0;
    struct RcssNode *numberL = 0;
    struct RcssNode *nameL = 0;
    int nNumber = 0;
    int nName = 0;
    int ok = 1;
    struct RcssAbNumName *p;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbResolveNumber: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetNextFV4Name(msg->root, "number_list", &numberL) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_AbResolveNumber: GCFStruct_GetNextFV4Name (AB_NUM_LIST) failed.");
            ok = 0;
        } else if (GCFStruct_GetNextFV4Name(msg->root, "name_list", &nameL) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_AbResolveNumber: GCFStruct_GetNextFV4Name (AB_NAME_LIST) failed.");
            ok = 0;
        } else if (GCFStruct_CountListElements(numberL, &nNumber) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_AbResolveNumber: GCFStruct_CountListElements (pFVNumberList) failed.");
            ok = 0;
        } else if (GCFStruct_CountListElements(nameL, &nName) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_AbResolveNumber: GCFStruct_CountListElements (pFVNameList) failed.");
            ok = 0;
        } else if (nNumber != nName) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_AbResolveNumber: pFVNameList list sizes are not identical.");
            ok = 0;
        } else if (nNumber != 0) {
            list = internStarRec_PAL_calloc(nNumber, sizeof(*list));
            if (list == 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbResolveNumber: Can not allocate pNumberNameList");
                ok = 0;
            } else {
                numberL = numberL->value;
                nameL = nameL->value;
                if (numberL != 0) {
                    p = list;
                    do {
                        StarRec_PAL_strncpy(p->number, numberL->value, 40);
                        numberL = numberL->next;
                        StarRec_PAL_strncpy(p->name, nameL->value, 40);
                        nameL = nameL->next;
                        p++;
                    } while (numberL != 0);
                }
            }
        }
        if (ok != 0) {
            if (GRemote_onSendResp(s->grc, 187, list, nNumber) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_AbResolveNumber: GRemote_onSendResp (GREMOTE_CMD_AB_ResolveNumber) failed.");
                ok = 0;
            }
        }
    }
    if (list != 0)
        internStarRec_PAL_free(list);
    if (ok != 0)
        return 3;
    return 0;
}
