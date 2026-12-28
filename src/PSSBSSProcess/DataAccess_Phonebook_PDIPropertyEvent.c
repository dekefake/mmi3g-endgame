/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_pbEntry {
    int state;
    int count;
};

struct DataAccess {
    void *owner;
    char pad04[56 - 4];
    void *eventDest;
    char pad3c[100 - 60];
    unsigned char keyEnabled[160 - 100];
    void *eventMgr;
    char pada4[0x2b4 - 0xa4];
    struct DA_pbEntry *pbEntry;
};

struct DA_vcardItem {
    unsigned char valid;
    char pad[88 - 1];
};

struct DA_vcardContainer {
    int state;
    int pad4;
    char firstName[65];
    char lastName[65];
    char fullName[0x81];
    char pad10b[0x210 - 0x10b];
    int count;
    struct DA_vcardItem items[1];
};

struct DA_pbEntryEvt {
    struct DataAccess *m;
    struct DA_vcardContainer *vc;
    int index;
    const char *typeStr;
    const char *keyStr;
    unsigned long type;
    unsigned int key;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
char *StarRec_PAL_strncat(char *dst, const char *src, int n) __asm__("StarRec_PAL_strncat");
int VCardToken_toStr(int v, const char **out) __asm__("FUN_080626fc");
int VCardProperty_toStr(int v, const char **out) __asm__("FUN_08062718");
int sPDIPropertyEventComposeFunc2(void *gcf, void *data) __asm__("FUN_080bcdec");

int DataAccess_Phonebook_PDIPropertyEvent(struct DataAccess *m, struct DA_vcardContainer *vc, unsigned int type,
                                          const unsigned int key) __asm__("FUN_080bc34c");

int DataAccess_Phonebook_PDIPropertyEvent(struct DataAccess *m, struct DA_vcardContainer *vc, unsigned int type,
                                          const unsigned int key)
{
    int ret = 0;
    const char *typeStr = 0;
    const char *keyStr = 0;
    struct DA_pbEntryEvt evt;
    int i;
    int r;

    if (m == 0 || m->owner == 0)
        ret = 1;
    else if (m->eventDest == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_Phonebook_PDIPropertyEvent(), no valid eventDestination.");
    } else if (type > 3) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_Phonebook_PDIPropertyEvent(), invalid enum [eventType].");
    } else if (key > 40) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_Phonebook_PDIPropertyEvent(), invalid enum [eventKey].");
    } else if (vc == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_DeviceData_PDIPropertyEvent(), invalid Ptr [pVCardContainer].");
    } else if (VCardToken_toStr(type, &typeStr) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_Phonebook_PDIPropertyEvent(), function call DataAccess_vcParserTypeString() failed.");
    } else if (VCardProperty_toStr(key, &keyStr) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_Phonebook_PDIPropertyEvent(), function call DataAccess_vcParserKeyString() failed.");
    } else if (m->keyEnabled[key] != 0) {
        if (vc->state != 2) {
            StarRec_PAL_memset(vc->fullName, 0, sizeof(vc->fullName));
            if (StarRec_PAL_strlen(vc->firstName) != 0)
                StarRec_PAL_strncpy(vc->fullName, vc->firstName, 64);
            if (StarRec_PAL_strlen(vc->lastName) != 0) {
                StarRec_PAL_strcat(vc->fullName, " ");
                StarRec_PAL_strncat(vc->fullName, vc->lastName, 64);
            }
            for (i = 0; i < vc->count; i++) {
                if (vc->items[i].valid != 0) {
                    evt.m = m;
                    *(struct DA_pbEntry **)&evt.vc = (struct DA_pbEntry *)vc;
                    evt.index = i;
                    evt.typeStr = typeStr;
                    *(int *)&evt.keyStr = (int)keyStr;
                    evt.type = type;
                    evt.key = key;
                    m->pbEntry->count++;
                    r = EventMgr_Send(m->eventMgr, "DATA_ACCESS_EV_PHONEBOOK_ENTRY", &evt,
                        sPDIPropertyEventComposeFunc2);
                    if (r != 0 && r != 3) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_Phonebook_PDIPropertyEvent(), function call EventMgr_Send() failed.");
                    }
                    if (m->pbEntry->state == 0)
                        m->pbEntry->state = 1;
                }
            }
        } else {
            evt.typeStr = typeStr;
            evt.keyStr = keyStr;
            evt.index = 0;
            evt.type = type;
            m->pbEntry->count = 0;
            evt.key = key;
            evt.m = m;
            evt.vc = vc;
            r = EventMgr_Send(m->eventMgr, "DATA_ACCESS_EV_PHONEBOOK_ENTRY", &evt, sPDIPropertyEventComposeFunc2);
            if (r != 0 && r != 3) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PDIPropertyEvent(), function call EventMgr_Send(last) failed.");
            }
        }
    }
    return ret;
}
