/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x1d0 - 0x04];
    int suspended;
};

struct GcfNode {
    struct GcfNode *next;
    char pad04[16];
    union {
        const char *s;
        struct GcfNode *first;
    } value;
};

struct SMS_gcf {
    char pad00[24];
    struct GcfNode *fields;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetNextFV4Name(struct GcfNode *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int PhoneCallstate_fromStr(const char *s, int *out) __asm__("FUN_08097bb4");

int sSMS_PhoneCallList_EvntCB(struct SMS *m, struct SMS_gcf *pEvntGCFStruct) __asm__("FUN_0809abc8");

int sSMS_PhoneCallList_EvntCB(struct SMS *m, struct SMS_gcf *pEvntGCFStruct)
{
    int ret = 0;
    struct GcfNode *node = 0;
    int count = 0;
    int active;
    int any = 0;
    int i;

    if (m == 0)
        ret = 1;
    else if (pEvntGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneCallList_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else {
        if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "call_state_list", &node) != 0
            || GCFStruct_CountListElements(node, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_PhoneCallList_EvntCB(), function call GCFStruct_GetNextFV4Name(call_state_list) failed.");
        } else {
            node = node->value.first;
            for (i = 0; i < count && ret == 0; i++) {
                active = 0;
                if (node == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sSMS_PhoneCallList_EvntCB(), invalid pointer of pFVCallStateList.");
                } else if (PhoneCallstate_fromStr(node->value.s, &active) == 1) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sSMS_PhoneCallList_EvntCB(), function call SMS_PhoneCallStateID() failed.");
                } else {
                    node = node->next;
                    if (active != 0)
                        any = 1;
                }
            }
        }
        if (any != 0) {
            if (m->suspended == 0) {
                m->suspended = 1;
                CDispatcher_SendInfo2Router(m->owner, "sSMS_PhoneCallList_EvntCB(), set SMS in SUSPENDING mode .");
            }
        } else if (m->suspended == 1) {
            m->suspended = 0;
            CDispatcher_SendInfo2Router(m->owner, "sSMS_PhoneCallList_EvntCB(), set SMS in IDLE mode.");
        }
    }
    return ret;
}
