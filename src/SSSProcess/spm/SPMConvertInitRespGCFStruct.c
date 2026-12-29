/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm.h"

int SPMConvertFreeRespGCFStruct(struct GCFStruct **resp) __asm__("FUN_08077f7c");
int SPMConvertInitRespGCFStruct(struct GCFStruct **resp, struct GCFStruct *msg) __asm__("FUN_08077fa8");

int SPMConvertInitRespGCFStruct(struct GCFStruct **resp, struct GCFStruct *msg)
{
    const char **to = 0;
    const char **from = 0;
    int ret = 1;

    if (resp == 0 || msg == 0) {
        ret = 0;
    } else {
        if (GCFStruct_Init(resp) != 0 || GCFStruct_AddGCFAddr(&to, *msg->from) != 0 ||
            GCFStruct_AddGCFAddr(&from, *msg->to) != 0) {
            ret = 0;
        } else {
            (*resp)->id = msg->id;
            (*resp)->type = 2;
            (*resp)->to = to;
            (*resp)->from = from;
        }
        if (ret != 1 && resp != 0)
            SPMConvertFreeRespGCFStruct(resp);
    }
    return ret;
}
