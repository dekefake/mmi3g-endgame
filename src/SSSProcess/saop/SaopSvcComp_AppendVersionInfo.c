/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saop.h"

int SaopSvcComp_AppendVersionInfo(struct SaopSvcComp *comp, struct GCFStruct *resp, const char *name, const char *id,
                                  const char *value)
{
    int ret = 0;
    void *list = 0;
    void *elements = 0;

    if (comp == 0)
        ret = 1;
    else if (resp == 0 || name == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "SaopSvcComp_AppendVersionInfo(): invalid Parameter.\n");
        ret = 1;
    } else if (GCFStruct_InitListFV(&list, name) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_AppendVersionInfo(): GCFStruct_InitListFV(pFV_List) failed.\n");
        ret = 1;
    } else {
        if (GCFStruct_InitListFV(&elements, 0) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "SaopSvcComp_AppendVersionInfo(): GCFStruct_InitListFV(pFV_Elements) failed.\n");
            ret = 1;
        } else {
            if (id != 0 && value != 0) {
                if (GCFStruct_AppendStringListFV(elements, id) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "SaopSvcComp_AppendVersionInfo(): GCFStruct_AppendStringListFV(psVersion_ID) failed.\n");
                    ret = 1;
                } else if (GCFStruct_AppendStringListFV(elements, value) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "SaopSvcComp_AppendVersionInfo(): GCFStruct_AppendStringListFV(psVersion_Value) failed.\n");
                    ret = 1;
                }
            }
            if (GCFStruct_AppendListFV(list, elements) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "SaopSvcComp_AppendVersionInfo(): GCFStruct_AppendListFV(pFV_Elements) failed.\n");
                GCFStruct_FreeFV(elements);
                ret = 1;
            }
        }
        if (GCFStruct_AppendFV(resp, list) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "SaopSvcComp_AppendVersionInfo(): GCFStruct_AppendListFV(pFV_List) failed.\n");
            GCFStruct_FreeFV(list);
            ret = 1;
        }
    }
    return ret;
}
