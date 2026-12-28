/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[0x38 - 0x04];
    void *eventDestination;
    char pad3c[0x64 - 0x3c];
    char enabled[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(void *dest, const char *name, void **gcf) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringFV(void *gcf, const char *key, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *fv) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendIntFV(void *gcf, const char *key, int value) __asm__("GCFStruct_AppendIntFV");
int VCardToken_toStr(int v, const char **out) __asm__("FUN_080626fc");
int VCardProperty_toStr(int v, const char **out) __asm__("FUN_08062718");
int DA_Append_PBCategory_ParamList(struct DataAccess *da, int token, int type, char *entry, void *gcf)
    __asm__("FUN_080696b8");

int DataAccess_DeviceData_PBEntryEvent(struct DataAccess *m, int type, int token, int prop, int complete, int unused,
                                       char *entry) __asm__("FUN_080697ec");

int DataAccess_DeviceData_PBEntryEvent(struct DataAccess *m, int type, int token, int prop, int complete, int unused,
                                       char *entry)
{
    int ret = 0;
    void *gcf = 0;
    void *list = 0;
    const char *typeStr = 0;
    const char *keyStr = 0;

    if (m == 0 || m->owner == 0)
        ret = 1;
    else if (m->eventDestination == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_PBEntryEvent(), no valid eventDestination.");
    } else if (VCardToken_toStr(token, &typeStr) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_DeviceData_PBEntryEvent(), function call DataAccess_vcParserTypeString() failed.");
    } else if (VCardProperty_toStr(prop, &keyStr) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_DeviceData_PBEntryEvent(), function call DataAccess_vcParserKeyString() failed.");
    } else if (m->enabled[prop] != 0) {
        if (GCFStruct_CreateEvnt(m->eventDestination, "DATA_ACCESS_EV_DEVICEDATA", &gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_DeviceData_PBEntryEvent(), GCFStruct_CreateEvnt() failed.");
        } else {
            if (GCFStruct_InitListFV(&list, "value") != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_PBEntryEvent(), GCFStruct_InitListFV() failed.");
            }
            if (GCFStruct_AppendStringFV(gcf, "type", typeStr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_PBEntryEvent(): function call GCFStruct_AppendStringFV(type) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if (GCFStruct_AppendStringFV(gcf, "key", keyStr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_PBEntryEvent(): function call GCFStruct_AppendStringFV(key) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if (DA_Append_PBCategory_ParamList(m, token, type, entry, gcf) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_PBEntryEvent(), function call DA_Append_PBCategory_ParamList failed.");
            }
            if (entry != 0) {
                switch (prop) {
                case 3:
                    if (GCFStruct_AppendStringListFV(list, entry) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_PBEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (GCFStruct_AppendStringListFV(list, "") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_PBEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (GCFStruct_AppendStringListFV(list, "") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_PBEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (GCFStruct_AppendStringListFV(list, "") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_PBEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (GCFStruct_AppendStringListFV(list, "") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_PBEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    break;
                case 5:
                    if (GCFStruct_AppendStringListFV(list, entry + 0x101) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_DeviceData_PBEntryEvent(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    break;
                }
            }
            if (GCFStruct_AppendFV(gcf, list) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_PBEntryEvent(): function call GCFStruct_AppendFV(value) failed.");
                GCFStruct_FreeFV(list);
            }
            if (GCFStruct_AppendIntFV(gcf, "complete", complete) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_PBEntryEvent(): function call GCFStruct_AppendIntFV(complete) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_DeviceData_PBEntryEvent(): function call CDispatcher_SendGCFStruct2Router() failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
        }
    }
    return ret;
}
