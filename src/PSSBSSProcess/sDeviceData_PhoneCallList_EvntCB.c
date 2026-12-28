/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceDataState {
    char pad00[0x10];
    union {
        unsigned int flags;
        struct {
            unsigned int b0 : 1;
            unsigned int suspended : 1;
        } b;
    } u;
};

struct DeviceData {
    void *owner;
    char pad04[12];
    void *gcfMsgMgr;
    char pad14[0x7c - 0x14];
    struct DeviceDataState st;
};

struct GcfNode {
    struct GcfNode *next;
    char pad04[16];
    union {
        const char *s;
        struct GcfNode *first;
        int i;
    } value;
};

struct GcfEvnt {
    char pad0[24];
    struct GcfNode *fields;
};

struct DD_call {
    int state;
    char number[64];
    int type;
    int cause;
};

struct DD_callListData {
    struct DeviceData *m;
    struct DD_call calls[8];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetNextFV4Name(struct GcfNode *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
int PhoneCallstate_fromStr(const char *s, int *out) __asm__("FUN_0808a108");
int PhoneReleasecause_fromStr(const char *s, int *out) __asm__("FUN_0808a124");
void DD_GcfMsgMgr_Event_CallListCB(void *arg, int status) __asm__("FUN_0807e8b4");

int sDeviceData_PhoneCallList_EvntCB(struct DeviceData *m, struct GcfEvnt *pEvntGCFStruct) __asm__("FUN_0808d31c");

int sDeviceData_PhoneCallList_EvntCB(struct DeviceData *m, struct GcfEvnt *pEvntGCFStruct)
{
    int ret = 0;
    struct GcfNode *stateList = 0;
    struct GcfNode *numberList = 0;
    struct GcfNode *typeList = 0;
    struct GcfNode *causeList = 0;
    int count = 0;
    int any = 0;
    struct DD_callListData *data = 0;
    int i;

    if (m == 0)
        ret = 1;
    else if (pEvntGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhoneCallList_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else {
        if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "call_state_list", &stateList) != 0
            || GCFStruct_CountListElements(stateList, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhoneCallList_EvntCB(), function call GCFStruct_GetNextFV4Name(call_state_list) failed.");
        } else if (count != 8) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhoneCallList_EvntCB(), invalid number of [call_state_list] parameter .");
        } else if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "number_list", &numberList) != 0
                   || GCFStruct_CountListElements(numberList, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhoneCallList_EvntCB(), function call GCFStruct_GetNextFV4Name(number_list) failed.");
        } else if (count != 8) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhoneCallList_EvntCB(), invalid number of [number_list] parameter .");
        } else if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "number_type_list", &typeList) != 0
                   || GCFStruct_CountListElements(typeList, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhoneCallList_EvntCB(), function call GCFStruct_GetNextFV4Name(number_type_list) failed.");
        } else if (count != 8) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhoneCallList_EvntCB(), invalid number of [number_type_list] parameter .");
        } else if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "release_cause_list", &causeList) != 0
                   || GCFStruct_CountListElements(causeList, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhoneCallList_EvntCB(), function call GCFStruct_GetNextFV4Name(release_cause_list) failed.");
        } else if (count != 8) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhoneCallList_EvntCB(), invalid number of [release_cause_list] parameter .");
        } else {
            data = internStarRec_PAL_malloc(sizeof(*data));
            if (data == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_PhoneCallList_EvntCB(), function call StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(data, 0, sizeof(*data));
                data->m = m;
                stateList = stateList->value.first;
                numberList = numberList->value.first;
                typeList = typeList->value.first;
                causeList = causeList->value.first;
                for (i = 0; i < 8 && ret == 0; i++) {
                    if (stateList == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_PhoneCallList_EvntCB(), invalid pointer of pFVCallStateList.");
                    } else if (PhoneCallstate_fromStr(stateList->value.s, &data->calls[i].state) == 1) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_PhoneCallList_EvntCB(), function call DD_PhoneCallStateID() failed.");
                    } else if (causeList == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_PhoneCallList_EvntCB(), invalid pointer of pFVReleaseCauseList.");
                    } else if (PhoneReleasecause_fromStr(causeList->value.s, &data->calls[i].cause) == 1) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_PhoneCallList_EvntCB(), function call DD_PhoneReleaseCauseID() failed.");
                    } else if (numberList == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_PhoneCallList_EvntCB(), invalid pointer of pFVNumberList.");
                    } else if (typeList == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sDeviceData_PhoneCallList_EvntCB(), invalid pointer of pFVNumberTypeList.");
                    } else {
                        StarRec_PAL_strncpy(data->calls[i].number, numberList->value.s, 63);
                        data->calls[i].type = typeList->value.i;
                        stateList = stateList->next;
                        causeList = causeList->next;
                        numberList = numberList->next;
                        typeList = typeList->next;
                        if (data->calls[i].state != 0)
                            any = 1;
                    }
                }
            }
        }
        if (any != 0) {
            if (!(m->st.u.flags & 2)) {
                m->st.u.b.suspended = 1;
                CDispatcher_SendInfo2Router(m->owner,
                    "sDeviceData_PhoneCallList_EvntCB(), set Device Data in SUSPENDING mode .");
            }
        } else if (m->st.u.flags & 2) {
            m->st.u.b.suspended = 0;
            CDispatcher_SendInfo2Router(m->owner, "sDeviceData_PhoneCallList_EvntCB(), set Device Data in IDLE mode.");
        }
        if (ret == 0) {
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, data, DD_GcfMsgMgr_Event_CallListCB) != 0) {
                StarRec_PAL_MemFree(data);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_PhoneCallList_EvntCB(), function call GCFMsgMgr_InsertEvent() failed.");
            }
        } else
            StarRec_PAL_MemFree(data);
    }
    return ret;
}
