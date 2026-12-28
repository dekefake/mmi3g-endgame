/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

struct oppgcf_resp *oppserver_gcfRespCreate(void *cdispatcher, void *message)
{
    struct oppgcf_resp *resp;

    do {
        OPPGCF_CHECK_PTR(cdispatcher, 1330, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == cdispatcher\".\n",
            return 0)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(message, 1331, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == call\".\n", return 0)
    } while (oppgcf_busy);
    resp = internStarRec_PAL_calloc(1, 16);
    if (resp != 0) {
        resp->pSelf = resp;
        resp->cdispatcher = cdispatcher;
        if (GCFStruct_CreateRespHeader(message, &resp->gcf) != 0) {
            oppserver_gcfRespFree(resp);
            resp = 0;
        }
    }
    return resp;
}
