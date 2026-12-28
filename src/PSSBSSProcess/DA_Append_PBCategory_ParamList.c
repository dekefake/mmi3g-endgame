/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

struct DA_pbEntry {
    char pad000[0x144];
    unsigned int category;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *fv) __asm__("GCFStruct_FreeFV");

int DA_Append_PBCategory_ParamList(struct DataAccess *da, void *unused, int type, struct DA_pbEntry *entry,
                                   void *pEventGCFStruct) __asm__("FUN_080696b8");

int DA_Append_PBCategory_ParamList(struct DataAccess *da, void *unused, int type, struct DA_pbEntry *entry,
                                   void *pEventGCFStruct)
{
    int ret = 0;
    void *list = 0;

    if (da != 0) {
        if (da->owner == 0)
            ret = 1;
        else if (pEventGCFStruct == 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DA_Append_PBCategory_ParamList(), invalid Parameter [pEventGCFStruct].");
        } else if (GCFStruct_InitListFV(&list, "param") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DA_Append_PBCategory_ParamList(), function GCFStruct_InitListFV failed.");
        } else if (entry != 0) {
            if (type == 5) {
            switch (entry->category) {
            case 0:
                if (GCFStruct_AppendStringListFV(list, "WORK") != 0)
                    ret = 1;
                if (GCFStruct_AppendStringListFV(list, "VOICE") != 0)
                    ret = 1;
                break;
            case 1:
                if (GCFStruct_AppendStringListFV(list, "HOME") != 0)
                    ret = 1;
                if (GCFStruct_AppendStringListFV(list, "VOICE") != 0)
                    ret = 1;
                break;
            case 3:
                if (GCFStruct_AppendStringListFV(list, "CELL") != 0)
                    ret = 1;
                if (GCFStruct_AppendStringListFV(list, "VOICE") != 0)
                    ret = 1;
                break;
            case 4:
                if (GCFStruct_AppendStringListFV(list, "FAX") != 0)
                    ret = 1;
                break;
            case 5:
                if (GCFStruct_AppendStringListFV(list, "PAGER") != 0)
                    ret = 1;
                if (GCFStruct_AppendStringListFV(list, "VOICE") != 0)
                    ret = 1;
                break;
            case 6:
                if (GCFStruct_AppendStringListFV(list, "CAR") != 0)
                    ret = 1;
                if (GCFStruct_AppendStringListFV(list, "VOICE") != 0)
                    ret = 1;
                break;
            case 2:
            case 9:
                if (GCFStruct_AppendStringListFV(list, "PREF") != 0)
                    ret = 1;
                if (GCFStruct_AppendStringListFV(list, "VOICE") != 0)
                    ret = 1;
                break;
            }
            }
        }
    }
    if (GCFStruct_AppendFV(pEventGCFStruct, list) != 0) {
        ret = 1;
        GCFStruct_FreeFV(list);
    }
    return ret;
}
