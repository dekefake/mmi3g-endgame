/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse --param max-cse-path-length=3 */
#include "audiopp.h"

int AudioPP_callSetParamCb(struct audiopp_module *m, struct gcf_header *req) __asm__("FUN_081d4554");

int AudioPP_callSetParamCb(struct audiopp_module *m, struct gcf_header *req)
{
    int ret = 0;
    int busy = 0;
    int sent = 0;
    void *resp = 0;
    const char *param_id = 0;
    const char *param = 0;
    const char *value = "AUDIOPP_ERROR";
    struct audiopp *inst;
    unsigned id;
    int r;

    bss_lock();
    if (audiopp_checkParams(m, req) != 0 || audiopp_checkGcfHeaderContent(m, req, 1) != 0
        || GCFStruct_CreateRespHeader(req, &resp) != 0) {
        ret = 1;
    } else if (GCFStruct_GetString(req, "param_id", &param_id) == 0
               && GCFStruct_GetString(req, "param", &param) == 0) {
        inst = m->instances;
        if (inst->state != 0) {
            if (inst->pending[1] != 0) {
                busy = 1;
            } else {
                id = audiopp_getParamId(param_id);
                inst->pending[1] = resp;
                if (id > 8) {
                    inst->pending[1] = 0;
                } else {
                    r = AudioPP_logic_SetParam(id, param);
                    switch (r) {
                    case 0:
                        sent = 1;
                        break;
                    case 3:
                        value = "AUDIOPP_ERROR_BUSY";
                        inst->pending[1] = 0;
                        break;
                    default:
                        inst->pending[1] = 0;
                    }
                }
            }
        }
    }
    if (!busy) {
        if (resp != 0 && !sent) {
            ret = audiopp_sendGCFResp(m, resp, "result", value);
            resp = 0;
        }
        bss_unlock();
        return ret;
    } else {
        audioppBusyCommon(m, req);
        bss_unlock();
        return ret;
    }
}
