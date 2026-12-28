/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

int oppgcf_busy __asm__("d_083b6158") = 0;

void oppserver_gcfSend(void *cdispatcher, void **gcfStruct)
{
    do {
        OPPGCF_CHECK_PTR(cdispatcher, 1098, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == cdispatcher\".\n",
            return)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(gcfStruct, 1099, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == gcfStruct\".\n", return)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(*gcfStruct, 1100, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == *gcfStruct\".\n",
            return)
    } while (oppgcf_busy);
    if (CDispatcher_SendGCFStruct2Router(cdispatcher, *gcfStruct) != 0) {
        CDispatcher_SendError2Router(cdispatcher, "CDispatcher_SendGCFStruct2Router() failed!");
        GCFStruct_FreeGCFStruct(*gcfStruct);
        *gcfStruct = 0;
    } else
        *gcfStruct = 0;
}
