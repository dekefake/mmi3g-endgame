/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Gcf;

struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendIdentFV(struct Gcf *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendFV(struct Gcf *gcf, void *list) __asm__("GCFStruct_AppendFV");
int CDispatcher_SendGCFStruct2Router(void *owner, struct Gcf *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(struct Gcf *gcf) __asm__("GCFStruct_FreeGCFStruct");

int BssGap_RespDiagExecute(struct Gcf **gcf, const char *result, unsigned int status) __asm__("FUN_081a9d98");

int BssGap_RespDiagExecute(struct Gcf **gcf, const char *result, unsigned int status)
{
    int ret = 0;
    void *names = 0;
    void *values = 0;
    const char *v;

    if (*gcf == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDiagExecute(): invalid response; must not be NULL.");
    else if (GCFStruct_InitListFV(&names, "name_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDiagExecute(): GCFStruct_InitListFV() for name list failed.");
    else if (GCFStruct_InitListFV(&values, "value_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDiagExecute(): GCFStruct_InitListFV() for value list failed.");
    else {
        switch (status) {
        case 0:
            v = 0;
            break;
        case 3:
            if (StringList_Append(names, "antenna_status") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespDiagExecute(): GCFStruct_AppendStringListFV() for name list failed.");
            else if (StringList_Append(values, "ok") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespDiagExecute(): GCFStruct_AppendStringListFV() for value list failed.");
            break;
        case 2:
            if (StringList_Append(names, "antenna_status") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespDiagExecute(): GCFStruct_AppendStringListFV() for name list failed.");
            else if (StringList_Append(values, "not_connected") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespDiagExecute(): GCFStruct_AppendStringListFV() for value list failed.");
            break;
        case 1:
            if (StringList_Append(names, "antenna_status") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespDiagExecute(): GCFStruct_AppendStringListFV() for name list failed.");
            else if (StringList_Append(values, "shortcut") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespDiagExecute(): GCFStruct_AppendStringListFV() for value list failed.");
            break;
        }
        if (GCFStruct_AppendIdentFV(*gcf, "result", result) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespDiagExecute(): GCFStruct_AppendIdentFV() for GCF parameter 'result' failed.");
        else if (GCFStruct_AppendFV(*gcf, names) != 0)
            CDispatcher_SendError2Router(bssgap.owner, "RespDiagExecute(): GCFStruct_AppendFV() for name list failed.");
        else if (GCFStruct_AppendFV(*gcf, values) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespDiagExecute(): GCFStruct_AppendFV() for value list failed.");
        else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, *gcf) != 0) {
            GCFStruct_FreeGCFStruct(*gcf);
            *gcf = 0;
            CDispatcher_SendError2Router(bssgap.owner, "RespDiagExecute(): CDispatcher_SendGCFStruct2Router() failed.");
        } else {
            *gcf = 0;
            ret = 1;
        }
    }
    return ret;
}

struct BssGapCall {
    struct Gcf *resp;
    void *timer;
};

int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");

void BssGap_TimeoutDiagExecute(struct BssGapCall *c) __asm__("FUN_081a9f34");
int BssGap_DoneDiagExecute(struct BssGapCall *c, const char *result, unsigned int status) __asm__("FUN_081a9f84");

void BssGap_TimeoutDiagExecute(struct BssGapCall *c)
{
    if (c == 0)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDiagExecute(): invalid userdata; must not be NULL.");
    else if (!BssGap_RespDiagExecute(&c->resp, "BSS_GAP_ERROR_TIMEOUT", 0))
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutDiagExecute(): RespDiagExecute() failed.");
}

int BssGap_DoneDiagExecute(struct BssGapCall *c, const char *result, unsigned int status)
{
    int ret = 0;
    if (!BSS_StopTimer(c->timer))
        CDispatcher_SendError2Router(bssgap.owner, "DoneDiagExecute(): BSS_StopTimer() failed.");
    else if (!BssGap_RespDiagExecute(&c->resp, result, status))
        CDispatcher_SendError2Router(bssgap.owner, "DoneDiagExecute(): RespCommon() failed.");
    else
        ret = 1;
    return ret;
}
