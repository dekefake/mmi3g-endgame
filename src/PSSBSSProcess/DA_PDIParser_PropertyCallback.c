/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PDIItem {
    int type;
    char *value;
    int x8;
    int xc;
};

struct PDIList {
    unsigned int count;
    struct PDIItem item[1];
};

struct PDIEvent {
    int x0;
    int x4;
    unsigned int id;
    void *handle;
    int x10;
    int x14;
    struct PDIList *list;
};

struct PDITel {
    char number[68];
    int ntypes;
    unsigned char types[16];
};

struct PDIEntry {
    int w0;
    int w1;
    char name0[65];
    char name1[65];
    char pad08a[0x10b - 0x08a];
    char name2[65];
    char name3[65];
    char name4[65];
    char name5[65];
    int ntel;
    struct PDITel tel[16];
};

struct DataAccess {
    void *owner;
    char pad004[0x60 - 0x04];
    int mode;
    char pad064[0xe8 - 0x64];
    int count;
    char pad0ec[0x1b0 - 0xec];
    int (*isSet)(int type, void *handle);
    char pad1b4[0x2b4 - 0x1b4];
    struct PDIEntry *pb;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int DataAccess_DeviceData_PDIPropertyEvent(struct DataAccess *m, void *data, int a, int b) __asm__("FUN_080bc214");
int DataAccess_Phonebook_PDIPropertyEvent(struct DataAccess *m, void *data, int a, int b) __asm__("FUN_080bc34c");

int DA_PDIParser_PropertyCallback(struct DataAccess *m, struct PDIEvent *ev) __asm__("FUN_0806a090");

int DA_PDIParser_PropertyCallback(struct DataAccess *m, struct PDIEvent *ev)
{
    int ret = 0;
    unsigned int i;
    int w0;
    int w1;
    struct PDITel *t;

    if (m == 0) {
        ret = 2;
    } else if (ev == 0) {
        ret = 2;
    } else if (ev->handle == 0) {
        ret = 2;
    } else {
        switch (ev->id) {
        case 0:
            if (m->mode == 1) {
                if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 0, 0) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(BEGIN) failed");
            }
            break;
        case 1:
            m->count++;
            if (m->mode == 1) {
                if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 0, 1) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(END) failed");
            } else {
                if (m->pb != 0) {
                    if (DataAccess_Phonebook_PDIPropertyEvent(m, m->pb, 0, 1) != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "DA_PDIParser_PropertyCallback(), function call DataAccess_Phonebook_PDIPropertyEvent(END) failed");
                    w1 = m->pb->w1;
                    w0 = m->pb->w0;
                    StarRec_PAL_memset(m->pb, 0, sizeof(struct PDIEntry));
                    m->pb->w1 = w1;
                    m->pb->w0 = w0;
                }
            }
            break;
        case 2:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 28) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(DISPNAME) failed");
            break;
        case 3:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 29) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(PROFILE) failed");
            break;
        case 4:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 30) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(SOURCE) failed");
            break;
        case 5:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 2) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(VERSION) failed");
            break;
        case 6:
            if (m->mode == 1) {
                if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 3) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(NAME) failed");
            } else {
                i = 0;
                if (m->pb != 0) {
                    StarRec_PAL_memset(m->pb->name0, 0, sizeof(m->pb->name0));
                    StarRec_PAL_memset(m->pb->name1, 0, sizeof(m->pb->name1));
                    for (; i < ev->list->count; i++) {
                        if (ev->list->item[i].value != 0) {
                            switch (ev->list->item[i].type) {
                            case 0:
                                StarRec_PAL_strncpy(m->pb->name0, ev->list->item[i].value, 64);
                                break;
                            case 1:
                                StarRec_PAL_strncpy(m->pb->name1, ev->list->item[i].value, 64);
                                break;
                            }
                        }
                    }
                }
            }
            break;
        case 7:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 4) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(FNAME) failed");
            break;
        case 8:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 17) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(NICKNAME) failed");
            break;
        case 9:
            if (m->mode == 1) {
                if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 5) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(TEL) failed");
            } else {
                if (m->pb != 0 && m->pb->ntel <= 15 && ev->list->item[0].value != 0) {
                    t = &m->pb->tel[m->pb->ntel];
                    StarRec_PAL_strncpy(t->number, ev->list->item[0].value, 64);
                    StarRec_PAL_memset(t->types, 0xff, sizeof(t->types));
                    if (m->isSet != 0) {
                        if (m->isSet(22, ev->handle) == 1) {
                            t->types[t->ntypes] = 31;
                            t->ntypes++;
                        }
                        if (m->isSet(23, ev->handle) == 1) {
                            t->types[t->ntypes] = 26;
                            t->ntypes++;
                        }
                        if (m->isSet(24, ev->handle) == 1) {
                            t->types[t->ntypes] = 25;
                            t->ntypes++;
                        }
                        if (m->isSet(26, ev->handle) == 1) {
                            t->types[t->ntypes] = 30;
                            t->ntypes++;
                        }
                        if (m->isSet(28, ev->handle) == 1) {
                            t->types[t->ntypes] = 27;
                            t->ntypes++;
                        }
                        if (m->isSet(29, ev->handle) == 1) {
                            t->types[t->ntypes] = 29;
                            t->ntypes++;
                        }
                        if (m->isSet(32, ev->handle) == 1) {
                            t->types[t->ntypes] = 28;
                            t->ntypes++;
                        }
                    }
                    m->pb->ntel++;
                }
            }
            break;
        case 11:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 15) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(GEO) failed");
            break;
        case 12:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 16) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(BDAY) failed");
            break;
        case 13:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 20) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(TITLE) failed");
            break;
        case 14:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 21) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(ROLE) failed");
            break;
        case 15:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 12) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(ORG) failed");
            break;
        case 16:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 10) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(ADR) failed");
            break;
        case 17:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 11) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(LABEL) failed");
            break;
        case 18:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 9) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(EMAIL) failed");
            break;
        case 19:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 18) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(MAILER) failed");
            break;
        case 20:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 19) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(TIMEZONE) failed");
            break;
        case 21:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 33) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(SORTSTRING) failed");
            break;
        case 22:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 31) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(CATEGORIES) failed");
            break;
        case 23:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 35) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(AGENT) failed");
            break;
        case 24:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 34) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(COMMENT) failed");
            break;
        case 25:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 23) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(NOTE) failed");
            break;
        case 26:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 32) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(PRODID) failed");
            break;
        case 27:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 25) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(URL) failed");
            break;
        case 28:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 24) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(REV) failed");
            break;
        case 29:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 26) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(UID) failed");
            break;
        case 30:
            if (m->mode == 1) {
                if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 6) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(SOUND) failed");
            } else {
                i = 0;
                if (m->pb != 0) {
                    StarRec_PAL_memset(m->pb->name2, 0, sizeof(m->pb->name2));
                    StarRec_PAL_memset(m->pb->name3, 0, sizeof(m->pb->name3));
                    for (; i < ev->list->count; i++) {
                        if (ev->list->item[i].value != 0) {
                            switch (ev->list->item[i].type) {
                            case 0:
                                StarRec_PAL_strncpy(m->pb->name2, ev->list->item[i].value, 64);
                                break;
                            case 1:
                                StarRec_PAL_strncpy(m->pb->name3, ev->list->item[i].value, 64);
                                break;
                            }
                        }
                    }
                }
            }
            break;
        case 31:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 13) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(PHOTO) failed");
            break;
        case 32:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 22) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(LOGO) failed");
            break;
        case 33:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 27) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(KEY) failed");
            break;
        case 10:
        case 34:
            if (m->mode == 1) {
                if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 7) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(CLASS) failed");
            } else {
                if (m->pb != 0) {
                    StarRec_PAL_memset(m->pb->name4, 0, sizeof(m->pb->name4));
                    StarRec_PAL_strncpy(m->pb->name4, ev->list->item[0].value, 64);
                }
            }
            break;
        case 35:
            if (m->mode == 1) {
                if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 14) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(LUID) failed");
            } else {
                if (m->pb != 0) {
                    StarRec_PAL_memset(m->pb->name5, 0, sizeof(m->pb->name5));
                    StarRec_PAL_strncpy(m->pb->name5, ev->list->item[0].value, 64);
                }
            }
            break;
        case 36:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 36) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(DATETIME) failed");
            break;
        case 37:
            if (DataAccess_DeviceData_PDIPropertyEvent(m, ev, 1, 37) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DA_PDIParser_PropertyCallback(), function call DataAccess_DeviceData_PDIPropertyEvent(X-PROP) failed");
            break;
        }
    }
    return ret;
}
