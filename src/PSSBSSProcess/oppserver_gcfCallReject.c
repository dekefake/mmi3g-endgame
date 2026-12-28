/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

int oppserver_reject(const char *address, void (*cb)(void *ctx, int status), void *ctx) __asm__("FUN_081e2c70");
void oppserver_gcfRejectResp(void *resp, int result) __asm__("FUN_081c8584");

int oppserver_gcfCallReject(struct oppgcf_server *instance, void *message) __asm__("FUN_081c8df0");

int oppserver_gcfCallReject(struct oppgcf_server *instance, void *message)
{
    int ret = 0;
    int err = 2;
    const char *address = 0;
    struct oppgcf_resp *resp;
    struct oppgcf_handle *handle;

    do {
        OPPGCF_CHECK_SELF(instance, 714, oppgcf_msgInstNull, oppgcf_msgInstFreed, oppgcf_msgInstBad, return 1)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(message, 715, oppgcf_msgMessage, return 1)
    } while (oppgcf_busy);
    resp = oppserver_gcfRespCreate(instance->cdispatcher, message);
    if (resp == 0)
        ret = 1;
    else {
        handle = oppserver_gcfHandleCreate(instance, *((struct gcf_header *)message)->src_addr);
        resp->handle = handle;
        if (handle == 0)
            err = 1;
        else if (GCFStruct_GetString(message, "address", &address) != 0)
            CDispatcher_SendError2Router(instance->cdispatcher, "Missing parameter address!");
        else
            err = oppserver_reject(address, oppserver_gcfRejectResp, resp);
        if (err != 0)
            oppserver_gcfRejectResp(resp, err);
    }
    return ret;
}
