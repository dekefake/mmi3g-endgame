/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad4[0x1ac - 4];
    void (*getPropertyParam)(int prop, const char **param);
};

struct PDIPropertyParam {
    int f0;
    int f4;
    int f8;
    int *List;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int sDA_Expand_PDIProperty_ParamList(struct DataAccess *da, struct PDIPropertyParam *pPropertyParam,
                                     void *pFVParamList) __asm__("FUN_080bc568");

int sDA_Expand_PDIProperty_ParamList(struct DataAccess *da, struct PDIPropertyParam *pPropertyParam,
                                     void *pFVParamList)
{
    int ret = 0;
    const char *param = 0;
    unsigned int i = 0;
    int prop;

    if (da == 0)
        ret = 1;
    else if (da->owner == 0)
        ret = 1;
    else if (pPropertyParam == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner, "sDA_Expand_PDIProperty_ParamList(), invalid Parameter [pResponse].");
    } else if (pFVParamList == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "sDA_Expand_PDIProperty_ParamList(), invalid Parameter [pFVParamList].");
    } else if (pPropertyParam->List == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "sDA_Expand_PDIProperty_ParamList(), invalid Parameter [pPropertyParam->List].");
    } else {
        for (; pPropertyParam->List[i] != -1 && i < 10; i++) {
            param = 0;
            prop = pPropertyParam->List[i];
            if ((unsigned int)(prop - 6) > 11 && da->getPropertyParam != 0)
                da->getPropertyParam(prop, &param);
            if (param != 0 && StringList_Append(pFVParamList, param) != 0)
                ret = 1;
        }
    }
    return ret;
}
