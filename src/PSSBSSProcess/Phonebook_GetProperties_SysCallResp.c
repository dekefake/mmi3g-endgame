/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
};

struct PbProperties {
    int storage;
    int used;
    int total;
    int access;
    int avail;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int PbResult_toStr(int result, const char **out) __asm__("FUN_0805c490");
int PbStorage_toStr(int v, const char **out) __asm__("FUN_0805c500");
int PbAccess_toStr(int v, const char **out) __asm__("FUN_0805c51c");
int PbAvail_toStr(int v, const char **out) __asm__("FUN_0805c58c");

int Phonebook_GetProperties_SysCallResp(struct Phonebook *pb, void *req, int result, struct PbProperties *props,
                                        unsigned int count) __asm__("FUN_0805d608");

int Phonebook_GetProperties_SysCallResp(struct Phonebook *pb, void *req, int result, struct PbProperties *props,
                                        const unsigned int count)
{
    int ret = 0;
    const char *str = 0;
    const char *resultStr = 0;
    void *access = 0;
    void *avail = 0;
    void *total = 0;
    void *used = 0;
    void *storage = 0;
    unsigned int i;
    struct PbProperties *p;

    if (pb == 0)
        ret = 1;
    else if (req == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pb->owner,
            "Phonebook_GetProperties_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
    } else {
        if (PbResult_toStr(result, &resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetProperties_SysCallResp(), function PB_PhonebookResultString() failed.");
        } else if (GCFStruct_InitListFV(&access, "access_type") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_InitListFV(access_type) failed");
        } else if (GCFStruct_InitListFV(&total, "total_size") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_InitListFV(total_size) failed");
        } else if (GCFStruct_InitListFV(&used, "used_size") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_InitListFV(used_size) failed");
        } else if (GCFStruct_InitListFV(&avail, "availability") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_InitListFV(availability) failed");
        } else if (GCFStruct_InitListFV(&storage, "storage_type") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_InitListFV(storage_type) failed");
        } else {
            if (result == 1) {
                if (props == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(pb->owner,
                        "Phonebook_GetProperties_SysCallResp(), invalid parameter \"pbProperties\".");
                } else {
                    for (i = 0; i < count; i++) {
                        p = &props[i];
                        if (PbStorage_toStr(p->storage, &str) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetProperties_SysCallResp(), function call PB_StorageTypeString() failed");
                        } else if (GCFStruct_AppendIdentListFV(storage, str) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed");
                        } else if (PbAccess_toStr(p->access, &str) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetProperties_SysCallResp(), function PB_PhonebookResultString() failed.");
                        } else if (GCFStruct_AppendIdentListFV(access, str) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed");
                        } else if (PbAvail_toStr(p->avail, &str) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetProperties_SysCallResp(), function PB_AvailablilityString() failed.");
                        } else if (GCFStruct_AppendIdentListFV(avail, str) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed");
                        } else if (GCFStruct_AppendIntListFV(total, p->total) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_AppendIntListFV() failed");
                        } else if (GCFStruct_AppendIntListFV(used, p->used) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_AppendIntListFV() failed");
                        }
                    }
                    __asm__ ("" : : "r" (count));
                }
            }
            if (GCFStruct_AppendFV(req, storage) != 0 || GCFStruct_AppendFV(req, access) != 0
                || GCFStruct_AppendFV(req, avail) != 0 || GCFStruct_AppendFV(req, total) != 0
                || GCFStruct_AppendFV(req, used) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(pb->owner,
                    "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_AppendFV() failed");
            }
        }
        if (ret == 1)
            resultStr = "PB_RESULT_SYSTEM_ERROR";
        if (GCFStruct_AppendIdentFV(req, "result", resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetProperties_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed");
        } else if (CDispatcher_SendGCFStruct2Router(pb->owner, req) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetProperties_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed");
        } else
            ret = 0;
    }
    return ret;
}
