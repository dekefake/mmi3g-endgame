/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad04[0xa8 - 0x04];
    int tagBase;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int GCFStrArray_GetString(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int PbResult_toStr(int result, const char **out) __asm__("FUN_0805c490");
int VCardClass_toStr(int v, const char **out) __asm__("FUN_0805c714");

int Phonebook_GetPhonebook_SysCallResp(struct Phonebook *pb, void *req, int page, void *values, int result)
    __asm__("FUN_0805dc14");

int Phonebook_GetPhonebook_SysCallResp(struct Phonebook *const pb, void *const req, const int page, void *const values,
                                       const int result)
{
    _Bool ret = 0;
    unsigned int i = 0;
    const char *resultStr = 0;
    void *id = 0;
    void *index = 0;
    void *name = 0;
    void *number = 0;
    void *category = 0;
    void *numberType = 0;
    void *sound = 0;
    void *vclass = 0;
    void *tag = 0;
    void *motherTag = 0;
    char *str = 0;
    unsigned int count = 0;
    int val = 0;
    int offset;

    if (pb == 0)
        ret = 1;
    else if (req == 0) {
        ret = 1;
        CDispatcher_SendError2Router(pb->owner,
            "Phonebook_GetPhonebook_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
    } else {
        if (PbResult_toStr(result, &resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call PB_PhonebookResultString() failed.");
        } else if (GCFStruct_InitListFV(&id, "id") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(id) failed");
        } else if (GCFStruct_InitListFV(&index, "index") != 0) {
            ret = 1;
            GCFStruct_FreeFV(id);
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(index) failed");
        } else if (GCFStruct_InitListFV(&name, "name ") != 0) {
            GCFStruct_FreeFV(id);
            GCFStruct_FreeFV(index);
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(name ) failed");
        } else if (GCFStruct_InitListFV(&number, "number") != 0) {
            GCFStruct_FreeFV(id);
            GCFStruct_FreeFV(index);
            GCFStruct_FreeFV(name);
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(number) failed");
        } else if (GCFStruct_InitListFV(&category, "category") != 0) {
            GCFStruct_FreeFV(id);
            GCFStruct_FreeFV(index);
            GCFStruct_FreeFV(name);
            GCFStruct_FreeFV(number);
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(category) failed");
        } else if (GCFStruct_InitListFV(&numberType, "number_type") != 0) {
            GCFStruct_FreeFV(id);
            GCFStruct_FreeFV(index);
            GCFStruct_FreeFV(name);
            GCFStruct_FreeFV(number);
            GCFStruct_FreeFV(category);
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(number_type) failed");
        } else if (GCFStruct_InitListFV(&sound, "sound") != 0) {
            GCFStruct_FreeFV(id);
            GCFStruct_FreeFV(index);
            GCFStruct_FreeFV(name);
            GCFStruct_FreeFV(number);
            GCFStruct_FreeFV(category);
            GCFStruct_FreeFV(numberType);
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(sound) failed");
        } else if (GCFStruct_InitListFV(&vclass, "class") != 0) {
            GCFStruct_FreeFV(id);
            GCFStruct_FreeFV(index);
            GCFStruct_FreeFV(name);
            GCFStruct_FreeFV(number);
            GCFStruct_FreeFV(category);
            GCFStruct_FreeFV(numberType);
            GCFStruct_FreeFV(sound);
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(class) failed");
        } else if (GCFStruct_InitListFV(&tag, "tag") != 0) {
            GCFStruct_FreeFV(id);
            GCFStruct_FreeFV(index);
            GCFStruct_FreeFV(name);
            GCFStruct_FreeFV(number);
            GCFStruct_FreeFV(category);
            GCFStruct_FreeFV(numberType);
            GCFStruct_FreeFV(sound);
            GCFStruct_FreeFV(vclass);
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(tag) failed");
        } else if (GCFStruct_InitListFV(&motherTag, "mother_tag") != 0) {
            GCFStruct_FreeFV(id);
            GCFStruct_FreeFV(index);
            GCFStruct_FreeFV(name);
            GCFStruct_FreeFV(number);
            GCFStruct_FreeFV(category);
            GCFStruct_FreeFV(numberType);
            GCFStruct_FreeFV(sound);
            GCFStruct_FreeFV(vclass);
            GCFStruct_FreeFV(tag);
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_InitListFV(mother_tag) failed");
        } else {
            offset = page * pb->tagBase;
            if (result == 1) {
                if (values == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(pb->owner,
                        "Phonebook_GetPhonebook_SysCallResp(), invalid parameter \"pValueList\".");
                } else if (GCFStrArray_GetNumOfItems(values, &count) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(pb->owner,
                        "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_GetNumOfItems() failed.");
                } else {
                    if (count % 10 != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(pb->owner,
                            "Phonebook_GetPhonebook_SysCallResp(), the number of enties are not a multiple unit of required items for system call response parameters.");
                    }
                    for (; !ret & (i < count); i++) {
                        if (GCFStrArray_GetAsInteger(values, i, &val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_GetAsInteger() failed for parameter \"id\".");
                        } else if (GCFStruct_AppendIntListFV(id, val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendIntListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetAsInteger(values, i, &val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_GetAsInteger() failed for \"index\".");
                        } else if (GCFStruct_AppendIntListFV(index, val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendIntListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetString(values, i, &str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_Get() failed.");
                        } else if (StringList_Append(name, str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendStringListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetString(values, i, &str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_Get() failed.");
                        } else if (StringList_Append(number, str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendStringListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetString(values, i, &str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_Get() failed.");
                        } else if (GCFStruct_AppendIdentListFV(category, str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetAsInteger(values, i, &val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_GetAsInteger() failed.");
                        } else if (GCFStruct_AppendIntListFV(numberType, val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendIntListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetAsInteger(values, i, &val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_GetAsInteger() failed.");
                        } else if (VCardClass_toStr(val, (const char **)&str) == 1) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call PB_vCardClassString() failed.");
                        } else if (GCFStruct_AppendIdentListFV(vclass, str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetString(values, i, &str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_Get() failed.");
                        } else if (StringList_Append(sound, str) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendStringListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetAsInteger(values, i, &val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_GetAsInteger() failed.");
                        } else if (GCFStruct_AppendIntListFV(tag, offset + val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendIntListFV() failed");
                        }
                        if (ret)
                            continue;
                        i++;
                        if (GCFStrArray_GetAsInteger(values, i, &val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStrArray_GetAsInteger() failed.");
                        } else if (GCFStruct_AppendIntListFV(motherTag, offset + val) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pb->owner,
                                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendIntListFV() failed");
                        }
                    }
                }
            }
            if (GCFStruct_AppendFV(req, id) != 0 || GCFStruct_AppendFV(req, index) != 0
                || GCFStruct_AppendFV(req, name) != 0 || GCFStruct_AppendFV(req, number) != 0
                || GCFStruct_AppendFV(req, category) != 0 || GCFStruct_AppendFV(req, numberType) != 0
                || GCFStruct_AppendFV(req, sound) != 0 || GCFStruct_AppendFV(req, vclass) != 0
                || GCFStruct_AppendFV(req, tag) != 0 || GCFStruct_AppendFV(req, motherTag) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(pb->owner,
                    "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendFV() failed");
            }
        }
        if (ret == 1)
            resultStr = "PB_RESULT_SYSTEM_ERROR";
        if (GCFStruct_AppendIdentFV(req, "result", resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed");
        } else if (CDispatcher_SendGCFStruct2Router(pb->owner, req) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pb->owner,
                "Phonebook_GetPhonebook_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed");
        } else
            ret = 0;
    }
    return ret;
}
