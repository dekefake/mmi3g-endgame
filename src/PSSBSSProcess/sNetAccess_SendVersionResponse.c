/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    void *cfg;
    char pad008[0x16c - 0x008];
    const char *hwInfo;
    const char *hwRevision;
    const char *swRevision;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendListFV(void *list, void *sub) __asm__("GCFStruct_AppendListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value,
                                unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");
int sNetAccess_SendVersionResponse(void *handle, void *gcf, const char *result) __asm__("FUN_0814ec28");

int sNetAccess_SendVersionResponse(void *handle, void *gcf, const char *result)
{
    struct NetAccess *n;
    int err = 0;
    char *hw = 0;
    unsigned int hwLen = 0;
    char *sw = 0;
    unsigned int swLen = 0;
    void *versions = 0;
    void *list = 0;
    const char *ver;
    int r;

    if (handle == 0)
        err = 1;
    else {
        n = handle;
        if (gcf == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SendVersionResponse(): invalid message.");
            err = 1;
        } else if (GCFStruct_InitListFV(&versions, "def_version_list") != 0
                   || GCFStruct_InitListFV(&list, 0) != 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SendVersionResponse(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendStringListFV(list, "ID_NAS") != 0
                   || GCFStruct_AppendStringListFV(list, "1.8.41_001") != 0) {
            CDispatcher_SendError2Router(n->owner,
                "sNetAccess_SendVersionResponse(): GCFStruct_AppendStringListFV() failed.");
            err = 1;
        }
        if (GCFStruct_AppendListFV(versions, list) != 0) {
            CDispatcher_SendError2Router(n->owner,
                "sNetAccess_SendVersionResponse(): GCFStruct_AppendListFV() failed.");
            err = 1;
        } else if (list = 0, GCFStruct_InitListFV(&list, 0) != 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SendVersionResponse(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendStringListFV(list, "ID_NAD") != 0) {
            CDispatcher_SendError2Router(n->owner,
                "sNetAccess_SendVersionResponse(): GCFStruct_AppendStringListFV() failed.");
            err = 1;
        } else {
            if (n->cfg != 0
                && (ConfigMgr_GetValueStringDef(n->cfg, 0, "SWRevision", "00.001", &sw, &swLen) != 0
                    || ConfigMgr_GetValueStringDef(n->cfg, 0, "HWRevision", "001", &hw, &hwLen) != 0)) {
                err = 1;
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SendVersionResponse(): ConfigMgr_GetValueIntegerElemDef() failed.");
            }
            if (StarRec_PAL_strcmp("NET_ACCESS_RESULT_OK", result) != 0)
                r = GCFStruct_AppendStringListFV(list, "00.001");
            else if (sw != 0) {
                const char *v = sw;
                if (StarRec_PAL_strcmp(v, "02.003") == 0 && hw != 0
                    && (StarRec_PAL_strcmp(hw, "001") == 0 || StarRec_PAL_strcmp(hw, "002") == 0)
                    && n->hwInfo != 0 && StarRec_PAL_strstr(n->hwInfo, ";x") == 0) {
                    CDispatcher_SendInfo2Router(n->owner,
                        "sNetAccess_SendVersionResponse(): Initial Block - old version.");
                    v = "02.002";
                }
                r = GCFStruct_AppendStringListFV(list, v);
            } else if (n->swRevision != 0) {
                const char *v = n->swRevision;
                if (StarRec_PAL_strcmp(v, "02.003") == 0 && n->hwRevision != 0
                    && (StarRec_PAL_strcmp(n->hwRevision, "001") == 0
                        || StarRec_PAL_strcmp(n->hwRevision, "002") == 0)
                    && n->hwInfo != 0 && StarRec_PAL_strstr(n->hwInfo, ";x") == 0) {
                    CDispatcher_SendInfo2Router(n->owner,
                        "sNetAccess_SendVersionResponse(): Initial Block - old version.");
                    __asm__ volatile ("");
                    v = "02.002";
                    __asm__ ("" : : "r" (err));
                    __asm__ ("" : : "r" (err));
                    __asm__ ("" : : "r" (err));
                }
                r = GCFStruct_AppendStringListFV(list, v);
            } else
                r = GCFStruct_AppendStringListFV(list, "00.001");
            if (r != 0) {
                err = 1;
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SendVersionResponse(): GCFStruct_AppendStringListFV() failed.");
            }
            if (err == 0) {
                if (GCFStruct_AppendListFV(versions, list) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SendVersionResponse(): GCFStruct_AppendListFV() failed.");
                    err = 1;
                } else if (list = 0, GCFStruct_InitListFV(&list, 0) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SendVersionResponse(): GCFStruct_InitListFV() failed.");
                    err = 1;
                } else if (GCFStruct_AppendStringListFV(list, "ID_NAW") != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SendVersionResponse(): GCFStruct_AppendStringListFV() failed.");
                    err = 1;
                } else {
                    if (StarRec_PAL_strcmp("NET_ACCESS_RESULT_OK", result) != 0)
                        r = GCFStruct_AppendStringListFV(list, "001");
                    else if (hw != 0)
                        r = GCFStruct_AppendStringListFV(list, hw);
                    else if (n->hwRevision != 0)
                        r = GCFStruct_AppendStringListFV(list, n->hwRevision);
                    else
                        r = GCFStruct_AppendStringListFV(list, "001");
                    if (r != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_SendVersionResponse(): GCFStruct_AppendStringListFV() failed.");
                        err = 1;
                    }
                }
                if (err == 0) {
                    if (GCFStruct_AppendListFV(versions, list) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_SendVersionResponse(): GCFStruct_AppendListFV() failed.");
                        err = 1;
                    } else if (GCFStruct_AppendFV(gcf, versions) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_SendVersionResponse(): GCFStruct_AppendFV() failed.");
                        err = 1;
                    } else {
                        versions = 0;
                        list = 0;
                        if (GCFStruct_InitListFV(&versions, "need_version_list") != 0
                            || GCFStruct_InitListFV(&list, 0) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_SendVersionResponse(): GCFStruct_InitListFV() failed.");
                            err = 1;
                        } else if (GCFStruct_AppendListFV(versions, list) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_SendVersionResponse(): GCFStruct_AppendListFV() failed.");
                            err = 1;
                        } else if (GCFStruct_AppendFV(gcf, versions) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_SendVersionResponse(): GCFStruct_AppendFV() failed.");
                            err = 1;
                        } else if (sNetAccess_SendGCFResp(n, gcf, "getversion_error", result) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_SendVersionResponse(): sPhone_SendGCFResp() failed.");
                            err = 1;
                        }
                    }
                }
            }
        }
        if (err != 0) {
            if (list != 0)
                GCFStruct_FreeFV(list);
            if (versions != 0)
                GCFStruct_FreeFV(versions);
            if (gcf != 0)
                GCFStruct_FreeGCFStruct(gcf);
        }
    }
    return err;
}
