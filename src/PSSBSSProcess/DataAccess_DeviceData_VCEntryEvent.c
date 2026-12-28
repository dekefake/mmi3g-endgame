/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[56 - 4];
    void *eventDest;
};

struct VCParseResult {
    char pad0[0x438 - 0x0];
    char tel[0x539 - 0x438];
    char name0[0x63a - 0x539];
    char name1[0x6bb - 0x63a];
    char name2[0x6fc - 0x6bb];
    char name3[0x73d - 0x6fc];
    char name4[0xc59 - 0x73d];
    char fn0[0xd5a - 0xc59];
    char fn1[0xddb - 0xd5a];
    char fn2[0xe1c - 0xddb];
    char fn3[0xe5d - 0xe1c];
    char fn4[0xea0 - 0xe5d];
    int cls;
    char note[0xeec - 0xea4];
    unsigned char enc0;
    unsigned char enc2;
    unsigned char enc1;
    char padeef[0xf2c - 0xeef];
    char bday[0xf32 - 0xf2c];
    char postOffice[0xf73 - 0xf32];
    char extendAdr[0xfb4 - 0xf73];
    char street[0x10b5 - 0xfb4];
    char locality[0x1136 - 0x10b5];
    char region[0x1177 - 0x1136];
    char postalCode[0x11b8 - 0x1177];
    char country[0x1239 - 0x11b8];
    char orgName[0x133a - 0x1239];
    char orgUnit1[0x13bb - 0x133a];
    char orgUnit2[0x143c - 0x13bb];
    char orgUnit3[0x14bd - 0x143c];
    char orgUnit4[0x15a8 - 0x14bd];
    char *value;
};

struct VCParser {
    char pad0[0x2014];
    struct VCParseResult result;
    char pad35c0[0x40e0 - 0x35c0];
    unsigned char *keyFilter;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(void *dest, const char *name, void **gcf) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int VCardToken_toStr(int v, const char **out) __asm__("FUN_080626fc");
int VCardProperty_toStr(int v, const char **out) __asm__("FUN_08062718");
int DA_Append_VCProperty_ParamList(struct DataAccess *m, unsigned int type, void *data, struct VCParseResult *res,
                                   void *gcf) __asm__("FUN_08067eb8");

int DataAccess_DeviceData_VCEntryEvent(struct DataAccess *m, void *data, unsigned int type, unsigned int key,
                                       int complete, int unused, struct VCParser *parser) __asm__("FUN_08068744");

int DataAccess_DeviceData_VCEntryEvent(struct DataAccess *m, void *data, unsigned int type, unsigned int key,
                                       int complete, int unused, struct VCParser *parser)
{
    int ret = 0;
    const char *typeStr = 0;
    const char *keyStr = 0;
    void *gcf = 0;
    void *list = 0;
    struct VCParseResult *res;
    int send = 1;
    unsigned char *filter;

    if (m == 0 || m->owner == 0)
        ret = 1;
    else if (m->eventDest == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_VCEntryEvent(), no valid eventDestination.");
    } else if (type > 3) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_VCEntryEvent(), invalid enum [eventType].");
    } else if (key > 40) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_VCEntryEvent(), invalid enum [eventKey].");
    } else if (parser == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_VCEntryEvent(), invalid Ptr [pParserObject].");
    } else if (&parser->result == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_VCEntryEvent(), invalid Ptr [pParseResult].");
    } else if (VCardToken_toStr(type, &typeStr) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_DeviceData_VCEntryEvent(), function call DataAccess_vcParserTypeString() failed.");
    } else if (VCardProperty_toStr(key, &keyStr) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_DeviceData_VCEntryEvent(), function call DataAccess_vcParserKeyString() failed.");
    } else if (filter = parser->keyFilter, filter[key] != 0) {
        if (GCFStruct_CreateEvnt(m->eventDest, "DATA_ACCESS_EV_DEVICEDATA", &gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_DeviceData_VCEntryEvent(), GCFStruct_CreateEvnt() failed.");
        } else {
            res = &parser->result;
            if (GCFStruct_InitListFV(&list, "value") != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_VCEntryEvent(), GCFStruct_InitListFV() failed.");
            }
            if (GCFStruct_AppendStringFV(gcf, "type", typeStr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_VCEntryEvent(): function call GCFStruct_AppendStringFV(type) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if (GCFStruct_AppendIntFV(gcf, "complete", complete) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_VCEntryEvent(): function call GCFStruct_AppendIntFV(complete) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if (GCFStruct_AppendStringFV(gcf, "key", keyStr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_VCEntryEvent(): function call GCFStruct_AppendStringFV(key) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if (DA_Append_VCProperty_ParamList(m, type, data, res, gcf) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_VCEntryEvent(), function call DA_Append_VCProperty_ParamList failed.");
            }
            switch (key) {
            case 2:
                if (GCFStruct_AppendStringListFV(list, res->bday) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 3:
                if (GCFStruct_AppendStringListFV(list, res->name0) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->name1) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->name2) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->name3) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->name4) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 4:
                if (GCFStruct_AppendStringListFV(list, res->tel) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 6:
                if (res->enc0 == 1 || res->enc1 == 1 || res->enc2 == 1) {
                    if (GCFStruct_AppendStringListFV(list, res->value) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                } else {
                    if (GCFStruct_AppendStringListFV(list, res->fn0) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (GCFStruct_AppendStringListFV(list, res->fn1) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (GCFStruct_AppendStringListFV(list, res->fn2) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (GCFStruct_AppendStringListFV(list, res->fn3) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (GCFStruct_AppendStringListFV(list, res->fn4) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                }
                break;
            case 7:
            case 8:
                if (res->cls == 3) {
                    if (GCFStruct_AppendStringListFV(list, "CONFIDENTIAL") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                } else if (res->cls == 2) {
                    if (GCFStruct_AppendStringListFV(list, "PRIVATE") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                } else if (res->cls == 1) {
                    if (GCFStruct_AppendStringListFV(list, "PUBLIC") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                }
                break;
            case 10:
                if (GCFStruct_AppendStringListFV(list, res->postOffice) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append [postOffice] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->extendAdr) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append [extendAdr] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->street) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append [street] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->locality) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append [locality] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->region) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append [region] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->postalCode) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append [postalCode] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->country) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append [country] failed.");
                }
                break;
            case 12:
                if (GCFStruct_AppendStringListFV(list, res->orgName) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append org.[name] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->orgUnit1) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append org.[unit1] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->orgUnit2) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append org.[unit2] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->orgUnit3) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append org.[unit3] failed.");
                }
                if (GCFStruct_AppendStringListFV(list, res->orgUnit4) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), append org.[unit4] failed.");
                }
                break;
            case 14:
                if (GCFStruct_AppendStringListFV(list, res->note) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 5: case 9: case 11: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
            case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
            case 33: case 34: case 35: case 36:
                if (GCFStruct_AppendStringListFV(list, res->value) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            }
            if (GCFStruct_AppendFV(gcf, list) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_VCEntryEvent(): function call GCFStruct_AppendFV(value) failed.");
                GCFStruct_FreeFV(list);
            }
            if (send == 1) {
                if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_DeviceData_VCEntryEvent(): function call CDispatcher_SendGCFStruct2Router() failed.");
                    GCFStruct_FreeGCFStruct(gcf);
                }
            } else {
                GCFStruct_FreeGCFStruct(gcf);
            }
        }
    }
    return ret;
}
