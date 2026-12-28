/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int sap_sendGCFResp(struct sap_module *m, void *resp, const char *ident, const char *value) __asm__("FUN_081d28d4");

int sap_sendGCFResp(struct sap_module *m, void *resp, const char *ident, const char *value)
{
    int ret = 0;

    if (m == 0) {
        ret = 1;
    } else if (resp == 0 || ident == 0 || value == 0) {
        sap_trace(3, m, "sap_sendGCFResp(): invalid parameter.");
        ret = 1;
    } else {
        if (GCFStruct_AppendIdentFV(resp, ident, value) != 0) {
            sap_trace(3, m, "sap_sendGCFResp(): GCFStruct_AppendIdentFV() failed.");
            ret = 1;
        }
        if (CDispatcher_SendGCFStruct2Router(m->owner, resp) != 0) {
            sap_trace(3, m, "sap_sendGCFResp(): CDispatcher_SendGCFStruct2Router() failed.");
            ret = 1;
        }
    }
    if (ret != 0)
        GCFStruct_FreeGCFStruct(resp);
    return ret;
}
