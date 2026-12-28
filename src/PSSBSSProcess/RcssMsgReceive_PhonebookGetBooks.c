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

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_PhonebookGetBooks(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_0810b6e4");

const struct RcssEnum Rcss_pbTypeEnum[] __asm__("d_08304050") = {
    { 0, "PB_TYPE_LD" },
    { 1, "PB_TYPE_RC" },
    { 2, "PB_TYPE_MC" },
    { 3, "PB_TYPE_MT" },
    { 4, "PB_TYPE_SM" },
    { 5, "PB_TYPE_ME" },
    { 6, "PB_TYPE_DC" },
    { 7, "PB_TYPE_AC" },
    { 8, "PB_TYPE_VC" },
    { 9, "PB_TYPE_LDME" },
    { 10, "PB_TYPE_MCME" },
    { 11, "PB_TYPE_RCME" },
    { 12, "PB_TYPE_MU" },
    { 0 },
};

int RcssMsgReceive_PhonebookGetBooks(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    struct RcssNode *pb = 0;
    int count = 0;
    int ok = 1;
    int *list = 0;
    int *p;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_PhonebookGetBooks(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetNextFV4Name(msg->root, "phonebook_list", &pb) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PhonebookGetBooks(): GCFStruct_GetNextFV4Name (PB_LIST) failed.");
            ok = 0;
        } else if (GCFStruct_CountListElements(pb, &count) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PhonebookGetBooks(): GCFStruct_CountListElements(pFVPbList) failed.");
            ok = 0;
        } else if ((list = internStarRec_PAL_calloc(count, sizeof(int))) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PhonebookGetBooks(): StarRec_PAL_calloc (PbTypeList) failed.");
            ok = 0;
        } else {
            p = list;
            for (pb = pb->value; pb != 0; pb = pb->next)
                *p++ = RcssEnum_ToValue(Rcss_pbTypeEnum, pb->value);
        }
        if (ok != 0) {
            if (GRemote_onSendResp(s->grc, 126, list, count) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_PhonebookGetBooks(): GRemote_onSendResp (GREMOTE_CMD_PbkStorageSupport) failed.");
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
