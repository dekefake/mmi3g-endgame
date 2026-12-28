/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x8c - 0x04];
    unsigned int entriesEnabled : 1;
    unsigned int flagsRest : 31;
    char pad90[0xec - 0x90];
    int msgQueue;
};

struct DD_pbEntryMsg {
    int type;
    int index;
    char name[64];
    char number[64];
    int category;
    char pad8c[0xd4 - 0x8c];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int MsgQueue_TrySendMsg(int q, void *msg, int flags) __asm__("MsgQueue_TrySendMsg");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int DD_CategoryID(const char *s, int *out) __asm__("FUN_08089b1c");

int sDeviceData_PhonePhonebookEntry_EvntCB(struct DD *m, void *pEvntGCFStruct) __asm__("FUN_0808b930");

int sDeviceData_PhonePhonebookEntry_EvntCB(struct DD *m, void *pEvntGCFStruct)
{
    int ret = 0;
    char *name = 0;
    char *number = 0;
    const char *category = 0;
    int *index = 0;
    int *numberType = 0;
    struct DD_pbEntryMsg *msg = 0;

    if (m == 0)
        ret = 1;
    else if (pEvntGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhonePhonebookEntry_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (DeviceData_GetControlMode(m) != 2)
        CDispatcher_SendInfo2Router(m->owner, "sDeviceData_PhonePhonebookEntry_EvntCB(), ignore phone book entry.");
    else if (m->entriesEnabled == 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhonePhonebookEntry_EvntCB(), download of phone book entries not enabled.");
    else if (GCFStruct_GetInteger(pEvntGCFStruct, "index", &index) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhonePhonebookEntry_EvntCB(), function call GCFStruct_GetInteger(index) failed.");
    else if (GCFStruct_GetIdentifier(pEvntGCFStruct, "category", &category) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhonePhonebookEntry_EvntCB(), function call GCFStruct_GetIdentifier(category) failed.");
    else if (GCFStruct_GetString(pEvntGCFStruct, "name", &name) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhonePhonebookEntry_EvntCB(), function GCFStruct_GetString() failed for parameter name.");
    else if (GCFStruct_GetString(pEvntGCFStruct, "number", &number) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhonePhonebookEntry_EvntCB(), function call GCFStruct_GetString(number) failed.");
    else if (GCFStruct_GetInteger(pEvntGCFStruct, "number_type", &numberType) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhonePhonebookEntry_EvntCB(), function call GCFStruct_GetString(number_type) failed.");
    else if ((msg = internStarRec_PAL_malloc(sizeof(*msg))) == 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_PhonePhonebookEntry_EvntCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(msg, 0, sizeof(*msg));
        msg->type = 0;
        if (DD_CategoryID(category, &msg->category) == 1)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_PhonePhonebookEntry_EvntCB(), function call DD_CategoryID() failed.");
        else {
            msg->index = *index;
            StarRec_PAL_strncpy(msg->name, name, 63);
            StarRec_PAL_strncpy(msg->number, number, 63);
            if (MsgQueue_TrySendMsg(m->msgQueue, msg, 0) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_PhonePhonebookEntry_EvntCB(), function call MsgQueue_TrySendMsg(DD_MSGQ_TYPE_PN_PB_ENTRY) failed.");
            else
                msg = 0;
        }
    }
    if (msg != 0)
        internStarRec_PAL_free(msg);
    return ret;
}
